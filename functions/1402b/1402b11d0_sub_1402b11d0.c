/* sub_1402b11d0 @ 0x1402b11d0
 * 591 bytes, 21 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b1245 sub_1402c4250
 *   0x1402b1336 sub_1402c4290
 *   0x1402b1402 sub_1402bce10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a625c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1402b11d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402bce10_2; /* likely: accessed elsewhere (types.h) */

struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0x6c_32, f0x70_32, f0x78_64, f0x80_8 */

struct s_1402bce10_1; /* likely: accessed elsewhere (types.h) */

// 0x1402b11d0 sub_1402b11d0 (591 bytes)
// likely: the result (heuristic)
struct s_1402bce10_1 *sub_1402b11d0(struct class_141a625c8 *this, struct s_1402bce10_2 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    uint64_t v1, v2, v3, v4, v5, v14, v17, v18, v19, v20;
    uint32_t v6, v7, v8, v9, v12;
    int32_t v10, v11, v13, v15;
    void *v16;
    struct s_1402bce10_1 *v21;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a10;
    v5 = a9;
    v6 = a5;
    v7 = a11;
    v8 = a12;
    v9 = a13;
    v10 = this->f0x6c_32;
    v11 = this->f0x70_32;
    if (v10 != v11) {
        v12 = v10;
    } else {
        if (v10 != 0) {
            v13 = v10 << 1;
        } else {
            v13 = 1;
        }
        if (v11 >= v13) {
            v12 = v10;
        } else {
            if (v13 == 0) {
                v14 = 0;
            } else {
                v14 = sub_1402c4250((int64_t)v13 * 208, 16) /* likely */;
            }
            v15 = this->f0x6c_32;
            if (v15 < 1) {
                v16 = (void *)this + 120;
                v12 = v15;
            } else {
                v17 = v14;
                v18 = v15;
                do {
                    if (v17 != 0) {
                        v19 = this->f0x78_64 - v14 + v17;
                        *(uint128_u *)v17 = *(uint128_u *)v19;
                        *(uint128_u *)(v17 + 16) = *(uint128_u *)(v19 + 16);
                        *(uint128_u *)(v17 + 32) = *(uint128_u *)(v19 + 32);
                        *(uint128_u *)(v17 + 48) = *(uint128_u *)(v19 + 48);
                        *(uint128_u *)(v17 + 64) = *(uint128_u *)(v19 + 64);
                        *(uint128_u *)(v17 + 80) = *(uint128_u *)(v19 + 80);
                        *(uint128_u *)(v17 + 96) = *(uint128_u *)(v19 + 96);
                        *(uint128_u *)(v17 + 112) = *(uint128_u *)(v19 + 112);
                        *(uint128_u *)(v17 + 128) = *(uint128_u *)(v19 + 128);
                        *(uint128_u *)(v17 + 144) = *(uint128_u *)(v19 + 144);
                        *(uint128_u *)(v17 + 160) = *(uint128_u *)(v19 + 160);
                        *(uint128_u *)(v17 + 176) = *(uint128_u *)(v19 + 176);
                        *(uint128_u *)(v17 + 192) = *(uint128_u *)(v19 + 192);
                    }
                    v17 = v17 + 208;
                    v18 = v18 - 1;
                } while (v18 != 0);
                v16 = (void *)this + 120;
                v12 = this->f0x6c_32;
            }
            v20 = *(uint64_u *)v16;
            if (v20 != 0) {
                if (this->f0x80_8 != 0) {
                    sub_1402c4290(v20);
                }
                v12 = this->f0x6c_32;
                *(uint64_u *)v16 = 0;
            }
            *(uint64_u *)v16 = v14;
            this->f0x80_8 = 1;
            this->f0x70_32 = v13;
        }
    }
    this->f0x6c_32 = v12 + 1;
    v21 = (struct s_1402bce10_1 *)((int64_t)v10 * 208 + this->f0x78_64);
    *(uint32_u *)((void *)v21 + 172) = v6;
    sub_1402bce10(this, v21, a2, a3, a4, v1, v2, v3, v5, v4, v7, v8, v9);
    return v21;
}
