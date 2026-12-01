/* sub_14096e820 @ 0x14096e820
 * 390 bytes, 24 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096e86d sub_140906ef0
 *   0x14096e8a2 sub_140906ef0
 *   0x14096e8b3 sub_14091a3e0
 *   0x14096e8da sub_1402d7bd0
 *   0x14096e8fe sub_140324c10
 *   0x14096e95a (indirect)
 *   0x14096e97b sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_14096e820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096e820_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14096e820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e820_0) == 120, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_14096e820_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e820_2) == 116, "");

struct s_14096e820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e820_32) == 204, "");

struct s_14096e820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e820_33) == 144, "");

// 0x14096e820 sub_14096e820 (390 bytes)
// likely: the result (heuristic)
float sub_14096e820(struct s_14096e820_0 *a1, uint64_t a2, struct s_14096e820_2 *a3, struct s_140906ef0_0 *a4)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v5, v8, v10, v13;
    void *v4, *v12, *v14;
    int32_t v7, v9, v11;
    uint128_t v15;
    uint64_t local_58;
    uint8_t local_50[8];

    if (a3 == NULL || a4 == NULL) {
        v1 = 0;
    } else {
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        v2 = sub_140906ef0(a4, a2);
        if ((int32_t)a3->f0x70_32 < 1) {
            v3 = 0;
            v4 = NULL;
        } else {
            v5 = 0;
            v3 = 0;
            v6 = 0;
            v4 = NULL;
            v7 = 0;
            do {
                v8 = sub_140906ef0(a4, *(uint64_u *)(*(uint64_u *)(a3->f0x68_64 + v5) + 196));
                if ((uint32_t)v8 != (uint32_t)v2) {
                    if ((uint32_t)sub_14091a3e0(a4, (uint32_t)v8, (uint32_t)v2) == 0) goto continue_b11;
                }
                v9 = v3 + 1;
                *(uint32_u *)local_50 = v9;
                if (v9 > (int32_t)v6) {
                    v10 = sub_1402d7bd0((uint32_t)v9, v6, 4);
                    v6 = v10;
                    *(uint32_u *)&local_50[4] = v10;
                    if (v4 != NULL || (int32_t)v10 >= 1) {
                        v4 = (void *)sub_140324c10(v4, (uint32_t)(v10 << 2), 8) /* likely */;
                        local_58 = (uint64_t)v4;
                    }
                }
                *(uint32_u *)(v4 + ((int64_t)(int32_t)v3 << 2)) = v7;
                v3 = v9;
            continue_b11:
                v11 = v7 + 1;
                v5 = v5 + 8;
                v7 = v11;
            } while (v7 < (int32_t)a3->f0x70_32);
        }
        if ((int32_t)v3 < 1) {
            v1 = 0;
        } else {
            v12 = v4;
            v1 = 0;
            v13 = v3;
            do {
                v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + ((int64_t)*(int32_u *)v12 << 3)) + 136);
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    v15 = VCALL(v14, 46)(v14) /* likely */;
                }
                v1 = as_u32(as_f32(v1) + as_f32((uint32_t)v15));
                v12 = v12 + 4;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        if (v4 != NULL) {
            sub_140324820(v4) /* likely */;
        }
    }
    return as_f32(v1);
}
