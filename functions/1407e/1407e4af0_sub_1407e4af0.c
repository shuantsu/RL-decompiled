/* sub_1407e4af0 @ 0x1407e4af0
 * 65 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e4b10 sub_14080a340
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1407e4af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a6950_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407e4af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4af0_0) == 164, "");

struct s_1407e4af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4af0_1) == 164, "");

struct s_1407e4af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    union { uint32_t f0x588_32; float f0x588_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4af0_32) == 1420, "");

// 0x1407e4af0 sub_1407e4af0 (65 bytes)
// likely: the result (heuristic)
int8_t sub_1407e4af0(struct s_1407e4af0_0 *a1, struct s_1407e4af0_1 *a2)
{
    float v1;
    bool v2;

    v1 = a1->f0xa0_f32 - a2->f0xa0_f32;
    v2 = *(float_u *)(sub_14080a340() + 1416) > as_f32(as_u32(v1) & 0x7fffffff);
    return v2;
}
