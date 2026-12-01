/* class_141c3a150::vf8 @ 0x1405fa960
 * name: class_141c3a150::vf8 (vtable); C name class_141c3a150__vf8
 * 217 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fa969 sub_1403b2430
 *   0x1405fa971 sub_1403ab8b0
 *   0x1405fa9c4 sub_140324c10
 *   0x1405fa9da memcpy (import)
 *   0x1405fa9fe sub_140324c10
 *   0x1405faa21 sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3a150 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141c3a150 vtable_141c3a150 [code]
 * interface:
 *   signature: i64@rax class_141c3a150__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3a150; /* likely: a class, its layout is in types.h; fields used here: f0x168_64, f0x170_32, f0x174_32, f0x178_64, f0x180_32, f0x184_32 */

// 0x1405fa960 class_141c3a150__vf8 (217 bytes)
// likely: the result (heuristic)
uint64_t class_141c3a150__vf8(struct class_141c3a150 *this)
{
    uint64_t v1, v4, v6;
    int32_t v2;
    uint32_t v3, v5;

    sub_1403b2430(this);
    v1 = sub_1403ab8b0(this);
    if ((int32_t)v1 > 607) {
        return v1;
    }
    if ((void *)&this->f0x178_64 != &this->f0x168_64) {
        v2 = this->f0x170_32;
        this->f0x180_32 = 0;
        v3 = this->f0x184_32;
        if (v2 < 1) {
            if (v3 == 0) {
                v1 = v3;
            } else {
                this->f0x184_32 = 0;
                v4 = this->f0x178_64;
                if (v4 == 0) {
                    v1 = v3;
                } else {
                    v1 = sub_140324c10(v4, 0, 8) /* likely */;
                    this->f0x178_64 = v1;
                }
            }
        } else {
            if (v3 != (uint32_t)v2) {
                this->f0x184_32 = v2;
                this->f0x178_64 = sub_140324c10(this->f0x178_64, (uint32_t)(v2 << 3), 8) /* likely */;
            }
            memcpy(this->f0x178_64, this->f0x168_64, (int64_t)(int32_t)this->f0x170_32 << 3) /* likely */;
            v5 = this->f0x170_32;
            this->f0x180_32 = v5;
            v1 = v5;
        }
    }
    this->f0x170_32 = 0;
    if (this->f0x174_32 != 0) {
        this->f0x174_32 = 0;
        v6 = this->f0x168_64;
        if (v6 != 0) {
            v1 = sub_140324c10(v6, 0, 8) /* likely */;
            this->f0x168_64 = v1;
        }
    }
    return v1;
}
