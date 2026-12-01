/* sub_1414303c0 @ 0x1414303c0
 * 162 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143041f sqrtf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414303c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142fe20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1414303c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414303c0_0) == 40, "");

struct s_1414303c0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414303c0_32) == 8, "");

// 0x1414303c0 sub_1414303c0 (162 bytes)
// likely: the result (heuristic)
int8_t sub_1414303c0(struct s_1414303c0_0 *a1)
{
    uint64_t v1, v3, v4, v6, v10;
    void *v2;
    struct s_1414303c0_32 *v5;
    float v7, v8, v9;

    v1 = a1->f0x8_64;
    if (v1 < 2) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v1 - 1;
    v4 = v3 >> 4;
    v5 = *(ptr_u *)v2;
    v6 = *(uint64_u *)(v2 + (v4 << 3)) + (uint64_t)((uint32_t)v3 & 0xf) * 12;
    v7 = v5->f0x4_f32 - *(float_u *)(v6 + 4);
    v8 = v5->f0x0_f32 - *(float_u *)v6;
    v9 = as_f32((uint32_t)sqrtf(v7 * v7 + v8 * v8, v4, v2, v5) /* likely */);
    *(float_u *)(v6 + 8) = v9;
    if (!(v9 > 0.0f)) {
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            a1->f0x8_64 = v10 - 1;
        }
        return a1->f0x8_64 > 2;
    }
    return 0;
}
