/* class_141c997a8::vf4 @ 0x1407d3040
 * name: class_141c997a8::vf4 (vtable); C name class_141c997a8__vf4
 * 260 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d3084 (indirect)
 *   0x1407d30eb (indirect)
 *   0x1407d312b (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c997a8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141c997a8 vtable_141c997a8 [code]
 * interface:
 *   signature: i64@rax class_141c997a8__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c997a8::vf5 at 0x1407ba003, through class_141c997a8::vf4
 */
struct class_141c997a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x82_16, f0x84_16 */

struct s_1407d3040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3040_32) == 248, "");

// 0x1407d3040 class_141c997a8__vf4 (260 bytes)
// likely: the result (heuristic)
uint64_t class_141c997a8__vf4(struct class_141c997a8 *this, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    void *v5;
    struct s_1407d3040_32 *v6;

    v1 = this->f0x10_32;
    if ((v1 & 4) != 0) {
        if ((v1 & 8) == 0) {
            v2 = 0;
        } else {
            v2 = this->vt->vf12_Bytes(this) /* likely */;
        }
    } else if ((v1 & 8) != 0) {
        v2 = this->vt->vf12_Bytes(this) /* likely */;
    } else {
        v2 = (uint64_t)this->f0x82_16 * 176 + *(uint64_u *)(this->f0x8_64 + 240);
    }
    v3 = this->f0x10_32;
    v4 = v3 & 0xc;
    if (a2 != v2) {
        if (v4 == 0) {
            return (uint64_t)this->f0x82_16 * 176 + *(uint64_u *)(this->f0x8_64 + 240);
        }
        if (((uint8_t)v3 & 8) == 0) {
            return 0;
        }
        v5 = (void *)this->vt->vf12_Bytes(this) /* likely */;
    } else {
        if (v4 == 0) {
            v6 = (struct s_1407d3040_32 *)this->f0x8_64;
            v5 = (void *)((uint64_t)this->f0x84_16 * 176 + v6->f0xf0_64);
            if (*(uint64_u *)v5 != 0) {
                return (uint64_t)v5;
            }
            *(ptr_u *)v5 = v6;
            *(uint16_u *)(v5 + 8) = this->f0x84_16;
            return (uint64_t)v5;
        }
        if (((uint8_t)v3 & 8) == 0) {
            return 0;
        }
        v5 = (void *)this->vt->vf13_Bytes(this) /* likely */;
    }
    return (uint64_t)v5;
}
