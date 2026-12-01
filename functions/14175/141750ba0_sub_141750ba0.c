/* sub_141750ba0 @ 0x141750ba0
 * 1518 bytes, 46 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141750bcf sub_141767680
 *   0x141750bfe sub_141767350
 *   0x141750c11 sub_141767350
 *   0x141750c26 sub_1417673a0
 *   0x141750c39 sub_141767350
 *   0x141750c6d sub_141767350
 *   0x141750cbb sub_1417673a0
 *   0x141750cd1 sub_1417673a0
 *   0x141750ce7 sub_1417673a0
 *   0x141750d51 sub_141767350
 *   0x141750d7e sub_141767350
 *   0x141750da8 sub_141767350
 *   0x141750dd0 sub_1417673a0
 *   0x141750dfa sub_141767350
 *   0x141750e1f sub_141767350
 *   0x141750e49 sub_141767350
 *   0x141750e6e sub_141767350
 *   0x141750e9e sub_141767350
 *   0x141750ed1 sub_141767350
 *   0x141750f14 sub_141767350
 *   0x141750f55 sub_141767350
 *   0x141750f6d sub_141767350
 *   0x141750f9e sub_141767350
 *   0x141750fc8 sub_141767350
 *   0x141751015 sub_141767310
 *   0x141751025 sub_141767310
 *   0x141751035 sub_141767310
 *   0x141751045 sub_141767310
 *   0x141751056 sub_1417673a0
 *   0x141751067 sub_1417673a0
 *   0x141751078 sub_1417673a0
 *   0x1417510aa sub_141767310
 *   0x1417510c6 sub_1417673a0
 *   0x1417510ea sub_141767310
 *   0x141751105 sub_141767310
 *   0x14175115a sub_14174d1f0
 * structure: 25 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420711e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141750ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_64, f0x38_64, f0x40_64, f0x50_64, f0x58_64, f0x68_64, f0x70_64, f0x80_64, f0x88_64, f0x98_64, f0xa0_64, f0x3c8_32, f0x3cc_32, … (18 in all) */

struct s_141750ba0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141750ba0_32) == 48, "");

// 0x141750ba0 sub_141750ba0 (1518 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_141750ba0(struct class_1420711e8 *this, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v7, v9, v11, v13, v15, v17, v20, v26, v28, v29, v30;
    uint32_t v4, v5, v8, v10, v12, v14, v16, v18, v21, v22, v23, v31;
    struct s_141750ba0_32 *v19;
    void *v24, *v25, *v27;

    v1 = sub_141767680(67, ((uint64_t)a2 & 0xffffffffffffff00) | 76, 84, 72, 4, (uint8_t)a3, a2) /* likely */;
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_141767350(this->f0x3c8_32, (uint8_t)a3, a2);
    sub_141767350(this->f0x3cc_32, (uint8_t)a3, a2);
    sub_1417673a0(this->f0x3d0_32, (uint8_t)a3, a2);
    sub_141767350(this->f0x3d4_32, (uint8_t)a3, a2);
    sub_141767350((int64_t)(this->f0x10_64 - this->f0x8_64) / 12, (uint8_t)a3, a2);
    if ((uint32_t)((int64_t)(this->f0x10_64 - this->f0x8_64) / 12) != 0) {
        v2 = 0;
        do {
            v3 = v2 * 12;
            sub_1417673a0(*(uint32_u *)(this->f0x8_64 + v3), (uint8_t)a3, a2);
            sub_1417673a0(*(uint32_u *)(this->f0x8_64 + v3 + 4), (uint8_t)a3, a2);
            sub_1417673a0(*(uint32_u *)(this->f0x8_64 + v3 + 8), (uint8_t)a3, a2);
            v4 = (uint32_t)v2 + 1;
            v2 = v4;
        } while (v4 < (uint32_t)((int64_t)(this->f0x10_64 - this->f0x8_64) / 12));
    }
    v5 = this->f0x3c8_32;
    if (v5 != 1) {
        if (v5 != 2) {
            return 0;
        }
        v6 = (uint32_t)((this->f0x58_64 - this->f0x50_64) >> 2) >> 2;
    } else {
        v6 = (uint32_t)((this->f0x58_64 - this->f0x50_64) >> 2) / 3;
    }
    sub_141767350(v6, (uint8_t)a3, a2);
    if ((uint32_t)((this->f0x58_64 - this->f0x50_64) >> 2) != 0) {
        v7 = 0;
        do {
            sub_141767350(*(uint32_u *)(this->f0x50_64 + (v7 << 2)), (uint8_t)a3, a2);
            v8 = (uint32_t)v7 + 1;
            v7 = v8;
        } while (v8 < (uint32_t)((this->f0x58_64 - this->f0x50_64) >> 2));
    }
    sub_141767350((int64_t)(this->f0x28_64 - this->f0x20_64) >> 2, (uint8_t)a3, a2);
    if ((uint32_t)((this->f0x28_64 - this->f0x20_64) >> 2) != 0) {
        v9 = 0;
        do {
            sub_1417673a0(*(uint32_u *)(this->f0x20_64 + (v9 << 2)), (uint8_t)a3, a2);
            v10 = (uint32_t)v9 + 1;
            v9 = v10;
        } while (v10 < (uint32_t)((this->f0x28_64 - this->f0x20_64) >> 2));
    }
    sub_141767350((int64_t)(this->f0x40_64 - this->f0x38_64) >> 2, (uint8_t)a3, a2);
    if ((uint32_t)((this->f0x40_64 - this->f0x38_64) >> 2) != 0) {
        v11 = 0;
        do {
            sub_141767350(*(uint32_u *)(this->f0x38_64 + (v11 << 2)), (uint8_t)a3, a2);
            v12 = (uint32_t)v11 + 1;
            v11 = v12;
        } while (v12 < (uint32_t)((this->f0x40_64 - this->f0x38_64) >> 2));
    }
    sub_141767350((int64_t)(this->f0x70_64 - this->f0x68_64) >> 2, (uint8_t)a3, a2);
    if ((uint32_t)((this->f0x70_64 - this->f0x68_64) >> 2) != 0) {
        v13 = 0;
        do {
            sub_141767350(*(uint32_u *)(this->f0x68_64 + (v13 << 2)), (uint8_t)a3, a2);
            v14 = (uint32_t)v13 + 1;
            v13 = v14;
        } while (v14 < (uint32_t)((this->f0x70_64 - this->f0x68_64) >> 2));
    }
    sub_141767350((int64_t)(this->f0x88_64 - this->f0x80_64) >> 2, (uint8_t)a3, a2);
    if ((uint32_t)((this->f0x88_64 - this->f0x80_64) >> 2) != 0) {
        v15 = 0;
        do {
            sub_141767350(*(uint32_u *)(this->f0x80_64 + (v15 << 2)), (uint8_t)a3, a2);
            v16 = (uint32_t)v15 + 1;
            v15 = v16;
        } while (v16 < (uint32_t)((this->f0x88_64 - this->f0x80_64) >> 2));
    }
    sub_141767350((int64_t)(this->f0xa0_64 - this->f0x98_64) >> 3, (uint8_t)a3, a2);
    if ((uint32_t)((this->f0xa0_64 - this->f0x98_64) >> 3) == 0) {
        sub_14174d1f0((void *)this + 176, a2, (uint8_t)a3);
        return 1;
    }
    v17 = 0;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(this->f0x98_64 + (v17 << 3));
        sub_141767350(v19->f0x0_32, (uint8_t)a3, a2);
        sub_141767350((int64_t)(v19->f0x10_64 - v19->f0x8_64) >> 2, (uint8_t)a3, a2);
        if ((uint32_t)((v19->f0x10_64 - v19->f0x8_64) >> 2) != 0) {
            v20 = 0;
            do {
                sub_141767350(*(uint32_u *)(v19->f0x8_64 + (v20 << 2)), (uint8_t)a3, a2);
                v21 = (uint32_t)v20 + 1;
                v20 = v21;
            } while (v21 < (uint32_t)((v19->f0x10_64 - v19->f0x8_64) >> 2));
        }
        sub_141767350((int64_t)(v19->f0x28_64 - v19->f0x20_64) >> 5, (uint8_t)a3, a2);
        if ((uint32_t)((v19->f0x28_64 - v19->f0x20_64) >> 5) == 0) goto continue_b38;
        v22 = 0;
        do {
            v23 = this->f0x3c8_32;
            if (v23 != 1) {
                if (v23 != 2) {
                    return 0;
                }
                v24 = (void *)(((uint64_t)v22 << 5) + v19->f0x20_64);
                v25 = v24;
                v26 = v23 + 2;
                do {
                    sub_141767310(*(uint16_u *)v25, (uint8_t)a3, a2);
                    v25 = v25 + 2;
                    v26 = v26 - 1;
                } while (v26 != 0);
                sub_1417673a0(*(uint32_u *)(v24 + 8), (uint8_t)a3, a2);
                v27 = v24 + 12;
                v28 = 6;
                do {
                    sub_141767310(*(uint16_u *)v27, (uint8_t)a3, a2);
                    v27 = v27 + 2;
                    v28 = v28 - 1;
                } while (v28 != 0);
                v29 = *(uint16_u *)(v24 + 28);
            } else {
                v30 = ((uint64_t)v22 << 5) + v19->f0x20_64;
                sub_141767310(*(uint16_u *)v30, (uint8_t)a3, a2);
                sub_141767310(*(uint16_u *)(v30 + 2), (uint8_t)a3, a2);
                sub_141767310(*(uint16_u *)(v30 + 4), (uint8_t)a3, a2);
                sub_141767310(*(uint16_u *)(v30 + 6), (uint8_t)a3, a2);
                sub_1417673a0(*(uint32_u *)(v30 + 12), (uint8_t)a3, a2);
                sub_1417673a0(*(uint32_u *)(v30 + 16), (uint8_t)a3, a2);
                sub_1417673a0(*(uint32_u *)(v30 + 20), (uint8_t)a3, a2);
                v29 = *(uint16_u *)(v30 + 28);
            }
            sub_141767310(v29, (uint8_t)a3, a2);
            v31 = v22 + 1;
            v22 = v31;
        } while (v22 < (uint32_t)((v19->f0x28_64 - v19->f0x20_64) >> 5));
    continue_b38:
        v18 = v18 + 1;
        v17 = v18;
    } while (v18 < (uint32_t)((this->f0xa0_64 - this->f0x98_64) >> 3));
    sub_14174d1f0((void *)this + 176, a2, (uint8_t)a3);
    return 1;
}
