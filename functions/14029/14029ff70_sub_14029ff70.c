/* sub_14029ff70 @ 0x14029ff70
 * 331 bytes, 24 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029ffd5 sub_1402c4250
 *   0x1402a003f sub_1402c4290
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b861d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14029ff70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b861d0; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0x28_32, f0x30_64, f0x38_8 */

// 0x14029ff70 sub_14029ff70 (331 bytes)
// likely: that there is no result (heuristic)
void sub_14029ff70(struct class_141b861d0 *this, void *a2, uint32_t a3)
{
    int32_t v1, v3, v4, v6, v13;
    uint32_t v2;
    uint64_t v5, v8, v9, v10, v11, v12;
    void *v7;

    v1 = this->f0x28_32;
    v2 = this->f0x24_32;
    if (v2 != (uint32_t)v1) {
        v3 = v2;
    } else {
        if (v2 != 0) {
            v4 = v2 << 1;
        } else {
            v4 = 1;
        }
        if (v1 >= v4) {
            v3 = v2;
        } else {
            if (v4 == 0) {
                v5 = 0;
            } else {
                v5 = sub_1402c4250((int64_t)v4 * 48, 16) /* likely */;
            }
            v6 = this->f0x24_32;
            if (v6 < 1) {
                v7 = (void *)this + 48;
                v3 = v6;
            } else {
                v8 = v5;
                v9 = v6;
                do {
                    if (v8 != 0) {
                        v10 = v8 - v5 + this->f0x30_64;
                        *(uint128_u *)v8 = *(uint128_u *)v10;
                        *(uint128_u *)(v8 + 16) = *(uint128_u *)(v10 + 16);
                        *(uint128_u *)(v8 + 32) = *(uint128_u *)(v10 + 32);
                    }
                    v8 = v8 + 48;
                    v9 = v9 - 1;
                } while (v9 != 0);
                v7 = (void *)this + 48;
                v3 = this->f0x24_32;
            }
            v11 = *(uint64_u *)v7;
            if (v11 != 0) {
                if (this->f0x38_8 != 0) {
                    sub_1402c4290(v11);
                }
                v3 = this->f0x24_32;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)v7 = v5;
            this->f0x38_8 = 1;
            this->f0x28_32 = v4;
        }
    }
    v12 = (int64_t)v3 * 48 + this->f0x30_64;
    if (v12 != 0) {
        *(uint128_u *)v12 = *(uint128_u *)a2;
        *(uint128_u *)(v12 + 16) = *(uint128_u *)(a2 + 16);
        *(uint128_u *)(v12 + 32) = *(uint128_u *)(a2 + 32);
    }
    v13 = this->f0x24_32;
    this->f0x24_32 = v13 + 1;
    *(uint32_u *)(this->f0x30_64 + (int64_t)v13 * 48 + 36) = a3;
    return;
}
