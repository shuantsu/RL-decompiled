/* class_141f21100::vf38 @ 0x141086610
 * name: class_141f21100::vf38 (vtable); C name class_141f21100__vf38
 * 247 bytes, 11 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141086682 (indirect)
 *   0x1410866b7 (indirect)
 *   0x1410866ce (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21100 (slot 38, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 38 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 38 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i32@rax class_141f21100__vf38(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f21100::vf40 at 0x14108659c, through class_141f21100::vf38
 * virtual caller (likely): class_141f21100::vf40 at 0x1410865b8, through class_141f21100::vf38
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x58_64, f0x60_64, f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x78_32, f0x7c_16, f0x7e_8 */

// 0x141086610 class_141f21100__vf38 (247 bytes)
// likely: the result (heuristic)
int32_t class_141f21100__vf38(struct class_141f21100 *this, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v7, v8, v10;
    uint16_t v3, v11, v12;
    uint8_t v5;
    bool v6;
    void *v9, *v13, *v14;
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = this->f0x70_32;
    v2 = this->f0x68_32;
    this->f0x60_64 = a2;
    this->f0x6c_32 = v1;
    v3 = this->f0x7c_16;
    v4 = v2 + v1;
    this->f0x70_32 = v4;
    v5 = (this->f0x7e_8 & 0xf7) | (a3 << 3);
    this->f0x7e_8 = v5;
    v6 = v3 == 1;
    if (v6) {
        v7 = this->f0x34_32 + this->f0x30_32;
    } else {
        v7 = this->f0x78_32;
    }
    if (v4 < v7) {
        return 1;
    }
    v8 = v7 - v1;
    this->f0x68_32 = v8;
    if (v6) {
        this->f0x7e_8 = v5 | 1;
    } else {
        v9 = (void *)this->f0x58_64;
        v10 = this->f0x74_32;
        if ((uint32_t)VCALL(v9, 14)(v9, v10, 0, v8) /* likely */ != 1) {
            return 2;
        }
        v11 = this->f0x7c_16;
        this->f0x70_32 = v10;
        v12 = v11 != 0 ? (uint16_t)(v11 - 1) : 0;
        this->f0x7e_8 = this->f0x7e_8 | 0x40;
        this->f0x7c_16 = v12;
        if (v12 == 1) {
            v13 = (void *)this->f0x58_64;
            VCALL(v13, 4)(v13, local_18) /* likely */;
            v14 = (void *)this->f0x58_64;
            local_10 = 0;
            VCALL(v14, 5)(v14, local_18) /* likely */;
            return 1;
        }
    }
    return 1;
}
