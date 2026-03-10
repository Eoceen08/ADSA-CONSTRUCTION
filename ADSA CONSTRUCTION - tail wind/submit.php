<?php
require "db.php";

$full_name = $_POST['full_name'];
$email     = $_POST['email'];
$phone     = $_POST['phone'];
$message   = $_POST['message'];

$sql = "INSERT INTO quotes (full_name, email, phone, message)
        VALUES (?, ?, ?, ?)";

$stmt = $conn->prepare($sql);
$stmt->bind_param("ssss", $full_name, $email, $phone, $message);
$stmt->execute();

header("Location: success.html");
exit;
