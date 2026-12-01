/* class_141e3f268::vf39 @ 0x140db8ac0
 * name: class_141e3f268::vf39 (vtable); C name class_141e3f268__vf39
 * 15 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e3f268 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i32@rax class_141e3f268__vf39(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db8ac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db8ac0_1) == 172, "");

// 0x140db8ac0 class_141e3f268__vf39 (15 bytes)
// likely: the result (heuristic)
int32_t class_141e3f268__vf39(uint64_t a1, struct s_140db8ac0_1 *a2)
{
    if (a2 != NULL) {
        return a2->f0xa8_32;
    }
    return 0;
}
