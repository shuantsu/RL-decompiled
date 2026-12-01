/* class_142070868::vf65 @ 0x14173eaa0
 * name: class_142070868::vf65 (vtable); C name class_142070868__vf65
 * 285 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173eabb (indirect)
 *   0x14173eaec (indirect)
 *   0x14173eb0a sub_1413d1040
 *   0x14173eb55 sub_1413d0d30
 *   0x14173eb68 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 65, overrides class_1420107d0::vf65) [likely]
 * vtable slots:
 *   slot 65 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i32@rax class_142070868__vf65(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173eaa0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4514 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173eaa0_2) == 36, "");

struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x148_64, f0x150_64 */

struct s_14173eaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173eaa0_32) == 24, "");

struct s_14173eaa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173eaa0_33) == 8, "");

// 0x14173eaa0 class_142070868__vf65 (285 bytes)
// likely: the result (heuristic)
int32_t class_142070868__vf65(struct class_142070868 *this, struct s_1413903d0_2 *a2, struct s_14173eaa0_2 *a3)
{
    uint64_t v1, v2;
    struct s_14173eaa0_33 *v3;
    uint32_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    a3->f0x0_64 = 0;
    if ((uint8_t)this->vt->vf59(this) /* likely */ == 0) {
        return 2;
    }
    if (a3->f0x10_64 == (uint64_t)this) {
        return 2;
    }
    if ((uint8_t)this->vt->vf86(this, *(uint64_u *)(this->f0x20_64 + 16), a3->f0x20_32) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)sub_1413d1040(this, &shadow_0, a2, 1, 0) == 0) {
        return 2;
    }
    if (this->f0x150_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x148_64);
            if (v3 == NULL) goto continue_b9;
            sub_1413d0d30(v3, shadow_2, &shadow_0, 1, 0);
            if ((uint8_t)VCALL(v3, 64)(v3, shadow_2, 1) /* likely */ != 0) {
                a3->f0x0_64 = (uint64_t)this;
                return 1;
            }
        continue_b9:
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < this->f0x150_64);
    }
    v4 = shadow_0_4;
    a3->f0x8_32 = shadow_0;
    a3->f0xc_32 = v4;
    return 3;
}
