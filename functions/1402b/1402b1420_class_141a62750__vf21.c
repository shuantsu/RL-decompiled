/* class_141a62750::vf21 @ 0x1402b1420
 * name: class_141a62750::vf21 (vtable); C name class_141a62750__vf21
 * 486 bytes, 34 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b1437 sub_1402c5800
 *   0x1402b14c0 sub_1402c4250
 *   0x1402b1516 memcpy (import)
 *   0x1402b1567 sub_1402c4290
 *   0x1402b15b7 sub_14027f5e0
 *   0x1402b15f7 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b1420_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[16];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1420_1) == 236, "");

struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x13c_32, f0x140_32, f0x148_64, f0x150_8 */

// 0x1402b1420 class_141a62750__vf21 (486 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf21(struct class_141a62750 *this, struct s_1402b1420_1 *a2)
{
    int32_t v1, v3, v6, v10, v11;
    uint32_t v2, v5, v16;
    void *v4, *v9;
    uint64_t v7, v8, v13, v14;
    int64_t v12;
    uint8_t v15;
    bool v17;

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
    v15 = a2->f0xe8_32;
    if ((v15 & 1) != 0 || (v15 & 2) != 0) {
        v16 = 0;
    } else {
        v16 = 1;
    }
    v17 = v16 != 0;
    this->vt->vf8(this, a2, (uint16_t)(-(int32_t)v17 + 2), v17 ? 0xffff : 0xfffd) /* likely */;
    return;
}
