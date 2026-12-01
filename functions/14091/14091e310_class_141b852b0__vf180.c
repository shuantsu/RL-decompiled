/* class_141b852b0::vf180 @ 0x14091e310
 * name: class_141b852b0::vf180 (vtable); C name class_141b852b0__vf180
 * 152 bytes, 17 blocks, 47 instructions; found by Pointer (Medium confidence); state ok
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * globals:
 *   0x1422c42a0 g_1422c42a0 read 4
 * class: class_141b852b0 (slot 180, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 180 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 180 of 0x141b86860 vtable_141b86860 [code]
 *   slot 180 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 180 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 180 of 0x141bace08 vtable_141bace08 [code]
 *   slot 180 of 0x141c01358 vtable_141c01358 [code]
 *   slot 180 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 180 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 180 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 180 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 180 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 180 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 180 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 180 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i64@rax class_141b852b0__vf180(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf168 at 0x14091e306, through class_141b852b0::vf180
 * virtual caller (likely): class_141b852b0::vf104 at 0x14091fa40, through class_141b852b0::vf180
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x268_32, f0x270_64, f0x278_32, f0x288_64 */

struct s_14091e310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e310_32) == 108, "");

struct s_14091e310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* struct s_14091e310_34 * */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e310_33) == 420, "");

struct s_14091e310_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[44];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e310_34) == 56, "");

// 0x14091e310 class_141b852b0__vf180 (152 bytes)
// likely: the result (heuristic)
uint64_t class_141b852b0__vf180(struct class_141b852b0 *this, int32_t a2, int32_t a3)
{
    uint64_t v1, v2;
    struct s_14091e310_32 *v3;
    struct s_14091e310_33 *v4;
    int32_t v5;
    struct s_14091e310_34 *v6;
    int64_t v7;

    if (*(uint32_u *)&g_1422c42a0 == 0) {
        if (a2 < 0) goto L_14091e35b;
    } else {
        if (a2 < 0) goto L_14091e35b;
        if (a2 < (int32_t)this->f0x278_32) {
            v1 = *(uint64_u *)(this->f0x270_64 + ((int64_t)a2 << 3));
            if (v1 != 0) {
                return v1;
            }
        }
    }
    if (a2 < (int32_t)this->f0x268_32) {
        v2 = *(uint64_u *)(this->f0x260_64 + ((int64_t)a2 << 3));
        if (v2 != 0) {
            return v2;
        }
    }
L_14091e35b:
    v3 = (struct s_14091e310_32 *)this->f0x288_64;
    if (v3 == NULL) {
        return 0;
    }
    if (a3 >= (int32_t)v3->f0x68_32) {
        return 0;
    }
    v4 = *(ptr_u *)(v3->f0x60_64 + ((int64_t)a3 << 3));
    v5 = v4->f0x1a0_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = (struct s_14091e310_34 *)v4->f0x198_64;
    v7 = 0;
    while (v6->f0x34_32 != (uint32_t)a2) {
        v7 = v7 + 1;
        if (v7 >= v5) {
            return 0;
        }
        v6 = (void *)v6 + 80;
    }
    return v6->f0x0_64;
}
