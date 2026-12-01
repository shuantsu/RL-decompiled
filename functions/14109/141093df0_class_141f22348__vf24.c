/* class_141f22348::vf24 @ 0x141093df0
 * name: class_141f22348::vf24 (vtable); C name class_141f22348__vf24
 * 58 bytes, 8 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f22348 (slot 24, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 24 of 0x141f22348 vtable_141f22348 [code]
 *   slot 24 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 24 of 0x141f237e0 vtable_141f237e0 [code]
 *   slot 24 of 0x141f23918 vtable_141f23918 [code]
 * interface:
 *   signature: i8@rax class_141f22348__vf24(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x62_8, f0x88_64 */

struct s_141093df0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141093df0_32 * */
    uint8_t _pad_0x8[64];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093df0_32) == 73, "");

// 0x141093df0 class_141f22348__vf24 (58 bytes)
// likely: the result (heuristic)
int8_t class_141f22348__vf24(struct class_141f22348 *this)
{
    uint8_t v1;
    struct s_141093df0_32 *v2;

    v1 = this->f0x62_8;
    if ((v1 & 1) == 0 && (v1 & 0xf) != 0) {
        return 0;
    }
    v2 = (struct s_141093df0_32 *)this->f0x88_64;
    while (v2 != NULL) {
        if (((v2->f0x48_8 >> 2) & 1) != 0) {
            return 0;
        }
        v2 = (struct s_141093df0_32 *)v2->f0x0_64;
    }
    return 1;
}
