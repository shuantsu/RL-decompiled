/* sub_1416ff800 @ 0x1416ff800
 * 1496 bytes, 110 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ff829 GetLastError (import)
 *   0x1416ff831 _errno (import)
 *   0x1416ffbd7 sub_1416f69d0
 *   0x1416ffc0f FormatMessageA (import)
 *   0x1416ffc32 strrchr (import)
 *   0x1416ffc61 strrchr (import)
 *   0x1416ffca2 sub_1416f69d0
 *   0x1416ffd75 sub_1416f69d0
 *   0x1416ffd87 strncpy (import)
 *   0x1416ffd91 _errno (import)
 *   0x1416ffd9c _errno (import)
 *   0x1416ffda5 GetLastError (import)
 *   0x1416ffdb1 SetLastError (import)
 *   0x1416ffdc5 __security_check_cookie
 * structure: 14 ifs, 2 switches, 0 loops, 83 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142022848 "Unknown error"
 *   0x142064b58 "No error"
 *   0x142065cd0 "CRYPT_E_REVOKED"
 *   0x142065ce0 "SEC_E_ALGORITHM_MISMATCH"
 *   0x142065d00 "SEC_E_BAD_BINDINGS"
 *   0x142065d18 "SEC_E_BAD_PKGID"
 *   0x142065d28 "SEC_E_BUFFER_TOO_SMALL"
 *   0x142065d40 "SEC_E_CANNOT_INSTALL"
 *   0x142065d58 "SEC_E_CANNOT_PACK"
 *   0x142065d70 "SEC_E_CERT_EXPIRED"
 *   0x142065d88 "SEC_E_CERT_UNKNOWN"
 *   0x142065da0 "SEC_E_CERT_WRONG_USAGE"
 *   0x142065db8 "SEC_E_CONTEXT_EXPIRED"
 *   0x142065dd0 "SEC_E_CROSSREALM_DELEGATION_FAILURE"
 *   0x142065df8 "SEC_E_CRYPTO_SYSTEM_INVALID"
 *   0x142065e18 "SEC_E_DECRYPT_FAILURE"
 *   (69 more)
 * interface:
 *   signature: i64@rax sub_1416ff800(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ff800 sub_1416ff800 (1496 bytes)
// likely: the result (heuristic)
void *sub_1416ff800(int32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v8;
    uint32_t v3, v4, v7;
    void *v9, *v10;
    uint8_t local_188[79];
    uint8_t local_139;
    uint8_t local_138[255];
    uint8_t local_39;

    v1 = a3 - 1;
    v2 = GetLastError() /* likely */;
    v3 = *(uint32_u *)_errno() /* likely */;
    *(uint8_t *)a2 = 0;
    if (a1 > -2146885616) {
        if (a1 > 590610) {
            v4 = a1 + -590611;
            if (v4 <= 73) {
                switch ((int64_t)(int32_t)v4) {
                case 0:
                    v5 = (uint64_t)"SEC_I_COMPLETE_NEEDED";
                    goto L_b99;
                case 1:
                    v5 = (uint64_t)"SEC_I_COMPLETE_AND_CONTINUE";
                    goto L_b99;
                case 2:
                    v5 = (uint64_t)"SEC_I_LOCAL_LOGON";
                    goto L_b99;
                case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72:
                    break;
                case 4:
                    v5 = (uint64_t)"SEC_I_CONTEXT_EXPIRED";
                    goto L_b99;
                case 13:
                    v5 = (uint64_t)"SEC_I_INCOMPLETE_CREDENTIALS";
                    goto L_b99;
                case 14:
                    v5 = (uint64_t)"SEC_I_RENEGOTIATE";
                    goto L_b99;
                case 16:
                    v5 = (uint64_t)"SEC_I_NO_LSA_CONTEXT";
                    goto L_b99;
                case 73:
                    v5 = (uint64_t)"SEC_I_SIGNATURE_NEEDED";
                    goto L_b99;
                default:
                    __unreachable();
                }
            }
        } else {
            if (a1 == 590610) {
                v5 = (uint64_t)"SEC_I_CONTINUE_NEEDED";
                goto L_b75;
            }
            if (a1 == 0) {
                v6 = (uint64_t)"No error";
                strncpy(a2, v6, v1) /* likely */;
                goto L_b105;
            }
        }
    } else {
        if (a1 == -2146885616) {
            v5 = (uint64_t)"CRYPT_E_REVOKED";
            goto L_b75;
        }
        v7 = a1 + 2146893056;
        if (v7 <= 95) {
            switch ((int64_t)(int32_t)v7) {
            case 0:
                v5 = (uint64_t)"SEC_E_INSUFFICIENT_MEMORY";
                goto L_b99;
            case 1:
                v5 = (uint64_t)"SEC_E_INVALID_HANDLE";
                goto L_b99;
            case 2:
                v5 = (uint64_t)"SEC_E_UNSUPPORTED_FUNCTION";
                goto L_b99;
            case 3:
                v5 = (uint64_t)"SEC_E_TARGET_UNKNOWN";
                goto L_b99;
            case 4:
                v5 = (uint64_t)"SEC_E_INTERNAL_ERROR";
                goto L_b99;
            case 5:
                v5 = (uint64_t)"SEC_E_SECPKG_NOT_FOUND";
                goto L_b99;
            case 6:
                v5 = (uint64_t)"SEC_E_NOT_OWNER";
                goto L_b99;
            case 7:
                v5 = (uint64_t)"SEC_E_CANNOT_INSTALL";
                goto L_b99;
            case 8:
                v5 = (uint64_t)"SEC_E_INVALID_TOKEN";
                goto L_b99;
            case 9:
                v5 = (uint64_t)"SEC_E_CANNOT_PACK";
                goto L_b99;
            case 10:
                v5 = (uint64_t)"SEC_E_QOP_NOT_SUPPORTED";
                goto L_b99;
            case 11:
                v5 = (uint64_t)"SEC_E_NO_IMPERSONATION";
                goto L_b99;
            case 12:
                v5 = (uint64_t)"SEC_E_LOGON_DENIED";
                goto L_b99;
            case 13:
                v5 = (uint64_t)"SEC_E_UNKNOWN_CREDENTIALS";
                goto L_b99;
            case 14:
                v5 = (uint64_t)"SEC_E_NO_CREDENTIALS";
                goto L_b99;
            case 15:
                v5 = (uint64_t)"SEC_E_MESSAGE_ALTERED";
                goto L_b99;
            case 16:
                v5 = (uint64_t)"SEC_E_OUT_OF_SEQUENCE";
                goto L_b99;
            case 17:
                v5 = (uint64_t)"SEC_E_NO_AUTHENTICATING_AUTHORITY";
                goto L_b99;
            case 18: case 19: case 20: case 21: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 35: case 42: case 43: case 44: case 45: case 46: case 47: case 68: case 74: case 75: case 76: case 77: case 78: case 79: case 92:
                break;
            case 22:
                v5 = (uint64_t)"SEC_E_BAD_PKGID";
                goto L_b99;
            case 23:
                v5 = (uint64_t)"SEC_E_CONTEXT_EXPIRED";
                goto L_b99;
            case 24:
                v5 = (uint64_t)"SEC_E_INCOMPLETE_MESSAGE";
                goto L_b99;
            case 32:
                v5 = (uint64_t)"SEC_E_INCOMPLETE_CREDENTIALS";
                goto L_b99;
            case 33:
                v5 = (uint64_t)"SEC_E_BUFFER_TOO_SMALL";
                goto L_b99;
            case 34:
                v5 = (uint64_t)"SEC_E_WRONG_PRINCIPAL";
                goto L_b99;
            case 36:
                v5 = (uint64_t)"SEC_E_TIME_SKEW";
                goto L_b99;
            case 37:
                v5 = (uint64_t)"SEC_E_UNTRUSTED_ROOT";
                goto L_b99;
            case 38:
                v5 = (uint64_t)"SEC_E_ILLEGAL_MESSAGE";
                goto L_b99;
            case 39:
                v5 = (uint64_t)"SEC_E_CERT_UNKNOWN";
                goto L_b99;
            case 40:
                v5 = (uint64_t)"SEC_E_CERT_EXPIRED";
                goto L_b99;
            case 41:
                v5 = (uint64_t)"SEC_E_ENCRYPT_FAILURE";
                goto L_b99;
            case 48:
                v5 = (uint64_t)"SEC_E_DECRYPT_FAILURE";
                goto L_b99;
            case 49:
                v5 = (uint64_t)"SEC_E_ALGORITHM_MISMATCH";
                goto L_b99;
            case 50:
                v5 = (uint64_t)"SEC_E_SECURITY_QOS_FAILED";
                goto L_b99;
            case 51:
                v5 = (uint64_t)"SEC_E_UNFINISHED_CONTEXT_DELETED";
                goto L_b99;
            case 52:
                v5 = (uint64_t)"SEC_E_NO_TGT_REPLY";
                goto L_b99;
            case 53:
                v5 = (uint64_t)"SEC_E_NO_IP_ADDRESSES";
                goto L_b99;
            case 54:
                v5 = (uint64_t)"SEC_E_WRONG_CREDENTIAL_HANDLE";
                goto L_b99;
            case 55:
                v5 = (uint64_t)"SEC_E_CRYPTO_SYSTEM_INVALID";
                goto L_b99;
            case 56:
                v5 = (uint64_t)"SEC_E_MAX_REFERRALS_EXCEEDED";
                goto L_b99;
            case 57:
                v5 = (uint64_t)"SEC_E_MUST_BE_KDC";
                goto L_b99;
            case 58:
                v5 = (uint64_t)"SEC_E_STRONG_CRYPTO_NOT_SUPPORTED";
                goto L_b99;
            case 59:
                v5 = (uint64_t)"SEC_E_TOO_MANY_PRINCIPALS";
                goto L_b99;
            case 60:
                v5 = (uint64_t)"SEC_E_NO_PA_DATA";
                goto L_b99;
            case 61:
                v5 = (uint64_t)"SEC_E_PKINIT_NAME_MISMATCH";
                goto L_b99;
            case 62:
                v5 = (uint64_t)"SEC_E_SMARTCARD_LOGON_REQUIRED";
                goto L_b99;
            case 63:
                v5 = (uint64_t)"SEC_E_SHUTDOWN_IN_PROGRESS";
                goto L_b99;
            case 64:
                v5 = (uint64_t)"SEC_E_KDC_INVALID_REQUEST";
                goto L_b99;
            case 65:
                v5 = (uint64_t)"SEC_E_KDC_UNABLE_TO_REFER";
                goto L_b99;
            case 66:
                v5 = (uint64_t)"SEC_E_KDC_UNKNOWN_ETYPE";
                goto L_b99;
            case 67:
                v5 = (uint64_t)"SEC_E_UNSUPPORTED_PREAUTH";
                goto L_b99;
            case 69:
                v5 = (uint64_t)"SEC_E_DELEGATION_REQUIRED";
                goto L_b99;
            case 70:
                v5 = (uint64_t)"SEC_E_BAD_BINDINGS";
                goto L_b99;
            case 71:
                v5 = (uint64_t)"SEC_E_MULTIPLE_ACCOUNTS";
                goto L_b99;
            case 72:
                v5 = (uint64_t)"SEC_E_NO_KERB_KEY";
                goto L_b99;
            case 73:
                v5 = (uint64_t)"SEC_E_CERT_WRONG_USAGE";
                goto L_b99;
            case 80:
                v5 = (uint64_t)"SEC_E_DOWNGRADE_DETECTED";
                goto L_b99;
            case 81:
                v5 = (uint64_t)"SEC_E_SMARTCARD_CERT_REVOKED";
                goto L_b99;
            case 82:
                v5 = (uint64_t)"SEC_E_ISSUING_CA_UNTRUSTED";
                goto L_b99;
            case 83:
                v5 = (uint64_t)"SEC_E_REVOCATION_OFFLINE_C";
                goto L_b99;
            case 84:
                v5 = (uint64_t)"SEC_E_PKINIT_CLIENT_FAILURE";
                goto L_b99;
            case 85:
                v5 = (uint64_t)"SEC_E_SMARTCARD_CERT_EXPIRED";
                goto L_b99;
            case 86:
                v5 = (uint64_t)"SEC_E_NO_S4U_PROT_SUPPORT";
                goto L_b99;
            case 87:
                v5 = (uint64_t)"SEC_E_CROSSREALM_DELEGATION_FAILURE";
                goto L_b99;
            case 88:
                v5 = (uint64_t)"SEC_E_REVOCATION_OFFLINE_KDC";
                goto L_b99;
            case 89:
                v5 = (uint64_t)"SEC_E_ISSUING_CA_UNTRUSTED_KDC";
                goto L_b99;
            case 90:
                v5 = (uint64_t)"SEC_E_KDC_CERT_EXPIRED";
                goto L_b99;
            case 91:
                v5 = (uint64_t)"SEC_E_KDC_CERT_REVOKED";
                goto L_b99;
            case 93:
                v5 = (uint64_t)"SEC_E_INVALID_PARAMETER";
                goto L_b99;
            case 94:
                v5 = (uint64_t)"SEC_E_DELEGATION_POLICY";
                goto L_b99;
            case 95:
                v5 = (uint64_t)"SEC_E_POLICY_NLTM_ONLY";
                goto L_b99;
            default:
                __unreachable();
            }
        }
    }
    v5 = (uint64_t)"Unknown error";
L_b99:
    if (a1 == 0) {
        strncpy(a2, v5, v1) /* likely */;
        goto L_b105;
    }
    if (a1 == -2146893018) {
        sub_1416f69d0(a2, v1, "SEC_E_ILLEGAL_MESSAGE (0x%08X) - This error usually occurs when a fatal SSL/TLS alert is received (e.g. handshake failed). More detail may be available in the Windows System event log.", (uint32_t)a1) /* likely */;
        goto L_b105;
    }
L_b75:
    sub_1416f69d0(local_188, 80, "%s (0x%08X)", v5, a1) /* likely */;
    local_139 = 0;
    if ((uint32_t)FormatMessageA(4608, 0, (uint32_t)a1, 0, local_138, 255, 0) /* likely */ == 0) {
        v8 = (uint64_t)local_188;
        strncpy(a2, v8, v1) /* likely */;
    } else {
        local_39 = 0;
        v9 = (void *)strrchr(local_138, 10) /* likely */;
        if (v9 != NULL && (int64_t)((uint64_t)v9 - (uint64_t)local_138) >= 2) {
            *(uint8_t *)v9 = 0;
        }
        v10 = (void *)strrchr(local_138, 13) /* likely */;
        if (v10 != NULL && (int64_t)((uint64_t)v10 - (uint64_t)local_138) >= 1) {
            *(uint8_t *)v10 = 0;
        }
        sub_1416f69d0(a2, v1, "%s - %s", local_188, local_138) /* likely */;
    }
L_b105:
    *(uint8_t *)(a2 + v1) = 0;
    if (*(uint32_u *)_errno() /* likely */ != v3) {
        *(uint32_u *)_errno() /* likely */ = v3;
    }
    if ((uint32_t)v2 != (uint32_t)GetLastError() /* likely */) {
        SetLastError((uint32_t)v2) /* likely */;
    }
    return a2;
}
