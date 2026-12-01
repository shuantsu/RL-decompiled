/* sub_141167140 @ 0x141167140
 * 624 bytes, 23 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411671ad (indirect)
 *   0x1411671c0 sub_141124330
 *   0x141167236 oo2::LRM_Fill
 *   0x141167266 (indirect)
 *   0x141167277 sub_141124330
 *   0x1411672e0 sub_141167ec0
 *   0x1411672ef (indirect)
 *   0x14116730c (indirect)
 *   0x141167328 (indirect)
 *   0x141167340 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: i64@rax sub_141167140(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141167140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141167140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167140_0) == 248, "");

struct s_141167140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167140_32) == 108, "");

struct s_141167ec0_1; /* likely: accessed elsewhere (types.h) */

// 0x141167140 sub_141167140 (624 bytes)
// likely: the result (heuristic)
uint64_t sub_141167140(struct s_141167140_0 *a1, int32_t a2)
{
    int64_t v1, v2;
    uint64_t v3, v4, v6, v7, v11, v12, v13, v14;
    struct s_141167140_32 *v5, *v10;
    struct s_141167140_0 *v8;
    uint32_t v9;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a2;
    v2 = a1->f0xf0_64;
    if (v1 <= v2) {
        return v1;
    }
    v3 = v1;
    for (;;) {
        if (v2 >= (int64_t)a1->f0xe8_64) {
            v1 = v3;
            break;
        }
        a1->f0xf0_64 = v2 + 1;
        v4 = v2 * a1->f0xc0_64;
        v5 = (struct s_141167140_32 *)((fn_t)*(uint64_u *)&g_142398520)(112, 16) /* likely */;
        if (v5 != NULL) {
            v5->f0x0_64 = 0;
            v5->f0x8_64 = 0;
            v5->f0x10_64 = 0;
            v5->f0x18_64 = 0;
            v5->f0x20_32 = 0;
            v5->f0x28_64 = 0;
            v5->f0x30_64 = 0;
            v5->f0x38_64 = 0;
            v5->f0x40_64 = 0;
            v5->f0x48_64 = 0;
            v5->f0x50_64 = 0;
            v5->f0x58_64 = 0;
            v5->f0x60_64 = 0;
            v5->f0x68_32 = 0;
        } else {
            sub_141124330((uint32_t)((uint64_t)v5 + 112));
            v5 = NULL;
        }
        oo2__LRM_Fill(v5, a1->f0xc8_64 + v4, a1->f0xc0_64, a1->f0xd8_32, a1->f0xdc_32, a1->f0xe4_32);
        if (((uint8_t)v2 & 1) == 0) {
            v6 = 0;
            v7 = 0;
            goto continue_b21;
        }
        v6 = 0;
        v8 = a1;
        v7 = 0;
        for (;;) {
            v9 = v6 + 1;
            if ((int32_t)v9 > 7) break;
            v10 = (struct s_141167140_32 *)((fn_t)*(uint64_u *)&g_142398520)(112, 16) /* likely */;
            if (v10 != NULL) {
                v10->f0x0_64 = 0;
                v10->f0x8_64 = 0;
                v10->f0x10_64 = 0;
                v10->f0x18_64 = 0;
                v10->f0x20_32 = 0;
                v10->f0x28_64 = 0;
                v10->f0x30_64 = 0;
                v10->f0x38_64 = 0;
                v10->f0x40_64 = 0;
                v10->f0x48_64 = 0;
                v10->f0x50_64 = 0;
                v10->f0x58_64 = 0;
                v10->f0x60_64 = 0;
                v10->f0x68_32 = 0;
            } else {
                sub_141124330((uint32_t)((uint64_t)v10 + 112));
            }
            v11 = (uint32_t)v6 * a1->f0xe0_32 + a1->f0xdc_32;
            sub_141167ec0(v10, *(uint64_u *)(v8->f0x0_64 + (v2 >> ((uint8_t)v6 & 0x3f) << 3) - 8), v5, v11);
            v12 = v5->f0x28_64;
            if (v12 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v12) /* likely */;
                v5->f0x28_64 = 0;
            }
            v5->f0x60_64 = 0;
            v13 = v5->f0x50_64;
            if (v13 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v13) /* likely */;
            }
            v5->f0x50_64 = 0;
            v5->f0x58_64 = 0;
            v5->f0x18_64 = 0;
            v14 = v5->f0x8_64;
            if (v14 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v14) /* likely */;
            }
            v5->f0x8_64 = 0;
            v5->f0x10_64 = 0;
            ((fn_t)*(uint64_u *)&g_142398528)(v5) /* likely */;
            v6 = v9;
            v7 = v7 + 1;
            if (((uint8_t)(v2 >> ((uint8_t)v9 & 0x3f)) & 1) == 0) {
                v5 = v10;
                break;
            }
            v8 = (void *)v8 + 24;
            v5 = v10;
        }
    continue_b21:
        v3 = v7 * 3;
        *(ptr_u *)(*(uint64_u *)((void *)a1 + v7 * 24) + (v2 >> ((uint8_t)v6 & 0x3f) << 3)) = v5;
        v2 = a1->f0xf0_64;
        if (v1 <= v2) {
            v1 = v3;
            break;
        }
    }
    return v1;
}
