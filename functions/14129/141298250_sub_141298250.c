/* sub_141298250 @ 0x141298250
 * 630 bytes, 29 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141298265 __chkstk
 *   0x1412982a8 strchr (import)
 *   0x1412982dd strncmp (import)
 *   0x141298311 memcpy (import)
 *   0x14129833b sub_1412984d0
 *   0x141298451 memcpy (import)
 *   0x1412984a6 __security_check_cookie
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f65aec "xn--"
 * interface:
 *   signature: i32@rax sub_141298250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141298250 sub_141298250 (630 bytes)
// likely: the result (heuristic)
int32_t sub_141298250(void *a1, void *a2, void *a3)
{
    uint64_t v1, v5, v9;
    uint32_t v2, v6, v7, v8, v11;
    void *v3;
    bool v4;
    int32_t v10, v12;
    uint8_t local_878[32];
    uint8_t local_858;
    uint8_t local_857;
    uint8_t local_856;
    uint8_t local_855;
    uint8_t local_854;
    uint32_t local_850;
    uint8_t local_848[2048];

    __chkstk();
    v1 = 0;
    v2 = a2 != NULL;
    for (;;) {
        v3 = (void *)strchr(a1, 46) /* likely */;
        v4 = v3 == NULL;
        if (v4) {
            v5 = 0xffffffffffffffff;
            do {
                v5 = v5 + 1;
            } while (*(uint8_t *)(a1 + v5) != 0);
        } else {
            v5 = (uint64_t)v3 - (uint64_t)a1;
        }
        if ((uint32_t)strncmp(a1, "xn--", 4) /* likely */ == 0) {
            local_850 = 512;
            if ((int32_t)sub_1412984d0(a1 + 4, v5 - 4, local_848, &local_850) < 1) {
                return 0xffffffff;
            }
            v6 = local_850;
            if (v6 != 0) {
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(local_878 + ((uint64_t)v7 << 2) + 48);
                    if (v8 > 127) {
                        if (v8 > 2047) {
                            if (v8 > 0xffff) {
                                if (v8 > 0x10ffff) {
                                    return 0xffffffff;
                                }
                                local_854 = 0;
                                local_858 = ((uint8_t)(v8 >> 18) & 7) | 0xf0;
                                local_857 = ((uint8_t)(v8 >> 12) & 0x3f) | 0x80;
                                local_856 = ((uint8_t)(v8 >> 6) & 0x3f) | 0x80;
                                local_855 = ((uint8_t)v8 & 0x3f) | 0x80;
                                v9 = 4;
                            } else {
                                local_855 = 0;
                                local_858 = ((uint8_t)(v8 >> 12) & 0xf) | 0xe0;
                                local_857 = ((uint8_t)(v8 >> 6) & 0x3f) | 0x80;
                                local_856 = ((uint8_t)v8 & 0x3f) | 0x80;
                                v9 = 3;
                            }
                        } else {
                            local_856 = 0;
                            local_858 = ((uint8_t)(v8 >> 6) & 0x1f) | 0xc0;
                            local_857 = ((uint8_t)v8 & 0x3f) | 0x80;
                            v9 = 2;
                        }
                    } else {
                        local_858 = v8;
                        local_857 = 0;
                        v9 = 1;
                    }
                    v1 = v1 + v9;
                    v10 = v1 < *(uint64_u *)a3 - 1 ? v2 : 0;
                    if (v10 >= 1) {
                        memcpy(a2, &local_858, v9) /* likely */;
                        a2 = a2 + v9;
                    }
                    v11 = v7 + 1;
                    if (v11 < v6) {
                        v7 = v11;
                        v2 = v10;
                    } else {
                        v2 = v10;
                        break;
                    }
                }
            }
            if (v4) {
                return v2;
            }
            *(uint8_t *)a2 = 46;
            v1 = v1 + 1;
            v2 = v1 >= *(uint64_u *)a3 - 1 ? 0 : v2;
            a2 = a2 + 1;
        } else {
            v1 = v1 + 1 + v5;
            v12 = v1 < *(uint64_u *)a3 - 1 ? v2 : 0;
            if (v12 < 1) {
                v2 = v12;
            } else {
                memcpy(a2, a1, v5 + 1) /* likely */;
                v2 = v12;
                a2 = a2 + 1 + v5;
            }
        }
        if (v4) {
            return v2;
        }
        a1 = v3 + 1;
    }
}
