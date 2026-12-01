/* class_141f24608::vf5 @ 0x1410b1730
 * name: class_141f24608::vf5 (vtable); C name class_141f24608__vf5
 * 288 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b1754 sub_1410b2c30
 *   0x1410b1792 sub_1410b18a0
 *   0x1410b1799 sub_1410b12f0
 *   0x1410b182d sub_1410b2ec0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24608 (slot 5, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 5 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i32@rax class_141f24608__vf5(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c_32, f0x54_16, f0x60_32, f0x78_32, f0xd8_32, f0x108_64, f0x110_64 */

struct s_1410b1730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
    uint16_t f0x2f8_16;
    uint8_t _pad_0x2fa[3];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b1730_32) == 767, "");

// 0x1410b1730 class_141f24608__vf5 (288 bytes)
// likely: the result (heuristic)
int32_t class_141f24608__vf5(struct class_141f24608 *this, uint32_t a2, uint8_t a3)
{
    struct s_1410b1730_32 *v1, *v6;
    uint16_t v2;
    uint32_t v3, v4;
    void *v5;
    uint8_t v7;

    if (a2 <= 1) {
        if ((uint32_t)sub_1410b2c30((void *)this + 104, this->f0x78_32) == -1) {
            return 2;
        }
    }
    if (a2 != 1) {
        if (a2 != 0) {
            return 1;
        }
        this->f0x108_64 = this->f0xd8_32 + this->f0x110_64;
        v1 = (struct s_1410b1730_32 *)this->f0x18_64;
        this->f0x2c_32 = 0;
        if (v1 == NULL) {
            v2 = 1;
        } else {
            v2 = v1->f0x2f8_16;
        }
        this->f0x54_16 = v2;
        v3 = 0;
        v4 = 1;
    } else {
        if (a3 != 0) {
            v4 = (uint32_t)sub_1410b12f0(this);
            v5 = (void *)this + 44;
        } else {
            sub_1410b18a0(this, (void *)this + 44);
            v5 = (void *)this + 44;
            v4 = 1;
        }
        v6 = (struct s_1410b1730_32 *)this->f0x18_64;
        v7 = v6->f0x2fd_8;
        if ((v7 & 0x40) != 0) {
            v3 = 0;
        } else {
            v3 = v6->f0x2f4_32;
        }
        v6->f0x2fe_8 = v6->f0x2fe_8 & 0xfe;
        v6->f0x2fd_8 = v7 & 0x3f;
        v6->f0x2f4_32 = 0;
        *(uint32_u *)v5 = *(uint32_u *)v5 + v3;
    }
    sub_1410b2ec0((void *)this + 104, (uint16_t)v3, *(uint16_u *)((void *)this + (this->f0x54_16 == 1 ? (uint32_t)222 : 210)));
    this->f0x60_32 = 3;
    return v4;
}
