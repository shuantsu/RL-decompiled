/* class_141b5db10::vf86 @ 0x14033e590
 * name: class_141b5db10::vf86 (vtable); C name class_141b5db10__vf86
 * 281 bytes, 33 blocks, 72 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 22 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * class: class_141b5db10 (slot 86, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 86 of 0x141b5db10 vtable_141b5db10 [code]
 *   slot 86 of 0x141b5e098 vtable_141b5e098 [code]
 *   slot 86 of 0x141b5e358 vtable_141b5e358 [code]
 * interface:
 *   signature: void class_141b5db10__vf86(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5db10; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_14033e590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14033e590_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14033e590_32 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* struct s_14033e590_34 * */
    uint8_t _pad_0x90[160];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e590_32) == 308, "");

struct s_14033e590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e590_33) == 492, "");

struct s_14033e590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14033e590_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14033e590_34 * */
    uint8_t _pad_0x68[16];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[79];
    uint64_t f0xc8_64; /* struct s_14033e590_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e590_34) == 208, "");

struct s_14033e590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e590_35) == 492, "");

struct s_14033e590_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e590_36) == 340, "");

// 0x14033e590 class_141b5db10__vf86 (281 bytes)
// likely: that there is no result (heuristic)
void class_141b5db10__vf86(struct class_141b5db10 *this)
{
    struct s_14033e590_32 *v1, *v3;
    struct s_14033e590_34 *v2;

    if (this == NULL) {
        return;
    }
    v1 = (struct s_14033e590_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x80000) != 0) break;
        v1 = (struct s_14033e590_32 *)v1->f0x60_64;
        if (v1 == NULL) {
            return;
        }
    }
    if (v1 == NULL) {
        return;
    }
    do {
        if (v1 != NULL) {
            v2 = (struct s_14033e590_34 *)v1->f0x88_64;
            if (v2 != NULL) {
                for (;;) {
                    if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) != 0) break;
                    v2 = (struct s_14033e590_34 *)v2->f0x60_64;
                    if (v2 == NULL) goto L_b25;
                }
                v3 = v1;
                while (v2 != NULL) {
                    if ((int8_t)v2->f0x78_8 >= 0) {
                        if (*(int32_u *)(v2->f0xc8_64 + 336) > 0) {
                            v1->f0x130_32 = v1->f0x130_32 | 0x800000;
                            goto L_b25;
                        }
                    }
                    v2 = (struct s_14033e590_34 *)v2->f0x60_64;
                    if (v3 == NULL) continue;
                    if (v2 == NULL) {
                        v3 = NULL;
                    } else {
                        while ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) == 0) {
                            v2 = (struct s_14033e590_34 *)v2->f0x60_64;
                            if (v2 == NULL) {
                                v3 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
        }
    L_b25:
        v1 = (struct s_14033e590_32 *)v1->f0x60_64;
        if (this == NULL) continue;
        if (v1 == NULL) {
            this = NULL;
        } else {
            for (;;) {
                if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x80000) != 0) break;
                v1 = (struct s_14033e590_32 *)v1->f0x60_64;
                if (v1 == NULL) {
                    this = NULL;
                    break;
                }
            }
        }
    } while (v1 != NULL);
    return;
}
