/* class_141d61468::vf78 @ 0x140b8bae0
 * name: class_141d61468::vf78 (vtable); C name class_141d61468__vf78
 * 156 bytes, 15 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8baf0 sub_14028edf0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d61468 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141d61468 vtable_141d61468 [code]
 * interface:
 *   signature: i32@rax class_141d61468__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8bae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[4];
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64;
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8bae0_1) == 744, "");

struct class_141d61468; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_32, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64 */

// 0x140b8bae0 class_141d61468__vf78 (156 bytes)
// likely: the result (heuristic)
int32_t class_141d61468__vf78(struct class_141d61468 *this, struct s_140b8bae0_1 *a2)
{
    uint64_t v1;

    v1 = sub_14028edf0();
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if (this->f0x2b8_32 != 0) {
        return 0;
    }
    if (this->f0x2c0_64 != 0) {
        return 0;
    }
    if (this->f0x2c8_64 != 0) {
        return 0;
    }
    if (this->f0x2d8_64 != 0) {
        return 0;
    }
    if (this->f0x2d0_64 != 0) {
        return 0;
    }
    if (this->f0x2e0_64 == 0 && a2->f0x2b8_32 == 0 && a2->f0x2c0_64 == 0 && a2->f0x2c8_64 == 0 && a2->f0x2d8_64 == 0 && a2->f0x2d0_64 == 0 && a2->f0x2e0_64 == 0) {
        return v1;
    }
    return 0;
}
