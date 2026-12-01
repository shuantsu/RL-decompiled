/* class_141e6a728::vf1_off192 @ 0x140828b00
 * name: class_141e6a728::vf1_off192 (vtable); C name class_141e6a728__vf1_off192
 * 19 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e6a728 (slot 1 of its table at +0xc0, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141e6a9b8 vtable_141e6a9b8 [code]
 * interface:
 *   signature: i64@rax class_141e6a728__vf1_off192(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca6c38; /* likely: a class, its layout is in types.h */

struct s_140828b00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828b00_1) == 12, "");

// 0x140828b00 class_141e6a728__vf1_off192 (19 bytes)
// likely: the result (heuristic)
struct s_140828b00_1 *class_141e6a728__vf1_off192(struct class_141ca6c38 *this, struct s_140828b00_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)((void *)this + 112);
    a2->f0x0_64 = *(uint64_u *)((void *)this + 104);
    a2->f0x8_32 = v1;
    return a2;
}
