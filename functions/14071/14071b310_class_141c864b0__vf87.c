/* class_141c864b0::vf87 @ 0x14071b310
 * name: class_141c864b0::vf87 (vtable); C name class_141c864b0__vf87
 * 313 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071b35f memmove (import)
 *   0x14071b373 sub_1402d7bd0
 *   0x14071b395 sub_140324c10
 *   0x14071b3a8 sub_14036d810
 *   0x14071b3e6 memmove (import)
 *   0x14071b403 sub_1402d7bd0
 *   0x14071b437 sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c864b0 (slot 87, overrides class_141c84828::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141c864b0 vtable_141c864b0 [code]
 * interface:
 *   signature: void class_141c864b0__vf87(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c864b0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd4_32, f0xe0_32, f0xf0_64, f0xf8_32, f0xfc_32 */

// 0x14071b310 class_141c864b0__vf87 (313 bytes)
// likely: that there is no result (heuristic)
void class_141c864b0__vf87(struct class_141c864b0 *this, int32_t a2)
{
    uint64_t v1, v5, v7, v8, v9;
    int32_t v2, v3, v4, v6;

    v1 = a2;
    if (a2 >= 0) {
        v2 = this->f0xd0_32;
        if (a2 < v2) {
            v3 = ~a2 + v2;
            if (v3 != 0) {
                memmove(v1 * 28 + this->f0xc8_64, (int64_t)(a2 + 1) * 28 + this->f0xc8_64, (int64_t)v3 * 28) /* likely */;
            }
            this->f0xd0_32 = this->f0xd0_32 - 1;
            v4 = (uint32_t)sub_1402d7bd0(this->f0xd0_32, this->f0xd4_32, 28);
            if ((uint32_t)v4 != this->f0xd4_32) {
                this->f0xd4_32 = v4;
                v5 = this->f0xc8_64;
                if (v5 != 0 || v4 >= 1) {
                    this->f0xc8_64 = sub_140324c10(v5, (uint32_t)(v4 * 28), 8) /* likely */;
                }
            }
            sub_14036d810((void *)this + 200, this->f0xe0_32);
        }
    }
    v6 = ~a2 + this->f0xf8_32;
    if (v6 != 0) {
        v7 = this->f0xf0_64;
        memmove(v7 + v1 * 12, v7 + (int64_t)(a2 + 1) * 12, (int64_t)v6 * 12, v7) /* likely */;
    }
    this->f0xf8_32 = this->f0xf8_32 - 1;
    v8 = sub_1402d7bd0(this->f0xf8_32, this->f0xfc_32, 12);
    if ((uint32_t)v8 != this->f0xfc_32) {
        this->f0xfc_32 = v8;
        v9 = this->f0xf0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            this->f0xf0_64 = sub_140324c10(v9, (uint32_t)(v8 * 3) << 2, 8) /* likely */;
        }
    }
    return;
}
