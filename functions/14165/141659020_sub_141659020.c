/* sub_141659020 @ 0x141659020
 * 897 bytes, 77 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416590d1 sub_141651140
 *   0x141659191 sub_141651140
 *   0x141659214 sub_14160e020
 *   0x141659243 sub_1416413a0
 *   0x14165930f sub_14164e380
 *   0x141659319 sub_141662280
 *   0x14165932e sub_141658c40
 *   0x141659342 sub_14164e380
 *   0x14165934c sub_1416623a0
 *   0x14165936b sub_14164e380
 *   0x141659375 sub_141662310
 *   0x141659389 sub_1416519b0
 * structure: 38 ifs, 0 switches, 0 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141659020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x50_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

struct s_141659020_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141659020_3) == 32, "");

struct s_141659020_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141659020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141659020_32) == 24, "");

struct s_141659020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[348];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* struct s_141659020_33 * */
    uint8_t _pad_0x1e8[144];
    uint64_t f0x278_64; /* struct s_141659020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141659020_33) == 640, "");

struct s_141659020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141659020_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141659020_34) == 48, "");

struct s_141659020_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141659020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141659020_35) == 48, "");

// 0x141659020 sub_141659020 (897 bytes)
// likely: the result (heuristic)
int8_t sub_141659020(struct class_142051ec8 *this, void *a2, uint64_t a3, struct s_141659020_3 *a4, uint32_t a5)
{
    int32_t v1;
    uint8_t v2, v13, v25;
    uint64_t v3, v8, v9, v10, v12, v17, v18, v19, v20;
    struct s_141659020_32 *v4;
    uint32_t v5, v14, v15, v22, v24;
    struct s_141659020_33 *v6, *v23;
    void *v7, *v11, *v16, *v21;
    int64_t v26, v27, v28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = a5;
    v2 = *(uint8_t *)(this->f0x50_64 + a3);
    v3 = a3 + 1;
    v4 = (struct s_141659020_32 *)(((uint64_t)(uint32_t)v1 << 5) + a4->f0x18_64);
    shadow_3 = (uint64_t)v4;
    shadow_2 = v3;
    v5 = (uint64_t)v2 - 145;
    if (v5 > 48 || !(((uint64_t)0x1800000000005 >> ((uint64_t)v5 & 0x3f)) & 1)) {
        v6 = (struct s_141659020_33 *)(uint64_t)v5;
        return 0;
    }
    v7 = (void *)this->f0x88_64;
    v8 = this->f0x78_64 + 1;
    if (v8 >= this->f0x78_64) {
        if (v8 > this->f0x80_64) {
            v9 = (v8 >> 2) + v8;
            sub_141651140((void *)this + 112, v7, v9);
            v3 = shadow_2;
        }
    } else if (v8 < this->f0x80_64 >> 1) {
        v10 = v8;
        sub_141651140((void *)this + 112, v7, v10);
        v3 = shadow_2;
    }
    v11 = (void *)this->f0x70_64;
    this->f0x78_64 = v8;
    *(uint64_u *)(v11 + (v8 << 3) - 8) = v3;
    v12 = this->f0x50_64;
    v13 = *(uint8_t *)(v12 + shadow_2);
    shadow_2 = shadow_2 + 1;
    if (v13 == 115) {
        v14 = 2;
    } else if (v13 == 116) {
        v14 = 3;
    } else {
        if (v13 != 117) {
            if (v2 < 192) {
                v14 = 4;
                shadow_0 = 1;
                v15 = v13;
                goto L_b25;
            }
            if (v2 < 194) {
                v14 = 2;
            } else {
                v14 = 4;
            }
            shadow_0 = 1;
            v15 = v13;
            goto L_b25;
        }
        v14 = 4;
    }
    v16 = (void *)this->f0x88_64;
    v17 = this->f0x78_64 + 1;
    if (v17 >= this->f0x78_64) {
        if (v17 > this->f0x80_64) {
            v18 = (v17 >> 2) + v17;
            sub_141651140((void *)this + 112, v16, v18);
        }
    } else if (v17 < this->f0x80_64 >> 1) {
        v19 = v17;
        sub_141651140((void *)this + 112, v16, v19);
    }
    v20 = shadow_2;
    v21 = (void *)this->f0x70_64;
    this->f0x78_64 = v17;
    shadow_0 = 2;
    *(uint64_u *)(v21 + (v17 << 3) - 8) = v20;
    v12 = this->f0x50_64;
    v4 = (struct s_141659020_32 *)shadow_3;
    v15 = *(uint8_t *)(v12 + shadow_2);
    shadow_2 = shadow_2 + 1;
L_b25:
    if (v15 == 99) {
        v6 = (struct s_141659020_33 *)sub_14160e020(v12, &shadow_2);
    } else if (v15 == 212) {
        v6 = NULL;
    } else if (v15 == 213) {
        v6 = (struct s_141659020_33 *)1;
    } else if (v15 == 214) {
        v6 = (struct s_141659020_33 *)2;
    } else {
        if (v15 != 215) {
            sub_1416519b0((void *)this + 112, this->f0x78_64 - shadow_0, /*out rax*/ &v6);
            return 0;
        }
        v6 = (struct s_141659020_33 *)(uint64_t)(v15 - 212);
    }
    if ((uint32_t)(uint64_t)v6 == (uint32_t)v1) {
        v22 = v4->f0x0_32 & 0x1f;
        if (v22 == 0) {
            v6 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
            v23 = (struct s_141659020_33 *)v6->f0x278_64;
        } else if (v22 == 8 || v22 == 9) {
            v23 = (struct s_141659020_33 *)v4->f0x10_64;
        } else {
            v23 = (struct s_141659020_33 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40), v4);
            v6 = v23;
        }
        if (v23 == NULL) {
            v24 = 4;
        } else {
            v6 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
            if ((uint64_t)v23 == v6->f0x1d8_64) {
                v23 = (struct s_141659020_33 *)v6->f0x1e0_64;
            }
            if (v23 == NULL) {
                v24 = 4;
            } else {
                v25 = ~(v23->f0x70_8 >> 5);
                if ((v25 & 1) == 0) {
                    v24 = 4;
                    v6 = (struct s_141659020_33 *)(uint64_t)v25;
                } else {
                    v24 = v23->f0x78_32;
                    v6 = (struct s_141659020_33 *)(uint64_t)v25;
                }
            }
        }
        if (v2 != 145) {
            if (v2 != 147) {
                if (v2 == 192) goto L_1416592f0;
                if (v2 != 193) {
                    return 0;
                }
            }
            if (v24 != v14) {
                if (v14 == 2) {
                    v26 = 195;
                    goto L_b73;
                }
            } else {
                if (v24 == 2) {
                    v26 = 11;
                    goto L_b73;
                }
                if (v24 == 3) {
                    v27 = 56;
                    goto L_b69;
                }
                if (v24 != 4) {
                    sub_141658c40(this, shadow_1, shadow_2);
                    return 1;
                }
            }
            v28 = 148;
            goto L_b66;
        }
    L_1416592f0:
        if (v24 != v14) {
            if (v14 != 2) {
                v28 = 146;
                goto L_b66;
            }
            v26 = 194;
            goto L_b73;
        }
        if (v24 == 2) {
            v26 = 10;
            goto L_b73;
        }
        if (v24 != 3) {
            if (v24 != 4) {
                sub_141658c40(this, shadow_1, shadow_2);
                return 1;
            }
            v28 = 146;
            goto L_b66;
        }
        v27 = 55;
    L_b69:
        sub_14164e380(this, v27, (int64_t)v1);
        sub_1416623a0(a4, (uint32_t)v1);
        sub_141658c40(this, shadow_1, shadow_2);
        return 1;
    }
    sub_1416519b0((void *)this + 112, this->f0x78_64 - shadow_0, /*out rax*/ &v6);
    return 0;
L_b73:
    sub_14164e380(this, v26, (int64_t)v1);
    sub_141662310(a4, (uint32_t)v1);
    sub_141658c40(this, shadow_1, shadow_2);
    return 1;
L_b66:
    sub_14164e380(this, v28, (int64_t)v1);
    sub_141662280(a4, (uint32_t)v1);
    sub_141658c40(this, shadow_1, shadow_2);
    return 1;
}
