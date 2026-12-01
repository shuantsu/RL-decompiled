/* sub_14177b7f0 @ 0x14177b7f0
 * 44 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177b80e sub_14177b950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14177b7f0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14177b790_0 (likely: the first parameter of 4 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14177b7f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b7f0_0) == 20, "");

// 0x14177b7f0 sub_14177b7f0 (44 bytes)
// likely: the result (heuristic)
struct s_14177b7f0_0 *sub_14177b7f0(struct s_14177b7f0_0 *a1, uint32_t a2, float a3)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_f32 = f32_max_x86(a3, 0.0f);
    sub_14177b950(a1, a2);
    return a1;
}
