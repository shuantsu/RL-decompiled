/* sub_14142fe20 @ 0x14142fe20
 * 199 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142fe7d sqrtf (import)
 *   0x14142fea9 sub_141431bf0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14142fe20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142fe20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14142fe20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142fe20_0) == 40, "");

struct s_14142fe20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142fe20_1) == 12, "");

// 0x14142fe20 sub_14142fe20 (199 bytes)
// likely: that there is no result (heuristic)
void sub_14142fe20(struct s_14142fe20_0 *a1, struct s_14142fe20_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v10, v11;
    float v6, v7, v8, v9;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = (uint32_t)v2 & 0xf;
        v4 = v2 >> 4;
        v5 = *(uint64_u *)(a1->f0x20_64 + (v4 << 3)) + v3 * 12;
        v6 = a2->f0x4_f32 - *(float_u *)(v5 + 4);
        v7 = a2->f0x0_f32 - *(float_u *)v5;
        v8 = v7 * v7;
        v9 = as_f32((uint32_t)sqrtf(v6 * v6 + v8, v8, v3, v4) /* likely */);
        *(float_u *)(v5 + 8) = v9;
        if (!(v9 > 0.0f)) {
            return;
        }
    }
    v10 = a1->f0x8_64 >> 4;
    if (v10 >= a1->f0x10_64) {
        sub_141431bf0(a1, v10);
    }
    v11 = *(uint64_u *)(a1->f0x20_64 + (v10 << 3)) + (uint64_t)(a1->f0x8_32 & 0xf) * 12;
    *(uint64_u *)v11 = a2->f0x0_64;
    *(uint32_u *)(v11 + 8) = a2->f0x8_32;
    a1->f0x8_64 = a1->f0x8_64 + 1;
    return;
}
