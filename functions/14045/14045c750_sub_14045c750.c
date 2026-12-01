/* sub_14045c750 @ 0x14045c750
 * 444 bytes, 11 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045c7a9 (indirect)
 *   0x14045c7d2 sub_1409c0720
 *   0x14045c7f1 sub_140a64d20
 *   0x14045c84e sub_14045c2c0
 *   0x14045c874 (indirect)
 *   0x14045c890 sub_1409c0fc0
 *   0x14045c8b3 sub_140598e20
 *   0x14045c8d2 sub_1409c0660
 *   0x14045c8f6 sub_140a3d920
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14045c750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x68_64 */

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_14045c2c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14045c750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14045c750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c750_1) == 24, "");

struct s_14045c750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c750_32) == 288, "");

struct s_14045c750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c750_33) == 296, "");

struct s_14045c750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c750_34) == 36, "");

struct s_14045c750_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c750_35) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

// 0x14045c750 sub_14045c750 (444 bytes)
// likely: that there is no result (heuristic)
void sub_14045c750(struct class_141b90da8 *this, struct s_14045c750_1 *a2, struct s_14045c2c0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6)
{
    struct s_14045c750_32 *v1, *v10;
    uint32_t v2, v3, v5, v7;
    void *v4, *v12;
    struct s_14045c750_33 *v6;
    struct s_14045c750_34 *v8;
    uint128_t v9;
    struct s_14045c750_35 *v11;
    struct s_140598e20_0 *v13;
    struct s_140574680_0 *v14;
    uint8_t local_68[8];
    uint8_t local_60[16];

    v1 = (struct s_14045c750_32 *)this->f0x48_64;
    v2 = a5;
    v3 = (this->f0x38_32 >> 1) & 1;
    *(uint64_u *)local_60 = this->f0x68_64;
    v4 = (void *)v1->f0x118_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, v1, a4, v2, a2) /* likely */;
    }
    v5 = a6;
    sub_1409c0720((void *)v1 + 344, v1, a3, a4, v2, a2, v5);
    sub_140a64d20((void *)v1 + 982, a2, v1, v3, *(uint64_u *)local_60);
    v6 = (struct s_14045c750_33 *)this->f0x30_64;
    if (v6->f0x120_64 == 0) {
        v7 = 0;
    } else {
        v8 = (struct s_14045c750_34 *)a2->f0x10_64;
        *(uint64_u *)&local_60[8] = 0;
        *(uint64_u *)local_60 = v8->f0x20_32 & 0x10;
        v9 = *(uint128_u *)local_60;
        if (((uint64_t)v9 | (uint64_t)v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v7 = 0;
        } else {
            v7 = 1;
        }
    }
    v10 = (struct s_14045c750_32 *)this->f0x48_64;
    sub_14045c2c0((void *)v10 + 320, v10, a3, v6, v7);
    v11 = (struct s_14045c750_35 *)this->f0x40_64;
    v12 = (void *)v11->f0x118_64;
    if (v12 != NULL) {
        VCALL(v12, 4)(v12, v11, a4, v2, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v11 + 328, v11, a3, a4, v2, a2);
    v13 = (struct s_140598e20_0 *)this->f0x50_64;
    if (v13 != NULL) {
        if (this->f0x58_64 != 0) {
            sub_140598e20(v13, a3, a4, v2, a2);
            v14 = (struct s_140574680_0 *)this->f0x58_64;
            sub_1409c0660((void *)v14 + 280, v14, a3, a4, v2, a2);
        }
    }
    sub_140a3d920(this, a2, a3, a4, v2, v5, local_68) /* likely */;
    return;
}
