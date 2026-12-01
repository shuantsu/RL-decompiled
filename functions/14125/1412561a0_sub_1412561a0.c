/* sub_1412561a0 @ 0x1412561a0
 * source (likely, from 2 reporter calls): crypto\getenv.c:70
 * 786 bytes, 45 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412561af __chkstk
 *   0x1412561e5 GetEnvironmentVariableW (import)
 *   0x1412561fe GetACP (import)
 *   0x14125624c MultiByteToWideChar (import)
 *   0x14125629d __chkstk
 *   0x1412562be malloc (import)
 *   0x1412562f7 MultiByteToWideChar (import)
 *   0x14125630d GetEnvironmentVariableW (import)
 *   0x14125635c __chkstk
 *   0x14125637d malloc (import)
 *   0x1412563a7 GetEnvironmentVariableW (import)
 *   0x1412563d9 WideCharToMultiByte (import)
 *   0x1412563f6 sub_1411e16d0
 *   0x141256426 WideCharToMultiByte (import)
 *   0x14125643e sub_1411e1720
 *   0x141256453 free (import)
 *   0x14125646b free (import)
 *   0x141256476 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x141256486 getenv (import)
 *   0x141256493 __security_check_cookie
 * structure: 25 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f8d558 u"OPENSSL_WIN32_UTF8"
 *   0x141f8d580 "crypto\\getenv.c"
 * interface:
 *   signature: i64@rax sub_1412561a0(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412561a0 sub_1412561a0 (786 bytes)
// likely: the result; parameter a1; the types of 1 variable (heuristic)
void *sub_1412561a0(uint64_t a1)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *v1;
    uint32_t v2, v3, v4, v15;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26;
    int32_t v6, v24;
    uint8_t local_78[64];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    __chkstk();
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    if ((uint32_t)GetEnvironmentVariableW(u"OPENSSL_WIN32_UTF8", 0, 0) /* likely */ == 0) {
        if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
            v1 = (void *)getenv(a1) /* likely */;
        } else {
            v1 = NULL;
        }
    } else {
        v2 = (uint32_t)GetACP() /* likely */;
        v3 = v2 - 0xc42c;
        if ((v3 > 9 || !(((uint32_t)679 >> (v3 & 0x1f)) & 1)) && v2 - 0xdeaa >= 10 && v2 != 0xfde8 && v2 != 42) {
            v4 = 8;
        } else {
            v4 = 0;
        }
        v5 = v4;
        v6 = (uint32_t)MultiByteToWideChar(v2, v5, a1, 0xffffffff, 0, 0) /* likely */;
        if (v6 < 1) {
            return NULL;
        }
        v7 = (int64_t)v6 << 1;
        v8 = v7 + 16;
        v9 = v8 > v7 ? v8 : 0;
        if (v9 == 0) {
            return NULL;
        }
        if (v9 > 1024) {
            v10 = malloc(v9, v7) /* likely */;
            if (v10 == 0) {
                v11 = (uint64_t)local_78;
            } else {
                *(uint32_u *)v10 = 0xdddd;
                v11 = (uint64_t)local_78;
                v10 = v10 + 16;
            }
        } else {
            v12 = v9 + 15;
            if (v12 <= v9) {
                v12 = 0xffffffffffffff0;
            }
            __chkstk();
            v11 = (uint64_t)local_78 - (v12 & 0xfffffffffffffff0);
            v13 = v11 + 64;
            if (v11 == -64) {
                return NULL;
            }
            *(uint32_u *)v13 = 0xcccc;
            v10 = v13 + 16;
        }
        if (v10 == 0) {
            return NULL;
        }
        *(uint32_u *)(v11 + 40) = v6;
        *(uint64_u *)(v11 + 32) = v10;
        if ((int32_t)MultiByteToWideChar(v2, v5, a1, 0xffffffff, v10, v6) /* likely */ < 1) {
            v14 = 0;
            v1 = NULL;
        } else {
            v15 = (uint32_t)GetEnvironmentVariableW(v10, 0, 0) /* likely */;
            if (v15 == 0) {
                v14 = 0;
                v1 = NULL;
            } else {
                v16 = (uint64_t)v15 << 1;
                v17 = v16 + 16;
                v18 = v17 > v16 ? v17 : 0;
                if (v18 == 0) {
                    v14 = 0;
                    v1 = NULL;
                } else {
                    if (v18 > 1024) {
                        v14 = malloc(v18, v16) /* likely */;
                        if (v14 != 0) {
                            *(uint32_u *)v14 = 0xdddd;
                            v14 = v14 + 16;
                        }
                    } else {
                        v19 = v18 + 15;
                        if (v19 <= v18) {
                            v19 = 0xffffffffffffff0;
                        }
                        __chkstk();
                        v11 = v11 - (v19 & 0xfffffffffffffff0);
                        v14 = v11 + 64;
                        if (v11 == -64) {
                            v1 = NULL;
                            goto L_b35;
                        }
                        *(uint32_u *)v14 = 0xcccc;
                        v14 = v14 + 16;
                    }
                    if (v14 == 0) {
                        v1 = NULL;
                    } else if ((uint32_t)GetEnvironmentVariableW(v10, v14, v15) /* likely */ >= v15) {
                        v1 = NULL;
                    } else {
                        v20 = v11 + 56;
                        *(uint64_u *)v20 = 0;
                        v21 = v11 + 48;
                        *(uint64_u *)v21 = 0;
                        v22 = v11 + 40;
                        *(uint32_u *)v22 = 0;
                        v23 = v11 + 32;
                        *(uint64_u *)v23 = 0;
                        v24 = (uint32_t)WideCharToMultiByte(0xfde9, 0, v14, 0xffffffff, 0, 0, 0, 0) /* likely */;
                        if (v24 < 1) {
                            v1 = NULL;
                        } else {
                            v1 = (void *)sub_1411e16d0((int64_t)v24);
                            if (v1 != NULL) {
                                *(uint64_u *)v20 = 0;
                                *(uint64_u *)v21 = 0;
                                *(uint32_u *)v22 = v24;
                                *(ptr_u *)v23 = v1;
                                if ((uint32_t)WideCharToMultiByte(0xfde9, 0, v14, 0xffffffff, v1, v24, 0, 0) /* likely */ == 0) {
                                    sub_1411e1720();
                                    v1 = NULL;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b35:
        v25 = v10 - 16;
        if (*(uint32_u *)v25 == 0xdddd) {
            free(v25) /* likely */;
        }
        if (v14 != 0) {
            v26 = v14 - 16;
            if (*(uint32_u *)v26 == 0xdddd) {
                free(v26) /* likely */;
            }
        }
    }
    return v1;
}
