/* sub_1418fa400 @ 0x1418fa400
 * 358 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fa4e2 sub_14177bcf0
 *   0x1418fa51f sub_14177bcf0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418fa400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f7a80_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1418fa400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_1418fa400_32 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fa400_0) == 96, "");

struct s_1418fa400_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fa400_32) == 16, "");

// 0x1418fa400 sub_1418fa400 (358 bytes)
// likely: that there is no result (heuristic)
void sub_1418fa400(struct s_1418fa400_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    struct s_1418fa400_32 *v2, *v4;
    uint32_t v3, v5;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        if ((as_u32(a1->f0x48_f32 - *(float_u *)a2) & 0x7fffffff) <= as_u32(*(float_u *)(a2 + 12) + a1->f0x54_f32)) {
            if ((as_u32(a1->f0x4c_f32 - *(float_u *)(a2 + 4)) & 0x7fffffff) <= as_u32(*(float_u *)(a2 + 16) + a1->f0x58_f32)) {
                if ((as_u32(a1->f0x50_f32 - *(float_u *)(a2 + 8)) & 0x7fffffff) <= as_u32(*(float_u *)(a2 + 20) + a1->f0x5c_f32)) {
                    v1 = a2 + 24;
                    if (*(int32_u *)v1 > -1) goto continue_b14;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    v2 = (struct s_1418fa400_32 *)a1->f0x20_64;
                    v3 = *(uint32_u *)v1 & 0x3fffffff;
                    if (v2->f0x4_32 == v2->f0x0_32) {
                        sub_14177bcf0(v2, 1);
                    }
                    *(uint32_u *)(v2->f0x8_64 + ((uint64_t)v2->f0x4_32 << 2)) = v3;
                    v2->f0x4_32 = v2->f0x4_32 + 1;
                    if ((*(uint32_u *)v1 & 0x40000000) == 0) goto continue_b14;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    v4 = (struct s_1418fa400_32 *)a1->f0x20_64;
                    v5 = (*(uint32_u *)v1 & 0x3fffffff) + 1;
                    if (v4->f0x4_32 == v4->f0x0_32) {
                        sub_14177bcf0(v4, 1);
                    }
                    *(uint32_u *)(v4->f0x8_64 + ((uint64_t)v4->f0x4_32 << 2)) = v5;
                    v4->f0x4_32 = v4->f0x4_32 + 1;
                    goto continue_b14;
                }
            }
        }
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b14:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
