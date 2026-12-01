/* class_141a60a38::vf6 @ 0x140271760
 * name: class_141a60a38::vf6 (vtable); C name class_141a60a38__vf6
 * 262 bytes, 19 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140271790 (indirect)
 *   0x14027182f (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60a38 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141a60a38 vtable_141a60a38 [code]
 * interface:
 *   signature: void class_141a60a38__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x40_16, f0x48_64, f0x58_64, f0xa0_64 */

struct class_141a629e8; /* likely: a class, its layout is in types.h */

struct s_140271760_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271760_2) == 12, "");

struct s_140271760_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271760_1) == 12, "");

struct class_141a609d0; /* likely: a class, its layout is in types.h */

// 0x140271760 class_141a60a38__vf6 (262 bytes)
// likely: that there is no result (heuristic)
void class_141a60a38__vf6(struct class_141a60a38 *this, struct s_140271760_1 *a2, struct s_140271760_2 *a3, struct class_141a629e8 *a4)
{
    struct class_141a609d0 *v1;
    uint16_t v2, v7;
    uint64_t v3, v4;
    void *v5;
    uint8_t v6;

    v1 = (struct class_141a609d0 *)this->f0xa0_64;
    if (v1 == NULL) {
        if ((uint32_t)(((uint64_t)this->f0x40_16 << 1) + 1) < 2) {
            return;
        }
        v2 = 1;
        do {
            v3 = this->f0x58_64 + ((uint64_t)v2 << 2);
            if ((*(uint8_t *)v3 & 1) == 0) goto continue_b15;
            v4 = *(uint16_u *)(v3 + 2);
            v5 = (void *)(v4 * 96 + this->f0x48_64);
            if (a2->f0x0_f32 > *(float_u *)(v5 + 48) || *(float_u *)(v5 + 32) > a3->f0x0_f32) {
                v6 = 0;
            } else {
                v6 = 1;
            }
            if (a2->f0x8_f32 > *(float_u *)(v5 + 56) || *(float_u *)(v5 + 40) > a3->f0x8_f32) {
                v6 = 0;
            }
            if (a2->f0x4_f32 > *(float_u *)(v5 + 52)) goto continue_b15;
            if (!(*(float_u *)(v5 + 36) > a3->f0x4_f32) && v6 != 0) {
                a4->vt->vf1__purecall(a4, v5) /* likely */;
            }
        continue_b15:
            v7 = v2 + 1;
            v2 = v7;
        } while (v2 < (uint32_t)(((uint64_t)this->f0x40_16 << 1) + 1));
    } else {
        v1->vt->vf6(v1) /* likely */;
    }
    return;
}
