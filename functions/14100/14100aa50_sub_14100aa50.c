/* sub_14100aa50 @ 0x14100aa50
 * 430 bytes, 20 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100aa70 memcpy (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_14100aa50(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa4050_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14100aa50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14100aa50_32 * */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100aa50_0) == 13, "");

struct s_14100aa50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100aa50_32) == 20, "");

// 0x14100aa50 sub_14100aa50 (430 bytes)
// likely: that there is no result (heuristic)
void sub_14100aa50(struct s_14100aa50_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    struct s_14100aa50_32 *v1, *v3, *v7, *v14, *v16;
    uint32_t v2, v4, v8, v18;
    uint64_t v5, v6, v9, v10;
    float v11, v15, v19;
    void *v12, *v13, *v17;

    a1->f0xc_8 = a4;
    memcpy(a1->f0x0_64 + 12, a2, (uint32_t)(a3 * 3) << 2) /* likely */;
    *(uint32_u *)(a1->f0x0_64 + 8) = 9;
    *(uint32_u *)a1->f0x0_64 = 0xff7fffff;
    v1 = (struct s_14100aa50_32 *)a1->f0x0_64;
    v1->f0x4_32 = v1->f0x10_32;
    *(uint32_u *)(a1->f0x0_64 + (uint64_t)(a1->f0x8_32 - 1) * 12 + 8) = 9;
    *(uint32_u *)(a1->f0x0_64 + (uint64_t)(a1->f0x8_32 - 1) * 12) = 0x7f7fffff;
    v2 = a1->f0x8_32;
    v3 = (struct s_14100aa50_32 *)a1->f0x0_64;
    *(uint32_u *)((void *)v3 + (uint64_t)(v2 - 1) * 12 + 4) = *(uint32_u *)((void *)v3 + (uint64_t)(v2 - 2) * 12 + 4);
    v4 = a1->f0x8_32;
    v5 = a1->f0x0_64 + (uint64_t)v4 * 12;
    if (v4 == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = (struct s_14100aa50_32 *)a1->f0x0_64;
        v8 = v6 + 1;
        v9 = (uint64_t)v8 * 12;
        v10 = v6 * 12;
        v11 = *(float_u *)((void *)v7 + v9 + 4) - *(float_u *)((void *)v7 + v10 + 4);
        v12 = (void *)(v5 + (v6 << 3));
        v13 = v12 + 4;
        *(float_u *)v13 = v11;
        v14 = (struct s_14100aa50_32 *)a1->f0x0_64;
        v15 = 1.0f / (*(float_u *)((void *)v14 + v9) - *(float_u *)((void *)v14 + v10));
        *(float_u *)v12 = v15;
        v16 = (struct s_14100aa50_32 *)a1->f0x0_64;
        v17 = (void *)v16 + v10;
        v18 = *(uint32_u *)(v17 + 8);
        if (v18 != 9) {
            if (v18 != 4) {
                if (v18 == 1 || v18 == 7) {
                    v19 = v15 * 1.5707964f;
                } else {
                    if (((v18 - 3) & 0xfffffffd) != 0) {
                        if (v18 == 2) {
                            *(float_u *)v13 = v11 * -0.5f;
                            goto continue_b16;
                        }
                        if (v18 != 6) goto continue_b16;
                        *(float_u *)v13 = v11 * 0.5f;
                        goto continue_b16;
                    }
                    v19 = v15 * 3.1415927f;
                }
                *(float_u *)v12 = v19;
            } else {
                *(float_u *)v12 = (*(float_u *)((void *)v16 + v9 + 4) - *(float_u *)(v17 + 4)) * v15;
            }
        } else {
            *(uint32_u *)v12 = 0;
        }
    continue_b16:
        v6 = v8;
    } while (v8 < a1->f0x8_32);
    return;
}
