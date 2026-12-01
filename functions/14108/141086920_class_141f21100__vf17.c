/* class_141f21100::vf17 @ 0x141086920
 * name: class_141f21100::vf17 (vtable); C name class_141f21100__vf17
 * 175 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108692d class_141f20fe0::vf17
 *   0x141086954 sub_1410868a0
 *   0x1410869a4 (indirect)
 *   0x1410869bf (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21100 (slot 17, overrides class_141f20fe0::vf17; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 17 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 17 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i32@rax class_141f21100__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x54_16, f0x58_64, f0x78_32, f0x7c_16, f0x7e_8 */

// 0x141086920 class_141f21100__vf17 (175 bytes)
// likely: the result (heuristic)
int32_t class_141f21100__vf17(struct class_141f21100 *this)
{
    uint8_t v1;
    void *v2, *v3;
    uint8_t local_18[8];
    uint32_t local_10;

    class_141f20fe0__vf17((struct class_141f20fe0 *)this);
    v1 = this->f0x7e_8;
    this->f0x7c_16 = 1;
    if ((v1 & 0x40) != 0) {
        if ((v1 & 0x20) == 0 || this->f0x58_64 == 0) {
            this->f0x54_16 = 2;
        } else {
            if ((uint32_t)sub_1410868a0(this, this->f0x78_32) != 1) {
                return 2;
            }
            this->f0x7e_8 = ((this->f0x78_32 == this->f0x34_32 + this->f0x30_32) | (this->f0x7e_8 & 0xfe)) & 0xbf;
        }
    }
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, local_18) /* likely */;
        v3 = (void *)this->f0x58_64;
        local_10 = 0;
        VCALL(v3, 5)(v3, local_18) /* likely */;
    }
    return 1;
}
