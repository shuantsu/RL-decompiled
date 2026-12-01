/* class_141cdac60::vf8 @ 0x1408c9640
 * name: class_141cdac60::vf8 (vtable); C name class_141cdac60__vf8
 * 408 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c9649 sub_1403b2430
 *   0x1408c9651 sub_1403ab8b0
 *   0x1408c9678 sub_1403ab8b0
 *   0x1408c96ed sub_140324c10
 *   0x1408c96fe sub_1407025f0
 *   0x1408c97c6 sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141cdac60 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141cdac60 vtable_141cdac60 [code]
 * interface:
 *   signature: i64@rax class_141cdac60__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdac60; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x9c_32, f0xa0_64, f0xa8_32, f0xac_32, f0xb0_32, f0xb8_64, f0xc0_32, f0xc4_32 */

// 0x1408c9640 class_141cdac60__vf8 (408 bytes)
// likely: the result (heuristic)
uint64_t class_141cdac60__vf8(struct class_141cdac60 *this)
{
    int64_t v1;
    uint32_t v2, v12, v13;
    struct class_141cdac60 *v3;
    int32_t v4, v8, v9;
    uint64_t v5, v6, v7, v10, v11, v14;

    sub_1403b2430(this);
    if ((int32_t)sub_1403ab8b0(this) <= 663) {
        this->f0xb0_f32 = 1.0f / this->f0x9c_f32;
    }
    v1 = sub_1403ab8b0(this);
    if ((int32_t)v1 > 667) {
        return v1;
    }
    v2 = this->f0x10_32;
    if ((v2 >> 25) & 1) {
        return v2;
    }
    v3 = this;
    do {
        v1 = v3->f0x10_32;
        if (((uint64_t)v1 & 0x600) != 0) {
            return v1;
        }
        v3 = (struct class_141cdac60 *)v3->f0x40_64;
    } while (v3 != NULL);
    v4 = this->f0xa8_32;
    this->f0xc0_32 = (uint32_t)(uint64_t)v3;
    if (this->f0xc4_32 != (uint32_t)v4) {
        this->f0xc4_32 = v4;
        v5 = this->f0xb8_64;
        if (v5 != 0 || v4 >= 1) {
            this->f0xb8_64 = sub_140324c10(v5, (uint32_t)(v4 * 40), 8) /* likely */;
        }
    }
    v1 = sub_1407025f0((void *)this + 184, this->f0xa8_32);
    if ((int32_t)this->f0xa8_32 >= 1) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v6 = v6 + 76;
            v7 = v7 + 40;
            v9 = v8 + 1;
            v10 = this->f0xa0_64 + v6;
            v11 = v7 + this->f0xb8_64;
            *(uint32_u *)(v11 - 40) = *(uint32_u *)(v10 - 76);
            *(uint64_u *)(v11 - 36) = *(uint64_u *)(v10 - 72);
            *(uint32_u *)(v11 - 28) = *(uint32_u *)(v10 - 64);
            *(uint64_u *)(v11 - 12) = *(uint64_u *)(v10 - 24);
            *(uint32_u *)(v11 - 4) = *(uint32_u *)(v10 - 16);
            *(uint64_u *)(v11 - 24) = *(uint64_u *)(v10 - 48);
            v12 = *(uint32_u *)(v10 - 40);
            *(uint32_u *)(v11 - 16) = v12;
            v8 = v9;
        } while (v8 < (int32_t)this->f0xa8_32);
        v1 = v12;
    }
    v13 = this->f0xac_32;
    this->f0xa8_32 = 0;
    if (v13 != 0) {
        this->f0xac_32 = 0;
        v14 = this->f0xa0_64;
        if (v14 != 0) {
            v1 = sub_140324c10(v14, 0, 8) /* likely */;
            this->f0xa0_64 = v1;
        }
    }
    return v1;
}
