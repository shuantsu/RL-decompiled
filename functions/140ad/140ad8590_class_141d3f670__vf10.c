/* class_141d3f670::vf10 @ 0x140ad8590
 * name: class_141d3f670::vf10 (vtable); C name class_141d3f670__vf10
 * 80 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad85a0 sub_140aaba80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3f670 (slot 10, overrides sub_140aaba80) [likely]
 * vtable slots:
 *   slot 10 of 0x141d3f670 vtable_141d3f670 [code]
 * interface:
 *   signature: i64@rax class_141d3f670__vf10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ad8590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8590_1) == 260, "");

struct class_141d3f670; /* likely: a class, its layout is in types.h */

// 0x140ad8590 class_141d3f670__vf10 (80 bytes)
// likely: the result (heuristic)
uint64_t class_141d3f670__vf10(struct class_141d3f670 *this, struct s_140ad8590_1 *a2, void *a3)
{
    uint64_t v1;
    void *v2;

    sub_140aaba80(__noarg, a2, a3);
    v1 = a2->f0x100_32;
    v2 = (void *)a2 + (v1 << 4);
    *(uint8_t *)(v2 + 1) = *(uint8_t *)a3;
    *(uint64_u *)(v2 + 8) = 0;
    *(uint8_t *)v2 = 0;
    *(uint16_u *)(v2 + 2) = 516;
    *(uint8_t *)(v2 + 4) = 3;
    a2->f0x100_32 = a2->f0x100_32 + 1;
    *(uint32_u *)a3 = *(uint32_u *)a3 + 16;
    return v1 << 1;
}
