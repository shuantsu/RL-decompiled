/* sub_14164e200 @ 0x14164e200
 * 377 bytes, 25 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164e26e sub_141651140
 *   0x14164e2b7 sub_1416516f0
 *   0x14164e300 sub_1416516f0
 *   0x14164e349 sub_1416516f0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14164e200(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64 */

struct s_14164e200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e200_32) == 24, "");

// 0x14164e200 sub_14164e200 (377 bytes)
// likely: that there is no result (heuristic)
void sub_14164e200(struct class_142051ec8 *this, int32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10, v13, v14, v15, v18, v19, v20;
    void *v2, *v6, *v11, *v16, *v21;
    struct s_14164e200_32 *v7, *v12, *v17;

    v1 = this->f0x98_64 + 1;
    v2 = (void *)this->f0xa8_64;
    v3 = *(uint64_u *)(this->f0x28_64 + 8);
    if (v1 >= this->f0x98_64) {
        if (v1 > this->f0xa0_64) {
            v4 = (v1 >> 2) + v1;
            sub_141651140((void *)this + 144, v2, v4);
        }
    } else if (v1 < this->f0xa0_64 >> 1) {
        v5 = v1;
        sub_141651140((void *)this + 144, v2, v5);
    }
    v6 = (void *)this->f0x90_64;
    this->f0x98_64 = v1;
    *(uint64_u *)(v6 + (v1 << 3) - 8) = v3;
    v7 = (struct s_14164e200_32 *)this->f0x28_64;
    v8 = v7->f0x8_64 + 1;
    if (v8 >= v7->f0x8_64) {
        if (v8 > v7->f0x10_64) {
            v9 = (v8 >> 2) + v8;
            sub_1416516f0(v7, v7, v9);
        }
    } else if (v8 < v7->f0x10_64 >> 1) {
        v10 = v8;
        sub_1416516f0(v7, v7, v10);
    }
    v11 = (void *)v7->f0x0_64;
    v7->f0x8_64 = v8;
    *(uint64_u *)(v11 + (v8 << 3) - 8) = a2;
    v12 = (struct s_14164e200_32 *)this->f0x28_64;
    v13 = v12->f0x8_64 + 1;
    if (v13 >= v12->f0x8_64) {
        if (v13 > v12->f0x10_64) {
            v14 = (v13 >> 2) + v13;
            sub_1416516f0(v12, v12, v14);
        }
    } else if (v13 < v12->f0x10_64 >> 1) {
        v15 = v13;
        sub_1416516f0(v12, v12, v15);
    }
    v16 = (void *)v12->f0x0_64;
    v12->f0x8_64 = v13;
    *(uint64_u *)(v16 + (v13 << 3) - 8) = a3;
    v17 = (struct s_14164e200_32 *)this->f0x28_64;
    v18 = v17->f0x8_64 + 1;
    if (v18 >= v17->f0x8_64) {
        if (v18 > v17->f0x10_64) {
            v19 = (v18 >> 2) + v18;
            sub_1416516f0(v17, v17, v19);
        }
    } else if (v18 < v17->f0x10_64 >> 1) {
        v20 = v18;
        sub_1416516f0(v17, v17, v20);
    }
    v21 = (void *)v17->f0x0_64;
    v17->f0x8_64 = v18;
    *(uint64_u *)(v21 + (v18 << 3) - 8) = a4;
    return;
}
