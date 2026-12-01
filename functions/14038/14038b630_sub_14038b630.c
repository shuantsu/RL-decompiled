/* sub_14038b630 @ 0x14038b630
 * 640 bytes, 36 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038b65a QueryPerformanceCounter (import)
 *   0x14038b6a3 sub_14037f2a0
 *   0x14038b6b3 sub_14038a6f0
 *   0x14038b6c3 sub_14038a460
 *   0x14038b6d3 sub_14038a280
 *   0x14038b6e3 sub_140389c50
 *   0x14038b6f3 sub_1405999d0
 *   0x14038b703 sub_1403832d0
 *   0x14038b713 sub_140386f90
 *   0x14038b723 sub_140387920
 *   0x14038b72b sub_140389a40
 *   0x14038b73b sub_140389f60
 *   0x14038b74b sub_14037e9a0
 *   0x14038b79f (indirect)
 *   0x14038b7cb sub_140382da0
 *   0x14038b805 (indirect)
 *   0x14038b825 QueryPerformanceCounter (import)
 *   0x14038b875 sub_1403824b0
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8df8 g_1423b8df8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b8e3c g_1423b8e3c read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_14038b630(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14038b630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14038b630_32 * */
    uint8_t _pad_0x68[256];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[276];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[1080];
    uint32_t f0x6bc_32;
    uint32_t f0x6c0_32;
    uint8_t _pad_0x6c4[36];
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    union { uint64_t f0x6f8_64; double f0x6f8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b630_0) == 1792, "");

struct s_14038b630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b630_32) == 300, "");

// 0x14038b630 sub_14038b630 (640 bytes)
// likely: the result (heuristic)
uint64_t sub_14038b630(struct s_14038b630_0 *a1, float a2, uint32_t a3)
{
    double v1;
    uint64_t v2, v5;
    struct s_14038b630_32 *v3;
    void *v4, *v9;
    uint32_t v6, v8, v10, v11;
    int32_t v7;
    bool v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x6c0_32 == 0) {
        QueryPerformanceCounter(&shadow_0) /* likely */;
        v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        a1->f0x6f4_32 = as_u32(a2);
        a1->f0x6e8_32 = 0;
        a1->f0x6f0_32 = a3;
        a1->f0x6f8_f64 = v1;
        do {
            v2 = sub_14037f2a0(a1);
            if ((uint32_t)v2 != 0) {
                v2 = sub_14038a6f0(a1);
                if ((uint32_t)v2 != 0) {
                    v2 = sub_14038a460(a1);
                    if ((uint32_t)v2 != 0) {
                        v2 = sub_14038a280(a1);
                        if ((uint32_t)v2 != 0) {
                            v2 = sub_140389c50(a1);
                            if ((uint32_t)v2 != 0) {
                                v2 = sub_1405999d0(a1);
                                if ((uint32_t)v2 != 0) {
                                    v2 = sub_1403832d0(a1);
                                    if ((uint32_t)v2 != 0) {
                                        v2 = sub_140386f90(a1);
                                        if ((uint32_t)v2 != 0) {
                                            sub_140387920(a1);
                                            v2 = sub_140389a40(a1);
                                            if ((uint32_t)v2 != 0) {
                                                v2 = sub_140389f60(a1);
                                                if ((uint32_t)v2 != 0) {
                                                    v2 = sub_14037e9a0(a1);
                                                    if ((uint32_t)v2 != 0) {
                                                        if (a1->f0x6bc_32 == 0) {
                                                            if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423b8e3c != 0) {
                                                                v3 = (struct s_14038b630_32 *)a1->f0x60_64;
                                                                if (v3 != NULL) {
                                                                    v3 = (struct s_14038b630_32 *)(uint64_t)((v3->f0x128_32 >> 17) & 1);
                                                                }
                                                                v4 = *(ptr_u *)&g_1423b8df8;
                                                                v5 = VCALL(v4, 4)(v4, 0, (void *)a1 + 464) /* likely */;
                                                                if ((*(uint32_u *)&g_1423b8e18 == 0 && (uint32_t)v5 == 0 && (uint32_t)(uint64_t)v3 == 0) || *(uint32_u *)&g_1423b8e1c != 0) {
                                                                    if ((int32_t)a1->f0x168_32 >= 1) {
                                                                        v6 = 0;
                                                                        do {
                                                                            sub_140382da0(a1, v6);
                                                                            v7 = v6 + 1;
                                                                            v6 = v7;
                                                                        } while ((int32_t)v6 < (int32_t)a1->f0x168_32);
                                                                    }
                                                                }
                                                            }
                                                            v8 = a1->f0x280_32 & 0x2001;
                                                            a1->f0x6bc_32 = 1;
                                                            if (v8 == 0) {
                                                                v9 = *(ptr_u *)&g_1423b8e70;
                                                                VCALL(v9, 9)(v9, 5, 6) /* likely */;
                                                            }
                                                        }
                                                        a1->f0x6ec_32 = a1->f0x6ec_32 + 1;
                                                        v10 = a1->f0x6e8_32;
                                                        if (v10 != 0 || a1->f0x6f0_32 == v10) {
                                                            v11 = v10;
                                                        } else {
                                                            QueryPerformanceCounter(&shadow_0) /* likely */;
                                                            v12 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
                                                            a1->f0x6e8_32 = v12;
                                                            v11 = v12;
                                                        }
                                                        if (v11 != 0) {
                                                            v2 = v11 == 0;
                                                        } else {
                                                            v2 = sub_1403824b0(a1) /* likely */;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (a1->f0x6f0_32 != 0) {
                return v2;
            }
        } while ((uint32_t)v2 == 0);
        return v2;
    }
    return 1;
}
