/* sub_1416c81c0 @ 0x1416c81c0
 * 642 bytes, 32 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c824f (indirect)
 *   0x1416c82af (indirect)
 *   0x1416c82cb sub_1416c7ff0
 *   0x1416c8317 sub_1416c7ff0
 *   0x1416c8336 (indirect)
 *   0x1416c8357 sub_1416c85f0
 *   0x1416c83ac sub_1416c7d00
 *   0x1416c83e5 (indirect)
 *   0x1416c8401 sub_1416c7ff0
 *   0x1416c8418 sub_1416c6d90
 *   0x1416c8427 sub_1416c7d00
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c81c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c81c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[112];
    uint64_t f0x118_64;
    uint64_t f0x120_64; /* struct s_1416c81c0_33 * */
    uint8_t _pad_0x128[160];
    uint64_t f0x1c8_64;
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[87];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[120];
    uint64_t f0x2a8_64; /* struct s_1416c81c0_32 * */
    uint8_t _pad_0x2b0[160];
    uint64_t f0x350_64;
    uint64_t f0x358_64;
    uint8_t _pad_0x360[44];
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c81c0_0) == 912, "");

struct s_1416c81c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[258];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c81c0_32) == 259, "");

struct s_1416c81c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c81c0_33) == 140, "");

// 0x1416c81c0 sub_1416c81c0 (642 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c81c0(struct s_1416c81c0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v12, v14, v15, v16, v17;
    struct s_1416c81c0_33 *v6, *v10, *v11, *v13;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0xffffffff;
    local_48 = 0;
    local_38 = 0;
    v1 = a1->f0x120_64;
    local_40 = 0;
    v2 = a1->f0x1d0_8 != 0 ? (uint64_t)sub_1416cf630 : (uint64_t)sub_1416cf5c0;
    local_50 = (uint64_t)&shadow_0;
    local_58 = (uint64_t)&local_38;
    local_60 = (uint64_t)&local_48;
    local_68 = (uint64_t)&local_30;
    local_70 = (uint64_t)&local_40;
    local_78 = (uint64_t)&a1->f0x228_64;
    if ((uint32_t)((fn_t)v2)(a2, v1) /* likely */ != 0) {
        if (a2 == 0) {
            if (shadow_0 == 1) {
                *(uint8_t *)(a1->f0x2a8_64 + 258) = 1;
                if (a1->f0x38c_32 == 1) {
                    a1->f0x38c_32 = 0;
                }
            }
        }
        if (a1->f0x118_64 == 0) {
            if (a1->f0xa0_64 == 0) {
                v3 = 0;
                v4 = 0;
            } else {
                sub_1416c85f0(a1, a1->f0x120_64, a3, a4);
                v3 = 0;
                v4 = 0;
            }
        } else {
            v5 = local_48;
            if (v5 == 0) {
                v3 = 0;
            } else {
                v6 = (struct s_1416c81c0_33 *)a1->f0x120_64;
                v7 = ((fn_t)v6->f0x40_64)(v6, v5) /* likely */;
                v8 = local_48;
                v3 = sub_1416c7ff0((void *)a1 + 824, a1->f0x120_64, v8, (int32_t)v7 + v8);
                if (v3 == 0) {
                    return 1;
                }
                a1->f0x358_64 = a1->f0x350_64;
            }
            v9 = local_40;
            if (v9 == 0) {
                v4 = 0;
            } else {
                v10 = (struct s_1416c81c0_33 *)a1->f0x120_64;
                v4 = sub_1416c7ff0((void *)a1 + 824, v10, v9, local_30 - (int32_t)v10->f0x88_32);
                if (v4 == 0) {
                    return 1;
                }
            }
            ((fn_t)a1->f0x118_64)(a1->f0x8_64, v4, v3, shadow_0) /* likely */;
        }
        if (a1->f0x1c8_64 == 0) {
            v11 = (struct s_1416c81c0_33 *)local_38;
            if (v11 == NULL) {
                v12 = local_48;
                if (v12 != 0) {
                    if (v3 == 0) {
                        v13 = (struct s_1416c81c0_33 *)a1->f0x120_64;
                        v14 = ((fn_t)v13->f0x40_64)(v13, v12) /* likely */;
                        v15 = local_48;
                        v3 = sub_1416c7ff0((void *)a1 + 824, a1->f0x120_64, v15, (int32_t)v14 + v15);
                        if (v3 == 0) {
                            return 1;
                        }
                    }
                    v16 = sub_1416c6d90(a1, v3) /* likely */;
                    sub_1416c7d00((void *)a1 + 824);
                    if ((uint32_t)v16 == 18) {
                        a1->f0x228_64 = local_48;
                    }
                    return (uint32_t)v16;
                }
            } else {
                if (v11->f0x88_32 != *(uint32_u *)(a1->f0x120_64 + 136)) {
                    a1->f0x228_64 = local_48;
                    return 19;
                }
                a1->f0x120_64 = (uint64_t)v11;
            }
        }
        if (v3 != 0 || v4 != 0) {
            sub_1416c7d00((void *)a1 + 824);
        }
        v17 = 0;
    } else {
        v17 = (uint64_t)(a2 != 0) + 30;
    }
    return v17;
}
