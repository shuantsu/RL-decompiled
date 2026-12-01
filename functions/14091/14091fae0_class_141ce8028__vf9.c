/* class_141ce8028::vf9 @ 0x14091fae0
 * name: class_141ce8028::vf9 (vtable); C name class_141ce8028__vf9
 * 161 bytes, 14 blocks, 43 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ce8028 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: i64@rax class_141ce8028__vf9(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x78_32, f0x88_64, f0x98_64 */

struct s_14091fae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091fae0_32) == 68, "");

// 0x14091fae0 class_141ce8028__vf9 (161 bytes)
// likely: the result (heuristic)
uint64_t class_141ce8028__vf9(struct class_141ce8028 *this, int32_t a2, int32_t a3)
{
    struct s_14091fae0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_14091fae0_32 *)this->f0x98_64;
    v2 = a2;
    v3 = v2 * 352 + this->f0x88_64;
    v4 = (v2 << 5) + this->f0x8_64;
    if (v1 != NULL && (int32_t)v1->f0x40_32 >= 1) {
        if (*(uint32_u *)(v4 + 24) != 0) {
            if (a3 >= 0 && a3 < *(int32_u *)(v3 + 280)) {
                return *(uint64_u *)(*(uint64_u *)(v3 + 272) + ((int64_t)a3 << 3));
            }
        }
        return *(uint64_u *)(*(uint64_u *)(v3 + 176) + ((int64_t)a3 << 3));
    }
    if (this->f0x78_32 != 0) {
        return *(uint64_u *)(v3 + 336);
    }
    if (*(uint32_u *)(v4 + 24) != 0) {
        if (a3 >= 0 && a3 < *(int32_u *)(v3 + 248)) {
            return *(uint64_u *)(*(uint64_u *)(v3 + 240) + ((int64_t)a3 << 3));
        }
    }
    return *(uint64_u *)(*(uint64_u *)(v3 + 144) + ((int64_t)a3 << 3));
}
