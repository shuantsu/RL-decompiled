/* class_141a62750::vf20 @ 0x1402b1610
 * name: class_141a62750::vf20 (vtable); C name class_141a62750__vf20
 * 441 bytes, 31 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b1633 sub_1402c5800
 *   0x1402b16b1 sub_1402c4250
 *   0x1402b1707 memcpy (import)
 *   0x1402b1757 sub_1402c4290
 *   0x1402b17a5 sub_14027f5e0
 *   0x1402b17bb (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf20(i64 a0@rcx, i64 a1@rdx, i16 a2@r8 (likely), i16 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b1610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[16];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1610_1) == 233, "");

struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x13c_32, f0x140_32, f0x148_64, f0x150_8 */

// 0x1402b1610 class_141a62750__vf20 (441 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_141a62750__vf20(struct class_141a62750 *this, struct s_1402b1610_1 *a2, uint16_t a3, uint16_t a4)
{
    int32_t v1, v3, v6, v10, v11;
    uint32_t v2, v5;
    void *v4, *v9;
    uint64_t v7, v8, v13, v14;
    int64_t v12;

    sub_1402c5800(a2, (void *)this + 352);
    if (a2->f0xd0_64 == 0) {
        return;
    }
    if ((a2->f0xe8_8 & 1) != 0) {
        sub_14027f5e0(a2, 2);
    } else {
        v1 = this->f0x140_32;
        v2 = this->f0x13c_32;
        if (v2 == (uint32_t)v1) {
            if (v2 != 0) {
                v3 = v2 << 1;
            } else {
                v3 = 1;
            }
            if (v1 < v3) {
                if (v3 == 0) {
                    v4 = NULL;
                } else {
                    v4 = (void *)sub_1402c4250((int64_t)v3 << 3, 16) /* likely */;
                }
                v5 = this->f0x13c_32;
                if ((int32_t)v5 < 1 || v5 < 2) {
                    v6 = 0;
                } else {
                    v7 = this->f0x148_64;
                    v8 = (int64_t)(int32_t)(v5 - 1) << 3;
                    v9 = v4 + v8;
                    if (((uint64_t)v4 > v7 + v8 || (uint64_t)v9 < v7) && ((uint64_t)v4 > (uint64_t)&this->f0x148_64 || (uint64_t)v9 < (uint64_t)&this->f0x148_64)) {
                        memcpy(v4, v7, (int64_t)(int32_t)v5 << 3, v9) /* likely */;
                        v10 = 0;
                        do {
                            v11 = v10 + 1;
                            v10 = v11;
                        } while (v10 < (int32_t)v5);
                        v6 = v11;
                    } else {
                        v6 = 0;
                    }
                }
                if (v6 < (int32_t)v5) {
                    v12 = v6;
                    do {
                        v13 = v12 << 3;
                        *(uint64_u *)(v4 + v13) = *(uint64_u *)(this->f0x148_64 + v13);
                        v12 = v12 + 1;
                    } while (v12 < (int32_t)v5);
                }
                v14 = this->f0x148_64;
                if (v14 != 0) {
                    if (this->f0x150_8 != 0) {
                        sub_1402c4290(v14);
                    }
                    this->f0x148_64 = 0;
                }
                this->f0x148_64 = (uint64_t)v4;
                this->f0x150_8 = 1;
                this->f0x140_32 = v3;
            }
        }
        *(ptr_u *)(this->f0x148_64 + ((int64_t)(int32_t)this->f0x13c_32 << 3)) = a2;
        this->f0x13c_32 = this->f0x13c_32 + 1;
    }
    this->vt->vf8(this, a2, a3, a4) /* likely */;
    return;
}
