/* class_1420153b0::vf5 @ 0x141458e20
 * name: class_1420153b0::vf5 (vtable); C name class_1420153b0__vf5
 * 77 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141458e3f sub_14137b3f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420153b0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x1420153b0 vtable_1420153b0 [code]
 * interface:
 *   signature: i64@rax class_1420153b0__vf5(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141458e20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14137b3f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458e20_1) == 48, "");

struct s_14137b3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141458e20 class_1420153b0__vf5 (77 bytes)
// likely: the result (heuristic)
uint64_t class_1420153b0__vf5(uint64_t a1, struct s_141458e20_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x10_64;
    v2 = a2->f0x18_64;
    v3 = a2->f0x20_64;
    return sub_14137b3f0(a2->f0x28_64) ^ ((v3 ^ v2 ^ v1) >> 7) ^ v3 ^ v2 ^ v1;
}
