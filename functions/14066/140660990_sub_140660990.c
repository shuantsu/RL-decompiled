/* sub_140660990 @ 0x140660990
 * 48 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406609b1 sub_14036d810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140660990(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm3}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140660990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660990_0) == 24, "");

// 0x140660990 sub_140660990 (48 bytes)
// likely: that there is no result (heuristic)
void sub_140660990(struct s_140660990_0 *a1, uint64_t a2, int32_t a3, float a4)
{
    *(float_u *)((int64_t)a3 * 28 + a1->f0x10_64 + 4) = a4;
    sub_14036d810((void *)a1 + 16, 0.0f);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return;
}
