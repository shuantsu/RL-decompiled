/* sub_1411ffff0 @ 0x1411ffff0
 * 697 bytes, 56 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ffffc __chkstk
 *   0x141200047 sub_1411ec790
 *   0x14120006d X509_PUBKEY_get0
 *   0x14120008d sub_1411fb330
 *   0x1412000a7 sub_1411faec0
 *   0x1412000bf sub_1411f2a60
 *   0x141200110 sub_1411e8270
 *   0x141200139 sub_1411fb330
 *   0x141200159 sub_1411faec0
 *   0x141200171 sub_1411f2a60
 *   0x14120019c sub_1411ec540
 *   0x1412001a8 sub_1411e7f40
 *   0x1412001b5 sub_1411ec790
 *   0x1412001c0 sub_1411e8270
 *   0x1412001ec X509_PUBKEY_get0
 *   0x1412001ff sub_1412005a0
 *   0x14120020f sub_1411ec540
 *   0x14120021b sub_1411e7f40
 *   0x14120022a sub_1412005a0
 *   0x141200296 __security_check_cookie
 * structure: 28 ifs, 0 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a190 "EC"
 * interface:
 *   signature: i32@rax sub_1411ffff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1411e64d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ffff0_1) == 88, "");

struct s_1411e64d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fb200_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ffff0 sub_1411ffff0 (697 bytes)
// likely: the result (heuristic)
int32_t sub_1411ffff0(void *a1, struct s_1411ffff0_1 *a2, struct s_1411ec790_0 *a3, uint32_t a4)
{
    uint64_t v1, v3, v5, v8;
    struct s_1411fb200_0 *v2;
    uint32_t v4, v6, v9;
    int32_t v7;
    uint32_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[80];

    __chkstk();
    local_a8 = a4;
    if ((a4 & 0x30000) != 0) {
        if (a2 != NULL) {
            v1 = 0;
        } else {
            a2 = (struct s_1411ffff0_1 *)sub_1411ec790(a3, a2);
            v1 = 1;
        }
        if (a2 != NULL) {
            v2 = (struct s_1411fb200_0 *)X509_PUBKEY_get0(a2->f0x50_64);
        } else {
            v2 = NULL;
        }
        if (a3 != NULL) {
            if ((uint32_t)sub_1411e8270(a2) == 2) {
                if (v2 == NULL) {
                    v3 = 57;
                    v1 = 0;
                } else if ((uint32_t)sub_1411fb330(v2, "EC") == 0) {
                    v3 = 57;
                    v1 = 0;
                } else if ((uint32_t)sub_1411faec0(v2, local_98, 80, local_a0) != 0) {
                    v4 = (uint32_t)sub_1411f2a60(local_98);
                    if (v4 != 715) {
                        if (v4 != 415) {
                            v3 = 58;
                            v1 = 0;
                            goto L_b45;
                        }
                        if (!((a4 >> 16) & 1)) {
                            v3 = 60;
                            v1 = 0;
                            goto L_b45;
                        }
                    } else {
                        if (!((a4 >> 17) & 1)) {
                            v3 = 60;
                            v1 = 0;
                            goto L_b45;
                        }
                        local_a8 = a4 & 0xfffeffff;
                    }
                    if ((int32_t)v1 < (int32_t)sub_1411ec540(a3)) {
                        for (;;) {
                            v5 = sub_1411e7f40(a2);
                            a2 = (struct s_1411ffff0_1 *)sub_1411ec790(a3, (uint32_t)v1);
                            if ((uint32_t)sub_1411e8270(a2) != 2) {
                                v3 = 56;
                                goto L_b50;
                            }
                            if (a2 != NULL) {
                                v2 = (struct s_1411fb200_0 *)X509_PUBKEY_get0(a2->f0x50_64);
                            } else {
                                v2 = NULL;
                            }
                            v6 = (uint32_t)sub_1412005a0(v2, (uint32_t)v5, &local_a8);
                            if (v6 != 0) {
                                v3 = v6;
                                goto L_b46;
                            }
                            v7 = (uint32_t)v1 + 1;
                            if (v7 < (int32_t)sub_1411ec540(a3)) {
                                v1 = (uint32_t)v7;
                            } else {
                                v1 = (uint32_t)v7;
                                break;
                            }
                        }
                    }
                    v8 = sub_1411e7f40(a2);
                    v3 = (uint32_t)sub_1412005a0(v2, (uint32_t)v8, &local_a8);
                } else {
                    v3 = 58;
                    v1 = 0;
                }
            L_b45:
                if ((uint32_t)v3 == 0) {
                    return v3;
                }
            L_b46:
                if ((uint32_t)(v3 - 59) <= 1) {
                    v1 = (uint32_t)v1 == 0 ? (uint32_t)v1 : (uint32_t)(v1 - 1);
                    if ((uint32_t)v3 == 60 && a4 != local_a8) {
                        v3 = 61;
                    }
                }
            } else {
                v1 = 0;
                v3 = 56;
            }
        L_b50:
            if (a1 == NULL) {
                return v3;
            }
            *(uint32_u *)a1 = v1;
            return v3;
        }
        if (v2 == NULL) {
            v3 = 57;
            return v3;
        }
        if ((uint32_t)sub_1411fb330(v2, "EC") == 0) {
            v3 = 57;
            return v3;
        }
        if ((uint32_t)sub_1411faec0(v2, local_98, (uint32_t)((uint64_t)a3 + 80), &local_a8) == 0) {
            v3 = 58;
            return v3;
        }
        v9 = (uint32_t)sub_1411f2a60(local_98);
        if (v9 != 715) {
            if (v9 != 415) {
                v3 = 58;
                return v3;
            }
            if (!((a4 >> 16) & 1)) {
                v3 = 60;
                return v3;
            }
        } else if (!((a4 >> 17) & 1)) {
            v3 = 60;
            return v3;
        }
        v3 = 0;
        return v3;
    }
    return 0;
}
