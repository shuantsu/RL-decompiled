/* sub_1418abb40 @ 0x1418abb40
 * 244 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418abb62 sub_14190c790
 *   0x1418abb8a sub_14174ee30
 *   0x1418abbc8 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209a340 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1418abb40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418abb40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[68];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abb40_1) == 344, "");

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x30_64, f0x40_64, f0x48_64, f0x50_64 */

struct s_1418abb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abb40_32) == 344, "");

// 0x1418abb40 sub_1418abb40 (244 bytes)
// likely: the result (heuristic)
uint64_t sub_1418abb40(struct class_14209a340 *this, struct s_1418abb40_1 *a2)
{
    uint64_t v1, v3, v5, v8;
    uint32_t v2;
    int32_t v4;
    void *v6, *v7, *v10;
    int64_t v9;

    if (a2->f0x108_64 != 0) {
        sub_14190c790(a2);
    }
    v1 = this->f0x48_64;
    v2 = a2->f0x154_32;
    if (this->f0x50_64 <= v1) {
        sub_14174ee30((void *)this + 64, (uint32_t)(((int64_t)(v1 - this->f0x40_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)this->f0x48_64 = v2;
    this->f0x48_64 = this->f0x48_64 + 4;
    v3 = this->f0x10_64 + ((uint64_t)v2 << 2);
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = 0xffffffff;
    v5 = (uint64_t)(uint32_t)v4 << 3;
    v6 = *(ptr_u *)(v5 + this->f0x28_64);
    if (v6 != NULL) {
        VCALL(v6, 141)(v6, 1) /* likely */;
        *(uint64_u *)(v5 + this->f0x28_64) = 0;
    }
    v7 = (void *)this->f0x30_64;
    v8 = this->f0x28_64;
    if ((uint32_t)v4 != (uint32_t)(((uint64_t)v7 - v8) >> 3) - 1) {
        *(uint64_u *)(v8 + v5) = *(uint64_u *)(v7 - 8);
    }
    this->f0x30_64 = this->f0x30_64 - 8;
    v9 = this->f0x30_64 - this->f0x28_64;
    if (v4 >= (int32_t)(uint32_t)((uint64_t)v9 >> 3)) {
        v10 = (void *)(uint64_t)(v9 >> 3);
    } else {
        v10 = (void *)this->f0x10_64;
        *(uint32_u *)(v10 + ((uint64_t)*(uint32_u *)(*(uint64_u *)(v5 + this->f0x28_64) + 340) << 2)) = v4;
    }
    return (uint64_t)v10;
}
