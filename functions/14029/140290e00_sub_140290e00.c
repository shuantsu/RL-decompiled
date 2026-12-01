/* sub_140290e00 @ 0x140290e00
 * 488 bytes, 28 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140290efe sub_1402c4250
 *   0x140290f4a sub_1402c4290
 *   0x140290f89 sub_14028f700
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61258 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140290e00(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61258; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x18_64, f0x20_8, f0x40_64, f0x60_64 */

// 0x140290e00 sub_140290e00 (488 bytes)
// likely: that there is no result (heuristic)
void sub_140290e00(struct class_141a61258 *this, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v7, v9, v14;
    int32_t v2, v3, v4, v6, v8, v11, v15, v16, v18, v23;
    void *v10;
    uint64_t v12, v13, v17, v19, v20, v21, v22, v24;

    v1 = (a3 << 16) | a2;
    v2 = v1 + ~(v1 << 15);
    v3 = this->f0x10_32;
    v4 = ((v2 >> 10) ^ v2) * 9;
    v5 = (v4 >> 6) ^ v4;
    v6 = v5 + ~(v5 << 11);
    v7 = (v6 >> 16) ^ v6;
    v8 = (v3 - 1) & v7;
    v9 = *(uint32_u *)(this->f0x40_64 + ((int64_t)v8 << 2));
    if (v9 != -1) {
        v10 = (void *)this->f0x18_64;
        v11 = v9;
        for (;;) {
            v12 = v11;
            v13 = (v12 << 4) + (uint64_t)v10;
            if (*(uint32_u *)v13 == a2 && *(uint32_u *)(v13 + 4) == a3) break;
            v14 = *(uint32_u *)(this->f0x60_64 + (v12 << 2));
            if (v14 == -1) goto L_b8;
            v11 = v14;
        }
        if (v11 != -1 && v13 != 0) {
            return;
        }
    }
L_b8:
    v15 = this->f0xc_32;
    if (v15 == v3) {
        if (v15 != 0) {
            v16 = v15 << 1;
        } else {
            v16 = 1;
        }
        if (v3 < v16) {
            if (v16 == 0) {
                v17 = 0;
            } else {
                v17 = sub_1402c4250((int64_t)v16 << 4, 16) /* likely */;
            }
            v18 = this->f0xc_32;
            if (v18 >= 1) {
                v19 = 0;
                v20 = v18;
                do {
                    v19 = v19 + 16;
                    *(uint128_u *)(v19 + v17 - 16) = *(uint128_u *)(v19 + this->f0x18_64 - 16);
                    v20 = v20 - 1;
                } while (v20 != 0);
            }
            v21 = this->f0x18_64;
            if (v21 != 0) {
                if (this->f0x20_8 != 0) {
                    sub_1402c4290(v21);
                }
                this->f0x18_64 = 0;
            }
            this->f0x20_8 = 1;
            this->f0x18_64 = v17;
            this->f0x10_32 = v16;
        }
    }
    this->f0xc_32 = this->f0xc_32 + 1;
    v22 = ((int64_t)v15 << 4) + this->f0x18_64;
    if (v3 >= (int32_t)this->f0x10_32) {
        v23 = v8;
    } else {
        sub_14028f700(this);
        v23 = (this->f0x10_32 - 1) & v7;
    }
    *(uint32_u *)v22 = a2;
    *(uint32_u *)(v22 + 4) = a3;
    *(uint64_u *)(v22 + 8) = 0;
    v24 = (int64_t)v23 << 2;
    *(uint32_u *)(this->f0x60_64 + ((int64_t)v15 << 2)) = *(uint32_u *)(v24 + this->f0x40_64);
    *(uint32_u *)(v24 + this->f0x40_64) = v15;
    return;
}
