/* sub_140d9def0 @ 0x140d9def0
 * 119 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9df44 powf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140d9def0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d9def0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d9def0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9def0_1) == 64, "");

struct s_140d9def0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9def0_0) == 124, "");

// 0x140d9def0 sub_140d9def0 (119 bytes)
// likely: the result (heuristic)
float sub_140d9def0(struct s_140d9def0_0 *a1, struct s_140d9def0_1 *a2)
{
    float v1;
    int32_t v2, v3, v4;
    uint128_t v5;

    v1 = a2->f0x10_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        return v1;
    }
    v2 = a2->f0x3c_32;
    v3 = a2->f0x30_32;
    v4 = v3 - 1;
    if (v2 > v4) {
        v5 = powf((uint32_t)v4, a1) /* likely */;
        return as_f32((uint32_t)v5) * *(float_u *)(a2->f0x28_64 + ((int64_t)v3 << 2) - 4);
    }
    return *(float_u *)(a2->f0x28_64 + ((int64_t)v2 << 2));
}
