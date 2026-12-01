/* sub_1412f8dc0 @ 0x1412f8dc0
 * 718 bytes, 78 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f8dd6 __chkstk
 *   0x1412f8de9 sub_1404e7ad0
 * structure: 38 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f8dc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412f8dc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f8dc0_0) == 12, "");

// 0x1412f8dc0 sub_1412f8dc0 (718 bytes)
// likely: the result (heuristic)
int32_t sub_1412f8dc0(struct s_1412f8dc0_0 *a1, void *a2, int32_t a3)
{
    int32_t v1, v2, v5, v9, v10;
    uint64_t v3, v4, v6, v7;
    void *v8;
    uint32_t v11;

    __chkstk();
    if ((uint32_t)sub_1404e7ad0(a1) == 0) {
        v1 = a1->f0x8_32 - 1;
        if (v1 < 0) {
            v2 = 0;
        } else {
            v3 = (int64_t)v1 << 3;
            v2 = 0;
            v4 = (uint32_t)((v1 << 6) - 2);
            v5 = v1;
            do {
                if (*(uint64_u *)(v3 + a1->f0x0_64) == 0) goto continue_b71;
                v6 = 0x8000000000000000;
                v7 = 63;
                do {
                    v8 = (void *)a1->f0x0_64;
                    if ((*(uint64_u *)(v8 + v3) & v6) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 + 2) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 1)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 + 1) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 2)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = v4 + v7;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 3)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 1) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 4)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 2) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 5)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 3) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 6)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 4) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 7)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 5) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 8)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 6) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 9)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 7) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 10)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 8) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 11)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 9) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 12)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 10) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 13)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 11) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 14)) != 0) {
                        if (v2 < a3) {
                            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 12) + (uint32_t)v4;
                            v8 = (void *)a1->f0x0_64;
                        }
                        v2 = v2 + 1;
                    }
                    if ((*(uint64_u *)(v8 + v3) & (v6 >> 15)) == 0) goto continue_b70;
                    if (v2 < a3) {
                        *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = (uint32_t)(v7 - 13) + (uint32_t)v4;
                    }
                    v2 = v2 + 1;
                continue_b70:
                    v9 = (uint32_t)v7 - 16;
                    v6 = v6 >> 16;
                    v7 = (uint32_t)v9;
                } while (v9 > -1);
            continue_b71:
                v10 = v5 - 1;
                v3 = v3 - 8;
                v4 = (uint32_t)v4 - 64;
                v5 = v10;
            } while (v5 > -1);
        }
        if (v2 < a3) {
            *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = 0xffffffff;
            v2 = v2 + 1;
        }
        v11 = v2;
    } else {
        v11 = 0;
    }
    return v11;
}
