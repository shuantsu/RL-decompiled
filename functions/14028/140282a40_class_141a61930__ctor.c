/* class_141a61930::class_141a61930 @ 0x140282a40
 * name: class_141a61930::class_141a61930 (vtable); C name class_141a61930__ctor
 * 627 bytes, 27 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6360
 * calls:
 *   0x140282a6d class_141a61ca0::class_141a61ca0
 *   0x140282ac6 sub_1402c4250
 *   0x140282b19 sub_1402c4290
 *   0x140282c8d sub_1402ad7d0
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61930 g_141a61930 stored
 * constructor candidate of class_141a61930 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a61930__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61930; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x7c_32, f0x7c_64, f0x80_32, f0x88_64, f0x90_8 */

struct s_140282a40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282a40_1) == 12, "");

// 0x140282a40 class_141a61930__ctor (627 bytes)
// likely: the result (heuristic)
struct class_141a61930 *class_141a61930__ctor(struct class_141a61930 *this, struct s_140282a40_1 *a2, int32_t a3, int32_t a4)
{
    uint64_t v1, v4, v6, v7, v8, v9, v10, v11, v13, v16, v20, v24, v28, v30, v33;
    int64_t v2, v12;
    int32_t v3, v5;
    uint32_t v14, v15, v18, v19, v22, v23, v26, v27, v31, v32;
    void *v17, *v21, *v25, *v29;

    v1 = a4;
    v2 = a3;
    class_141a61ca0__ctor((struct class_141a61ca0 *)this);
    this->vt = (void *)&g_141a61930;
    this->f0x90_8 = 1;
    this->f0x88_64 = 0;
    this->f0x7c_64 = 0;
    this->f0x8_32 = 4;
    v3 = this->f0x7c_32;
    if (a3 >= v3) {
        if (a3 > v3) {
            if (a3 >= 1) {
                if (a3 == 0) {
                    v4 = 0;
                } else {
                    v4 = sub_1402c4250(v2 << 4, 16) /* likely */;
                }
                v5 = this->f0x7c_32;
                if (v5 >= 1) {
                    v6 = v4;
                    v7 = v5;
                    do {
                        if (v6 != 0) {
                            *(uint128_u *)v6 = *(uint128_u *)(v6 - v4 + this->f0x88_64);
                        }
                        v6 = v6 + 16;
                        v7 = v7 - 1;
                    } while (v7 != 0);
                }
                v8 = this->f0x88_64;
                if (v8 != 0 && this->f0x90_8 != 0) {
                    sub_1402c4290(v8);
                }
                this->f0x90_8 = 1;
                this->f0x88_64 = v4;
                this->f0x80_32 = a3;
            }
        }
        if (v3 < a3) {
            v9 = (int64_t)v3 << 4;
            v10 = v2 - v3;
            do {
                v11 = this->f0x88_64 + v9;
                if (v11 != 0) {
                    *(uint128_u *)v11 = __undef128();
                }
                v9 = v9 + 16;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
    }
    this->f0x7c_32 = a3;
    if (a3 < 4) {
        v12 = 0;
    } else {
        v13 = 0;
        v12 = 0;
        do {
            v14 = a2->f0x4_32;
            v15 = a2->f0x8_32;
            v16 = this->f0x88_64 + v13;
            *(uint32_u *)v16 = a2->f0x0_32;
            *(uint32_u *)(v16 + 4) = v14;
            *(uint32_u *)(v16 + 8) = v15;
            *(uint32_u *)(v16 + 12) = 0;
            v17 = (void *)a2 + v1;
            v18 = *(uint32_u *)(v17 + 4);
            v19 = *(uint32_u *)(v17 + 8);
            v20 = this->f0x88_64 + v13;
            *(uint32_u *)(v20 + 16) = *(uint32_u *)v17;
            *(uint32_u *)(v20 + 20) = v18;
            *(uint32_u *)(v20 + 24) = v19;
            *(uint32_u *)(v20 + 28) = 0;
            v21 = v17 + v1;
            v22 = *(uint32_u *)(v21 + 4);
            v23 = *(uint32_u *)(v21 + 8);
            v24 = this->f0x88_64 + v13;
            *(uint32_u *)(v24 + 32) = *(uint32_u *)v21;
            *(uint32_u *)(v24 + 36) = v22;
            *(uint32_u *)(v24 + 40) = v23;
            *(uint32_u *)(v24 + 44) = 0;
            v25 = v21 + v1;
            v26 = *(uint32_u *)(v25 + 4);
            v27 = *(uint32_u *)(v25 + 8);
            v28 = this->f0x88_64 + v13;
            *(uint32_u *)(v28 + 48) = *(uint32_u *)v25;
            *(uint32_u *)(v28 + 52) = v26;
            *(uint32_u *)(v28 + 56) = v27;
            *(uint32_u *)(v28 + 60) = 0;
            a2 = v25 + v1;
            v12 = v12 + 4;
            v13 = v13 + 64;
        } while (v12 < v2 - 3);
    }
    v29 = (void *)a2 + 8;
    v30 = v12 << 4;
    while (v12 < v2) {
        v31 = *(uint32_u *)(v29 - 4);
        v32 = *(uint32_u *)v29;
        v33 = this->f0x88_64 + v30;
        *(uint32_u *)v33 = *(uint32_u *)(v29 - 8);
        *(uint32_u *)(v33 + 4) = v31;
        *(uint32_u *)(v33 + 8) = v32;
        *(uint32_u *)(v33 + 12) = 0;
        v12 = v12 + 1;
        v29 = v29 + v1;
        v30 = v30 + 16;
    }
    sub_1402ad7d0(this);
    return this;
}
