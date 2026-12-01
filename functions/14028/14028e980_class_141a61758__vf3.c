/* class_141a61758::vf3 @ 0x14028e980
 * name: class_141a61758::vf3 (vtable); C name class_141a61758__vf3
 * 185 bytes, 32 blocks, 66 instructions; found by Pointer (Medium confidence); state ok
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * class: class_141a61758 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141a61758 vtable_141a61758 [code]
 * interface:
 *   signature: void class_141a61758__vf3(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61758; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64 */

struct class_141a617c0; /* likely: a class, its layout is in types.h */

struct class_141a617f0; /* likely: a class, its layout is in types.h */

struct class_141a617b0; /* likely: a class, its layout is in types.h */

struct class_141a61728; /* likely: a class, its layout is in types.h */

struct class_141a61698; /* likely: a class, its layout is in types.h */

struct class_141a614b0; /* likely: a class, its layout is in types.h */

struct class_141a614c0; /* likely: a class, its layout is in types.h */

struct class_141a61278; /* likely: a class, its layout is in types.h */

struct class_141a610f8; /* likely: a class, its layout is in types.h */

struct class_141a61108; /* likely: a class, its layout is in types.h */

struct class_141a61780; /* likely: a class, its layout is in types.h */

// 0x14028e980 class_141a61758__vf3 (185 bytes)
// likely: that there is no result (heuristic)
void class_141a61758__vf3(struct class_141a61758 *this, uint64_t a2, uint64_t a3)
{
    bool v1;

    if ((uint32_t)a2 != 8) {
        if ((uint32_t)a2 != 1) {
            if ((uint32_t)a2 != 0) {
                if ((int32_t)a2 > 19) goto L_14028e9d1;
            } else if ((uint32_t)a3 == 0) {
                return;
            }
        } else if ((uint32_t)a3 == 8) {
            return;
        }
    } else {
        if ((uint32_t)a3 == (uint32_t)a2) {
            return;
        }
        if ((uint32_t)a3 == 1) {
            return;
        }
    }
    if ((uint32_t)a3 == 28) {
        return;
    }
L_14028e9d1:
    v1 = (int32_t)a3 > 19;
    if (!v1 && (uint32_t)a2 == 28) {
        return;
    }
    if ((int32_t)a2 > 19) {
        if (!v1 && (uint32_t)(a2 - 21) <= 8) {
            return;
        }
        if ((uint32_t)a2 == 31) {
            if ((uint32_t)a3 != (uint32_t)a2) {
                return;
            }
            return;
        }
    } else {
        if (!v1) {
            return;
        }
        if ((uint32_t)(a3 - 21) <= 8) {
            return;
        }
    }
    if ((uint32_t)a3 != 31) {
        return;
    }
    return;
}
