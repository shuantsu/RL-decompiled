/* sub_140d37910 @ 0x140d37910
 * 11 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e1ad58 slot 8, class_141e20090 slot 8
 * vtable slots:
 *   slot 8 of 0x141e1ad58 vtable_141e1ad58 [code]
 *   slot 8 of 0x141e20090 vtable_141e20090 [code]
 * interface:
 *   signature: i32@rax sub_140d37910(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d246c0 at 0x140d2473a, through class_141e20090::vf8
 * virtual caller (likely): sub_140d24f60 at 0x140d24fda, through class_141e1ad58::vf8
 */
struct s_140d37910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37910_0) == 28, "");

// 0x140d37910 sub_140d37910 (11 bytes)
// likely: the result (heuristic)
int32_t sub_140d37910(struct s_140d37910_0 *a1, void *a2)
{
    a1->f0x18_32 = *(uint32_u *)a2;
    return 1;
}
