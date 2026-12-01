/* class_141c997a8::vf26 @ 0x1407d9630
 * name: class_141c997a8::vf26 (vtable); C name class_141c997a8__vf26
 * 230 bytes, 19 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d968f (indirect)
 *   0x1407d96cf (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c997a8 (slot 26, introduced)
 * vtable slots:
 *   slot 26 of 0x141c997a8 vtable_141c997a8 [code]
 * interface:
 *   signature: i32@rax class_141c997a8__vf26(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c997a8::vf9 at 0x14051c1a3, through class_141c997a8::vf26
 */
struct class_141c997a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x82_16, f0x84_16 */

struct s_1407d9630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9630_32) == 248, "");

struct s_1407d9630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9630_33) == 166, "");

struct s_1407d9630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9630_34) == 166, "");

// 0x1407d9630 class_141c997a8__vf26 (230 bytes)
// likely: the result (heuristic)
int32_t class_141c997a8__vf26(struct class_141c997a8 *this, uint32_t a2)
{
    uint32_t v1, v2, v3, v6;
    struct s_1407d9630_33 *v4;
    struct s_1407d9630_32 *v5;
    struct s_1407d9630_34 *v7;

    if (a2 != 0) {
        return ~(this->f0x10_32 >> 2) & 1;
    }
    v1 = this->f0x10_32;
    v2 = v1 & 8;
    if (((uint8_t)v1 & 4) != 0) {
        if (v2 == 0) {
            v3 = v1;
            v4 = NULL;
        } else {
            v4 = (struct s_1407d9630_33 *)this->vt->vf13_Bytes(this) /* likely */;
            v3 = this->f0x10_32;
        }
    } else if (v2 != 0) {
        v4 = (struct s_1407d9630_33 *)this->vt->vf13_Bytes(this) /* likely */;
        v3 = this->f0x10_32;
    } else {
        v5 = (struct s_1407d9630_32 *)this->f0x8_64;
        v4 = (struct s_1407d9630_33 *)((uint64_t)this->f0x84_16 * 176 + v5->f0xf0_64);
        if (*(uint64_u *)v4 != 0) {
            v3 = v1;
        } else {
            *(ptr_u *)v4 = v5;
            *(uint16_u *)((void *)v4 + 8) = this->f0x84_16;
            v3 = this->f0x10_32;
        }
    }
    v6 = v3 & 8;
    if (((uint8_t)v3 & 4) != 0) {
        if (v6 == 0) {
            if (v4 == NULL || v4->f0xa4_16 == 0) {
                return ~(this->f0x10_32 >> 2) & 1;
            }
            return 0;
        }
        v7 = (struct s_1407d9630_34 *)this->vt->vf12_Bytes(this) /* likely */;
    } else if (v6 != 0) {
        v7 = (struct s_1407d9630_34 *)this->vt->vf12_Bytes(this) /* likely */;
    } else {
        v7 = (struct s_1407d9630_34 *)((uint64_t)this->f0x82_16 * 176 + *(uint64_u *)(this->f0x8_64 + 240));
    }
    if (v7 != NULL && v7->f0xa4_16 != 0) {
        return 0;
    }
    if (v4 != NULL && v4->f0xa4_16 != 0) {
        return 0;
    }
    return ~(this->f0x10_32 >> 2) & 1;
}
