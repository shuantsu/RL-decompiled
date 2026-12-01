/* sub_140da53b0 @ 0x140da53b0
 * 573 bytes, 34 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da53e8 sub_1408748f0
 *   0x140da5435 (indirect)
 *   0x140da546d sub_140876610
 *   0x140da54a3 sub_140da55f0
 *   0x140da54f4 sub_1405b61e0
 *   0x140da5500 sub_1405ba710
 *   0x140da5562 sub_140d9d6b0
 *   0x140da5578 sub_140da55f0
 *   0x140da55a7 sub_140324820
 *   0x140da55c4 sub_140324820
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e32580 u"Value"
 *   0x141e32590 u"Target"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140da53b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e381c8; /* likely: a class, its layout is in types.h; fields used here: f0x178_64, f0x180_32 */

struct s_140da53b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da53b0_32) == 1888, "");

struct s_140da53b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140da53b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da53b0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140da53b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140da53b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da53b0_34) == 136, "");

// 0x140da53b0 sub_140da53b0 (573 bytes)
// likely: that there is no result (heuristic)
void sub_140da53b0(struct class_141e381c8 *a1)
{
    void *v1, *v4, *v11;
    uint128_t v2;
    struct s_140da53b0_32 *v3;
    uint64_t v5, v8, v13, v14, v16, v17, v18;
    uint32_t v6;
    int32_t v7, v9, v15;
    struct s_140da53b0_33 *v10;
    struct s_140da53b0_34 *v12;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    sub_140853a60(a1, &local_48, u"Value");
    if (*(int32_u *)local_40 < 1) {
        v1 = (void *)a1 + 392;
    } else {
        v1 = *(ptr_u *)local_48;
    }
    v2 = *(uint32_u *)v1;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v3 = *(ptr_u *)&g_1424fb810;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x758_64;
        if (v4 != NULL) {
            v5 = VCALL(v4, 86)(v4) /* likely */;
            if (v5 != 0) {
                v6 = a1->f0x180_32;
                if ((v6 == 0 ? 0 : v6 - 1) != 0) {
                    sub_140876610(a1, &local_58, u"Target");
                    v7 = *(uint32_u *)local_50;
                    if (v7 != 0) {
                        if (v7 >= 1) {
                            shadow_1 = 0;
                            v8 = 0;
                            v9 = 0;
                            do {
                                v10 = *(ptr_u *)*(uint64_u *)(v8 + local_58);
                                if (v10 != NULL) {
                                    v11 = *(ptr_u *)&g_1424f7ea8;
                                    if (v11 == NULL) {
                                        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                                        sub_1405ba710();
                                        v11 = *(ptr_u *)&g_1424f7ea8;
                                        if (v11 == NULL) goto L_b22;
                                    }
                                    v12 = (struct s_140da53b0_34 *)v10->f0x50_64;
                                    if (v12 == NULL) {
                                        v10 = NULL;
                                    } else {
                                        while (v12 != v11) {
                                            v12 = (struct s_140da53b0_34 *)v12->f0x80_64;
                                            if (v12 == NULL) {
                                                v10 = NULL;
                                                break;
                                            }
                                        }
                                    }
                                }
                            L_b22:
                                if (a1->f0x180_32 == 0) {
                                    v13 = (uint64_t)&g_141a682c0;
                                } else {
                                    v13 = a1->f0x178_64;
                                }
                                if (v10 == NULL) {
                                    v14 = 0xffffffffffffffff;
                                } else {
                                    v14 = sub_140d9d6b0(v5, v10, 0, 0);
                                    if (v14 == 0) goto continue_b28;
                                }
                                sub_140da55f0(v5, v13, v2, v14);
                            continue_b28:
                                v15 = v9 + 1;
                                v8 = v8 + 8;
                                v9 = v15;
                            } while (v9 < *(int32_u *)local_50);
                        }
                    } else {
                        if (a1->f0x180_32 == (uint32_t)v7) {
                            v16 = (uint64_t)&g_141a682c0;
                        } else {
                            v16 = a1->f0x178_64;
                        }
                        sub_140da55f0(v5, v16, v2, 0xffffffffffffffff);
                    }
                }
            }
        }
    }
    *(uint64_u *)local_50 = 0;
    v17 = local_58;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v18 = local_48;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
