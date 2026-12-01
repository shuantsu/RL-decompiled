/* class_141a62750::vf13 @ 0x1402b1040
 * name: class_141a62750::vf13 (vtable); C name class_141a62750__vf13
 * 398 bytes, 28 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b10b8 sub_1402c4250
 *   0x1402b110e memcpy (import)
 *   0x1402b1157 sub_1402c4290
 *   0x1402b11b2 sub_1402c3310
 * tail calls:
 *   sub_1402c3310
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf13(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b1040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1402c3310_0 * */
    uint64_t f0x30_64; /* struct s_1402c3310_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1040_1) == 56, "");

struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x11c_32, f0x120_32, f0x128_64, f0x130_8 */

struct s_1402c3310_0; /* likely: accessed elsewhere (types.h) */

// 0x1402b1040 class_141a62750__vf13 (398 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf13(struct class_141a62750 *this, struct s_1402b1040_1 *a2, uint8_t a3)
{
    int32_t v1, v3, v6, v10, v11;
    uint32_t v2, v5;
    void *v4, *v9;
    uint64_t v7, v8, v13, v14;
    int64_t v12;

    v1 = this->f0x120_32;
    v2 = this->f0x11c_32;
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
            v5 = this->f0x11c_32;
            if ((int32_t)v5 < 1 || v5 < 2) {
                v6 = 0;
            } else {
                v7 = this->f0x128_64;
                v8 = (int64_t)(int32_t)(v5 - 1) << 3;
                v9 = v4 + v8;
                if (((uint64_t)v4 > v7 + v8 || (uint64_t)v9 < v7) && ((uint64_t)v4 > (uint64_t)&this->f0x128_64 || (uint64_t)v9 < (uint64_t)&this->f0x128_64)) {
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
                    *(uint64_u *)(v4 + v13) = *(uint64_u *)(this->f0x128_64 + v13);
                    v12 = v12 + 1;
                } while (v12 < (int32_t)v5);
            }
            v14 = this->f0x128_64;
            if (v14 != 0) {
                if (this->f0x130_8 != 0) {
                    sub_1402c4290(v14);
                }
                this->f0x128_64 = 0;
            }
            this->f0x128_64 = (uint64_t)v4;
            this->f0x130_8 = 1;
            this->f0x120_32 = v3;
        }
    }
    *(ptr_u *)(this->f0x128_64 + ((int64_t)(int32_t)this->f0x11c_32 << 3)) = a2;
    this->f0x11c_32 = this->f0x11c_32 + 1;
    if (a3 == 0) {
        return;
    }
    sub_1402c3310(a2->f0x28_64, a2);
    sub_1402c3310(a2->f0x30_64, a2); return;
}
