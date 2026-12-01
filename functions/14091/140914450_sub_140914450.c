/* sub_140914450 @ 0x140914450
 * 658 bytes, 41 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140914468 sub_14043afe0
 *   0x140914474 sub_14043afe0
 *   0x14091448a sub_1407500d0
 *   0x1409144c7 (indirect)
 *   0x1409144fb sub_140379980
 *   0x14091450f sub_14038f5c0
 *   0x140914560 sub_1409207e0
 *   0x140914578 sub_140324820
 *   0x14091459d (indirect)
 *   0x1409145b5 sub_14038f5c0
 *   0x140914604 sub_140927120
 *   0x140914628 sub_1406d56d0
 *   0x14091463d sub_140324820
 *   0x140914656 sub_1409177e0
 *   0x140914686 sub_140324c10
 *   0x1409146c3 sub_140324c10
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce7b78 g_141ce7b78 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 * interface:
 *   signature: i64@rax sub_140914450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140914450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140914450_32 * */
    uint64_t f0x28_64; /* struct class_1660 * */
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140914450_1) == 64, "");

struct s_140914450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140914450_0) == 28, "");

struct s_140914450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140914450_32) == 32, "");

struct class_141ce7b78; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x140914450 sub_140914450 (658 bytes)
// likely: the result (heuristic)
struct s_140914450_0 *sub_140914450(struct s_140914450_0 *a1, struct s_140914450_1 *a2)
{
    struct s_140914450_32 *v1, *v2;
    uint32_t v3;
    int32_t v4;
    struct class_141ce7b78 *v5, *v6;
    uint64_t v7, v8, v9, v10;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_14043afe0(a1, a2);
    sub_14043afe0(a1, (void *)a2 + 16);
    shadow_1 = a2->f0x20_64;
    sub_1407500d0(a1, &shadow_1);
    if (a1->f0x18_32 != 0) {
        v1 = (struct s_140914450_32 *)a2->f0x20_64;
        v2 = (struct s_140914450_32 *)shadow_1;
        if (v1 != v2) {
            a2->f0x20_64 = (uint64_t)v2;
            if (v2 != NULL) {
                v2->f0x1c_32 = v2->f0x1c_32 + 1;
            }
            if (v1 != NULL) {
                v3 = v1->f0x1c_32;
                v1->f0x1c_32 = v3 - 1;
                if (v3 == 1) {
                    VCALL(v1, 10)(v1) /* likely */;
                }
            }
        }
    }
    v4 = a1->f0x8_32;
    if (v4 >= 615) {
        if (v4 > 677) {
            *(uint8_t *)shadow_0 = a2->f0x28_64 != 0;
            VCALL(a1, 1)(a1, shadow_0, 1) /* likely */;
            if (*(uint8_t *)shadow_0 != 0) {
                if (a1->f0x18_32 != 0) {
                    v5 = (struct class_141ce7b78 *)sub_14038f5c0(72) /* likely */;
                    shadow_1 = (uint64_t)v5;
                    if (v5 != NULL) {
                        v5->f0x10_64 = 0;
                        v5->f0x18_64 = 0;
                        v5->f0x20_32 = v5->f0x20_32 & 0xfffffffe;
                        v5->f0x28_64 = 0;
                        v5->vt = (void *)&g_141ce7b78;
                        v5->f0x30_64 = 0;
                        v5->f0x38_64 = 0;
                        v5->f0x40_64 = 0;
                    }
                    a2->f0x28_64 = (uint64_t)v5;
                }
                sub_140927120(a2->f0x28_64, a1, 1);
            }
        } else {
            local_28 = 0;
            *(uint64_u *)local_20 = 0;
            sub_140379980(a1, &local_28);
            if (*(uint32_u *)local_20 != 0) {
                v6 = (struct class_141ce7b78 *)sub_14038f5c0(72) /* likely */;
                *(ptr_u *)shadow_0 = v6;
                if (v6 != NULL) {
                    v6->f0x10_64 = 0;
                    v6->f0x18_64 = 0;
                    v6->f0x20_32 = v6->f0x20_32 & 0xfffffffe;
                    v6->f0x28_64 = 0;
                    v6->vt = (void *)&g_141ce7b78;
                    v6->f0x30_64 = 0;
                    v6->f0x38_64 = 0;
                    v6->f0x40_64 = 0;
                }
                a2->f0x28_64 = (uint64_t)v6;
                sub_1409207e0(v6, local_28, *(uint32_u *)local_20, 4);
            }
            *(uint64_u *)local_20 = 0;
            v7 = local_28;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
        }
    }
    if (a1->f0x8_32 - 801 <= 21) {
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        sub_1406d56d0(a1, &local_28);
        *(uint64_u *)local_20 = 0;
        v8 = local_28;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x8_32 >= 823) {
        sub_1409177e0(a1, (void *)a2 + 48);
    }
    if ((int32_t)a1->f0x8_32 <= 825) {
        if (a2->f0x38_32 == 1) {
            a2->f0x38_32 = 0;
            if (a2->f0x3c_32 != 0) {
                a2->f0x3c_32 = 0;
                v9 = a2->f0x30_64;
                if (v9 != 0) {
                    a2->f0x30_64 = sub_140324c10(v9, 0, 8) /* likely */;
                }
            }
        }
    }
    if (a1->f0x18_32 != 0 && *(uint32_u *)&g_1423b8e00 == 0 && *(uint32_u *)&g_1423b8e18 == 0) {
        a2->f0x38_32 = 0;
        if (a2->f0x3c_32 != 0) {
            a2->f0x3c_32 = 0;
            v10 = a2->f0x30_64;
            if (v10 != 0) {
                a2->f0x30_64 = sub_140324c10(v10, 0, 8) /* likely */;
            }
        }
    }
    return a1;
}
