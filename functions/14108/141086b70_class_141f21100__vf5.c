/* class_141f21100::vf5 @ 0x141086b70
 * name: class_141f21100::vf5 (vtable); C name class_141f21100__vf5
 * 205 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141086b91 (indirect)
 *   0x141086bac (indirect)
 *   0x141086bb4 sub_141086820
 *   0x141086bf7 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21100 (slot 5, overrides sub_14028edf0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 5 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 5 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i64@rax class_141f21100__vf5(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_8, f0x2c_32, f0x54_16, f0x58_64 */

struct s_141086b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint16_t f0x2f8_16;
    uint8_t _pad_0x2fa[3];
    uint8_t f0x2fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086b70_32) == 766, "");

// 0x141086b70 class_141f21100__vf5 (205 bytes)
// likely: the result (heuristic)
uint64_t class_141f21100__vf5(struct class_141f21100 *this, uint32_t a2, uint8_t a3)
{
    struct s_141086b70_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    if (a2 != 1) {
        if (a2 != 0) {
            if (a2 == 2) {
                this->f0x20_8 = this->f0x20_8 ^ (((*(uint8_t *)(this->f0x18_64 + 765) >> 4) ^ this->f0x20_8) & (uint8_t)a2);
            }
        } else {
            v1 = (struct s_141086b70_32 *)this->f0x18_64;
            this->f0x2c_32 = a2;
            if (v1 == NULL) {
                v2 = 1;
            } else {
                v2 = v1->f0x2f8_16;
            }
            v3 = (void *)(uint64_t)this->vt;
            this->f0x54_16 = v2;
            v4 = ((struct class_141f21100_vtbl *)v3)->vf39(this, 0) /* likely */;
            if ((uint32_t)v4 != 1) {
                return v4;
            }
        }
    } else {
        if (a3 != 0) {
            v5 = sub_141086820(this);
        } else {
            if ((uint32_t)this->vt->vf39(this, this->f0x2c_32) /* likely */ == 1) {
                v6 = (void *)this->f0x58_64;
                return VCALL(v6, 11)(v6) /* likely */;
            }
            v5 = this->vt->vf39(this, 0) /* likely */;
        }
        if ((uint32_t)v5 != 1) {
            return v5;
        }
    }
    v6 = (void *)this->f0x58_64;
    return VCALL(v6, 11)(v6) /* likely */;
}
