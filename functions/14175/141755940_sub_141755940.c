/* sub_141755940 @ 0x141755940
 * 93 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175598f sub_1417558a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141755940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417558a0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141755940_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755940_1) == 12, "");

struct s_141755940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755940_0) == 12, "");

// 0x141755940 sub_141755940 (93 bytes)
// likely: the result (heuristic)
struct s_141755940_0 *sub_141755940(struct s_141755940_0 *a1, struct s_141755940_1 *a2)
{
    float v1, v2, v3;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x4_f32;
    if (f32_sqrt(v3 * v3 + v1 * v1 + v2 * v2) > 0.0f) {
        sub_1417558a0(a1, a2);
        return a1;
    }
    a1->f0x0_64 = 0x3f800000;
    a1->f0x8_32 = 0;
    return a1;
}
