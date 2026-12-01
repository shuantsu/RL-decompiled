/* sub_141705510 @ 0x141705510
 * 1061 bytes, 41 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141705552 sub_141705b00
 *   0x141705564 GetLastError (import)
 *   0x141705576 sub_1416fffd0
 *   0x14170558b sub_1416e8fe0
 *   0x1417055bc CreateFileW (import)
 *   0x1417055cc GetLastError (import)
 *   0x1417055de sub_1416fffd0
 *   0x1417055f3 sub_1416e8fe0
 *   0x141705609 GetFileSizeEx (import)
 *   0x141705613 GetLastError (import)
 *   0x141705625 sub_1416fffd0
 *   0x14170563a sub_1416e8fe0
 *   0x141705666 sub_1416e8fe0
 *   0x141705679 (indirect)
 *   0x1417056bf ReadFile (import)
 *   0x141705705 strstr (import)
 *   0x141705731 strstr (import)
 *   0x141705797 CryptQueryObject (import)
 *   0x1417057c6 CertAddCertificateContextToStore (import)
 *   0x1417057d3 CertFreeCertificateContext (import)
 *   0x1417057e5 GetLastError (import)
 *   0x1417057f7 sub_1416fffd0
 *   0x14170580c sub_1416e8fe0
 *   0x14170581b GetLastError (import)
 *   0x14170582d sub_1416fffd0
 *   0x141705842 sub_1416e8fe0
 *   0x14170585e sub_1416e8fe0
 *   0x14170586a GetLastError (import)
 *   0x14170587c sub_1416fffd0
 *   0x141705891 sub_1416e8fe0
 *   0x1417058aa sub_1416e8fe0
 *   0x1417058c8 sub_1416e9160
 *   0x1417058dc sub_1416e9160
 *   0x1417058ef CloseHandle (import)
 *   0x1417058f8 (indirect)
 *   0x141705906 (indirect)
 *   0x141705915 __security_check_cookie
 * structure: 18 ifs, 0 switches, 2 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420675a8 "schannel: invalid path name for CA file '%s': %s"
 *   0x1420675e0 "schannel: failed to open CA file '%s': %s"
 *   0x142067610 "schannel: failed to determine size of CA file '%s': %s"
 *   0x142067648 "schannel: CA file exceeds max size of %u bytes"
 *   0x142067678 "schannel: failed to read from CA file '%s': %s"
 *   0x1420676a8 "-----BEGIN CERTIFICATE-----"
 *   0x1420676c8 "\n-----END CERTIFICATE-----"
 *   0x1420676e8 "schannel: CA file '%s' is not correctly formatted"
 *   0x142067720 "schannel: failed to extract certificate from CA file '%s': %..."
 *   0x142067760 "schannel: unexpected content type '%d' when extracting certi..."
 *   0x1420677c0 "schannel: failed to add certificate from CA file '%s' to cer..."
 *   0x142067810 "schannel: did not add any certificates from CA file '%s'\n"
 *   0x142067850 "schannel: added %d certificate(s) from CA file '%s'\n"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_141705510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_141705510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[27];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705510_32) == 28, "");

// 0x141705510 sub_141705510 (1061 bytes)
// likely: the result (heuristic)
int32_t sub_141705510(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_1416e8fe0_0 *v1;
    uint64_t v2, v3, v4, v7, v8, v11, v16, v18;
    void *v5;
    uint32_t v6, v9, v10, v12, v13, v17;
    struct s_141705510_32 *v14;
    uint8_t v15;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[128];

    v1 = *(ptr_u *)a3;
    local_f0 = a1;
    v2 = sub_141705b00(a2);
    local_f8 = v2;
    if (v2 != 0) {
        v3 = CreateFileW(v2, 0x80000000, 1, 0, 3, 128, 0) /* likely */;
        local_e8 = v3;
        if (v3 != -1) {
            if ((uint32_t)GetFileSizeEx(v3, &local_e0) /* likely */ != 0) {
                v4 = local_e0;
                if ((int64_t)v4 < 1048577) {
                    v5 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v4 + 1) /* likely */;
                    local_100 = (uint64_t)v5;
                    if (v5 != NULL) {
                        if (v4 != 0) {
                            v6 = 0;
                            do {
                                v7 = local_e8;
                                v8 = v6;
                                local_108 = 0;
                                if ((uint32_t)ReadFile(v7, v5 + v8, (uint32_t)v4 - v6, &local_108, 0) /* likely */ == 0) {
                                    sub_1416e8fe0(v1, "schannel: failed to read from CA file '%s': %s", a2, sub_1416fffd0((uint32_t)GetLastError() /* likely */, local_c8, 128)) /* likely */;
                                    v9 = 77;
                                    goto L_b35;
                                }
                                v10 = local_108;
                                if (v10 != 0) {
                                    v6 = v6 + v10;
                                } else {
                                    v4 = v8;
                                }
                                v5 = (void *)local_100;
                            } while (v6 < v4);
                        }
                        v11 = local_f0;
                        *(uint8_t *)(v5 + v4) = 0;
                        for (v12 = 0; *(uint8_t *)v5 != 0; v5 = v13 + (uint64_t)v14, v12 = v12 + 1) {
                            v14 = (struct s_141705510_32 *)strstr(v5, "-----BEGIN CERTIFICATE-----") /* likely */;
                            if (v14 == NULL) break;
                            v15 = v14->f0x1b_8;
                            if (v15 != 13 && v15 != 10) break;
                            v16 = strstr(v14, "\n-----END CERTIFICATE-----") /* likely */;
                            if (v16 == 0) {
                                sub_1416e8fe0(v1, "schannel: CA file '%s' is not correctly formatted", a2) /* likely */;
                                v9 = 77;
                                goto L_b35;
                            }
                            local_f0 = 0;
                            v13 = (uint32_t)v16 - (uint32_t)(uint64_t)v14 + 26;
                            local_108 = 0;
                            local_d0 = (uint64_t)v14;
                            local_d8 = v13;
                            if ((uint32_t)CryptQueryObject(2, &local_d8, 2, 14, 0, 0, &local_108, 0, 0, 0, &local_f0) /* likely */ == 0) {
                                sub_1416e8fe0(v1, "schannel: failed to extract certificate from CA file '%s': %s", a2, sub_1416fffd0((uint32_t)GetLastError() /* likely */, local_c8, 128)) /* likely */;
                                v9 = 77;
                                goto L_b35;
                            }
                            v17 = local_108;
                            if (v17 != 1) {
                                sub_1416e8fe0(v1, "schannel: unexpected content type '%d' when extracting certificate from CA file '%s'", v17, a2) /* likely */;
                                v9 = 77;
                                goto L_b35;
                            }
                            v18 = CertAddCertificateContextToStore(v11, local_f0, 4, 0) /* likely */;
                            CertFreeCertificateContext(local_f0) /* likely */;
                            if ((uint32_t)v18 == 0) {
                                sub_1416e8fe0(v1, "schannel: failed to add certificate from CA file '%s' to certificate store: %s", a2, sub_1416fffd0((uint32_t)GetLastError() /* likely */, local_c8, 128)) /* likely */;
                                v9 = 77;
                                goto L_b35;
                            }
                        }
                        if (v12 != 0) {
                            sub_1416e9160(v1, "schannel: added %d certificate(s) from CA file '%s'\n", v12, a2) /* likely */;
                            v9 = 0;
                        } else {
                            sub_1416e9160(v1, "schannel: did not add any certificates from CA file '%s'\n", a2) /* likely */;
                            v9 = 0;
                        }
                    L_b35:
                        v5 = (void *)local_100;
                    } else {
                        v9 = (uint64_t)v5 + 27;
                    }
                } else {
                    sub_1416e8fe0(v1, "schannel: CA file exceeds max size of %u bytes", 0x100000) /* likely */;
                    v5 = NULL;
                    v9 = 77;
                }
                v2 = local_f8;
            } else {
                sub_1416e8fe0(v1, "schannel: failed to determine size of CA file '%s': %s", a2, sub_1416fffd0((uint32_t)GetLastError() /* likely */, local_c8, 128)) /* likely */;
                v5 = NULL;
                v9 = 77;
            }
            CloseHandle(local_e8) /* likely */;
        } else {
            sub_1416e8fe0(v1, "schannel: failed to open CA file '%s': %s", a2, sub_1416fffd0((uint32_t)GetLastError() /* likely */, local_c8, 128)) /* likely */;
            v5 = NULL;
            v9 = 77;
        }
    } else {
        sub_1416e8fe0(v1, "schannel: invalid path name for CA file '%s': %s", a2, sub_1416fffd0((uint32_t)GetLastError() /* likely */, local_c8, 128)) /* likely */;
        v5 = NULL;
        v9 = v2 + 77;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
    if (v2 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
    }
    return v9;
}
