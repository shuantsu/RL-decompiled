/* class_141f17088::vf16 @ 0x140f934e0
 * name: class_141f17088::vf16 (vtable); C name class_141f17088__vf16
 * 97 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f934fc sub_140fabcc0
 *   0x140f93512 sub_140fab450
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17088 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i32@rax class_141f17088__vf16(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f934e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f934e0_1) == 120, "");

struct s_140fab450_0; /* likely: accessed elsewhere (types.h) */

// 0x140f934e0 class_141f17088__vf16 (97 bytes)
// likely: the result (heuristic)
int32_t class_141f17088__vf16(uint64_t a1, struct s_140f934e0_1 *a2, void *a3, void *a4)
{
    struct s_140fab450_0 *v1;

    v1 = (struct s_140fab450_0 *)sub_140fabcc0(a2->f0x70_64);
    if (v1 == NULL) {
        return 2;
    }
    sub_140fab450(v1, a2, a3, a4);
    return 1;
}
