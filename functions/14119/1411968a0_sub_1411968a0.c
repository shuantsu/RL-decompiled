/* sub_1411968a0 @ 0x1411968a0
 * 108 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411968ce (indirect)
 *   0x1411968f7 sub_141196000
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1411968a0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141196000_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411968a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411968a0_2) == 80, "");

struct s_141196000_0; /* likely: accessed elsewhere (types.h) */

// 0x1411968a0 sub_1411968a0 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1411968a0(struct s_141196000_0 *a1, float a2, struct s_1411968a0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3;

    v1 = a5;
    v2 = ((fn_t)a3->f0x48_64)(0, 128, 20, 6.0f) /* likely */;
    v3 = insert128(v2, as_u32(as_f32((uint32_t)v2) * a2), 0, 32);
    sub_141196000(a1, v3, 0.0, a4, sub_141195690, v1);
    return;
}
