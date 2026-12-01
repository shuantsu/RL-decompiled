/* class_141f1e3f0::vf81 @ 0x141051bb0
 * name: class_141f1e3f0::vf81 (vtable); C name class_141f1e3f0__vf81
 * 118 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141051bea sub_140fbb3c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1e3f0 (slot 81, overrides sub_141057b50) [likely]
 * vtable slots:
 *   slot 81 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 * interface:
 *   signature: i32@rax class_141f1e3f0__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141051bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051bb0_1) == 120, "");

struct class_141f1e3f0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

// 0x141051bb0 class_141f1e3f0__vf81 (118 bytes)
// likely: the result (heuristic)
int32_t class_141f1e3f0__vf81(struct class_141f1e3f0 *this, struct s_141051bb0_1 *a2)
{
    uint32_t v1;

    if (a2->f0x70_64 != 0) {
        return 21;
    }
    v1 = a2->f0x20_32;
    if (sub_140fbb3c0((void *)this + 224, v1) == 0) {
        return this->f0x20_32 == v1 ? (uint32_t)23 : 1;
    }
    return 5;
}
