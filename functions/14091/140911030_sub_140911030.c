/* sub_140911030 @ 0x140911030
 * 429 bytes, 20 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091106d sub_1402d7bd0
 *   0x140911087 sub_140324c10
 *   0x140911194 sub_140919e80
 *   0x1409111a2 sub_140913ef0
 *   0x1409111ae (indirect)
 *   0x1409111bc (indirect)
 *   0x1409111ca sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140911030(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140911030_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140911030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140911030_32 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911030_0) == 84, "");

struct s_140911030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911030_32) == 28, "");

struct s_140911030_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911030_33) == 8, "");

// 0x140911030 sub_140911030 (429 bytes)
// likely: that there is no result (heuristic)
void sub_140911030(struct s_140911030_0 *a1)
{
    struct s_140911030_32 *v1, *v16, *v17;
    int32_t v2, v4, v7, v15;
    void *v3;
    uint64_t v5, v8;
    struct s_140911030_33 *v6;
    uint16_t v9, v11, v12, v14;
    uint32_t v10, v13;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x50_32 != 0) {
        return;
    }
    local_28 = 0;
    local_1c = 0;
    v1 = (struct s_140911030_32 *)a1->f0x30_64;
    v2 = v1->f0x18_32;
    local_20 = v2;
    if (v2 < 1) {
        v3 = NULL;
    } else {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, 0, 16);
        local_1c = v4;
        if (v4 < 1) {
            v3 = NULL;
        } else {
            v3 = (void *)sub_140324c10(0, (uint32_t)(v4 << 4), 8) /* likely */;
            local_28 = (uint64_t)v3;
        }
    }
    if ((int32_t)v1->f0x18_32 >= 1) {
        v5 = 0;
        v6 = v3 + 8;
        v7 = 0;
        do {
            v8 = v5 + v1->f0x10_64;
            *(uint64_u *)((void *)v6 - 8) = *(uint64_u *)v8;
            v9 = *(uint16_u *)(v8 + 10);
            v10 = ((uint32_t)v9 & 0xffff8000) << 16;
            v11 = v9 & 0x7c00;
            if (v11 != 0) {
                if (v11 != 0x7c00) {
                    shadow_1 = (((((uint32_t)v9 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v9 & 0x3ff) << 13) | v10;
                } else {
                    shadow_1 = v10 | 0x477fe000;
                }
            } else {
                shadow_1 = v10;
            }
            v12 = *(uint16_u *)(v8 + 8);
            v13 = ((uint32_t)v12 & 0xffff8000) << 16;
            v14 = v12 & 0x7c00;
            if (v14 != 0) {
                if (v14 != 0x7c00) {
                    shadow_0 = (((((uint32_t)v12 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v12 & 0x3ff) << 13) | v13;
                } else {
                    shadow_0 = v13 | 0x477fe000;
                }
            } else {
                shadow_0 = v13;
            }
            v6->f0x0_32 = shadow_0;
            v6->f0x4_32 = shadow_1;
            v15 = v7 + 1;
            v5 = v5 + 12;
            v6 = (void *)v6 + 16;
            v7 = v15;
        } while (v7 < (int32_t)v1->f0x18_32);
    }
    a1->f0x50_32 = 1;
    sub_140919e80(a1, 0);
    sub_140913ef0(a1->f0x30_64, &local_28);
    v16 = (struct s_140911030_32 *)a1->f0x30_64;
    a1->f0x40_64 = VCALL(v16, 3)(v16) /* likely */;
    v17 = (struct s_140911030_32 *)a1->f0x30_64;
    a1->f0x48_32 = (uint32_t)VCALL(v17, 2)(v17) /* likely */;
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
