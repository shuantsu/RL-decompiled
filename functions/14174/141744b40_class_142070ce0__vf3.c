/* class_142070ce0::vf3 @ 0x141744b40
 * name: class_142070ce0::vf3 (vtable); C name class_142070ce0__vf3
 * 1151 bytes, 70 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141744bcc sub_141743a80
 *   0x141744beb sub_1417431c0
 *   0x141744bf8 sub_1417429c0
 *   0x141744c0a sub_141742f30
 *   0x141744c14 sub_141742ac0
 *   0x141744c22 sub_14135f720
 *   0x141744c2f sub_1413751b0
 *   0x141744c3c sub_14135f720
 *   0x141744c4c sub_1417431c0
 *   0x141744c59 sub_1417429c0
 *   0x141744c66 sub_141743050
 *   0x141744c93 sub_1417431c0
 *   0x141744ca3 sub_1417429c0
 *   0x141744cb3 sub_1417431c0
 *   0x141744cc3 sub_1417429c0
 *   0x141744cdb sub_141742f60
 *   0x141744ce6 sub_141743a60
 *   0x141744d3e sub_14135f720
 *   0x141744d86 sub_14135f720
 *   0x141744de8 strncmp (import)
 *   0x141744dfd sub_14135f720
 *   0x141744e05 sub_14135f720
 *   0x141744e20 sub_1417431c0
 *   0x141744e2d sub_1417429c0
 *   0x141744e3b sub_141742f30
 *   0x141744e45 sub_141742ac0
 *   0x141744e53 sub_1417429c0
 *   0x141744e61 sub_141742f30
 *   0x141744e6b sub_141742ac0
 *   0x141744e7d sub_141742f30
 *   0x141744e8a sub_141742f30
 *   0x141744e97 sub_14135f720
 *   0x141744ee8 sub_141742f30
 *   0x141744ef5 sub_141742f30
 *   0x141744f02 sub_14135f720
 *   0x141744f0a sub_14135f720
 *   0x141744f46 sub_141743a80
 *   0x141744f5a sub_1413eab90
 *   0x141744f8b sub_14135f720
 *   0x141744f9d sub_14135f720
 * tail calls:
 *   sub_14135f720
 * structure: 36 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * class: class_142070ce0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142070ce0 vtable_142070ce0 [code]
 * interface:
 *   signature: void class_142070ce0__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141744b40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_1) == 16, "");

struct class_142070ce0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x50_64, f0x58_64, f0x60_64, f0x70_64, f0x78_32, f0x78_64, f0x88_64, f0x90_64, f0xa0_64, f0xb8_64 */

struct s_141744b40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_2) == 16, "");

struct s_141744b40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_3) == 16, "");

struct s_141744b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141744b40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_32) == 24, "");

struct s_141744b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_33) == 64, "");

struct s_141744b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_34) == 12, "");

struct s_141744b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_35) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1417429c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141742f30_1; /* likely: accessed elsewhere (types.h) */

struct s_141744b40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_36) == 12, "");

struct s_141744b40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_37) == 12, "");

struct s_141744b40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_38) == 12, "");

struct s_141744b40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141744b40_40 * */
    uint64_t f0x18_64; /* struct s_141742f30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_39) == 32, "");

struct s_141744b40_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_40) == 8, "");

struct s_141744b40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_41) == 12, "");

struct s_141744b40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_42) == 12, "");

struct s_141744b40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744b40_43) == 12, "");

// 0x141744b40 class_142070ce0__vf3 (1151 bytes)
// likely: that there is no result (heuristic)
void class_142070ce0__vf3(struct class_142070ce0 *this, struct s_141744b40_1 *a2, struct s_141744b40_2 *a3, struct s_141744b40_3 *a4)
{
    struct s_141744b40_32 *v1;
    struct s_141744b40_34 *v2, *v3;
    uint64_t v4, v7, v11, v12, v13, v15, v17, v19, v22, v24, v30, v36, v39;
    struct s_141744b40_35 *v5;
    struct s_14135f720_0 *v6;
    struct s_14135f720_0 *v8;
    void *v9, *v26, *v31, *v33;
    struct s_141744b40_36 *v10;
    int32_t v14, v21;
    int64_t v16, v23;
    struct s_14135f720_0 *v18;
    struct s_14135f720_0 *v20;
    struct s_141744b40_37 *v25;
    struct s_141744b40_38 *v27;
    struct s_141744b40_39 *v28;
    struct s_14135f720_0 *v29;
    struct s_141744b40_41 *v32;
    struct s_141744b40_42 *v34;
    struct s_14135f720_0 *v35;
    struct s_141744b40_43 *v37;
    struct s_14135f720_0 *v38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_141744b40_32 *)this->f0xa0_64;
    this->f0xb8_64 = *(uint64_u *)(this->f0x50_64 + 56);
    v2 = (struct s_141744b40_34 *)v1->f0x10_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v3 = (struct s_141744b40_34 *)v1->f0x10_64;
    if (this->f0x18_64 != 0) {
        v4 = this->f0x58_64 + (this->f0x60_64 << 3) - 8;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
        }
        v6 = *(ptr_u *)v4;
        sub_141743a80(v6, this->f0x18_64);
        v7 = this->f0x20_64;
        sub_1417429c0(&shadow_0, sub_1417431c0((void *)v3 + 32, v7 != 0 ? v7 : (uint64_t)&g_141f45ceb, this->f0x28_64));
        sub_141742f30(this->f0x18_64 + 24, shadow_0);
        sub_141742ac0(&shadow_0);
        v8 = (struct s_14135f720_0 *)this->f0x18_64;
        if (v8 != NULL) {
            sub_14135f720(v8);
        }
        this->f0x18_64 = 0;
        sub_1413751b0((void *)this + 32);
        if (v6 != NULL) {
            sub_14135f720(v6);
        }
    }
    v9 = (void *)v3 + 32;
    sub_1417429c0(&shadow_0, sub_1417431c0(v9, a3->f0x0_64, a3->f0x8_64));
    v10 = (struct s_141744b40_36 *)sub_141743050(v3, &shadow_0);
    if (a4->f0x8_64 != 0) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = a4->f0x0_64 + v11;
            sub_1417429c0(shadow_2, sub_1417431c0(v9, *(uint64_u *)(v13 + 16), *(uint64_u *)(v13 + 24)));
            sub_1417429c0(shadow_3, sub_1417431c0(v9, *(uint64_u *)v13, *(uint64_u *)(v13 + 8)));
            sub_141743a60(v10, sub_141742f60(v3, shadow_3, shadow_2));
            v12 = v12 + 1;
            v11 = v11 + 32;
        } while (v12 < a4->f0x8_64);
        a2 = (struct s_141744b40_1 *)shadow_1;
    }
    if (this->f0x78_64 != 0) {
        v14 = this->f0x78_32 - 1;
        if (v14 >= 0) {
            v15 = (int64_t)v14 << 4;
            v16 = v14;
            do {
                v17 = this->f0x70_64 + v15 + 8;
                if (*(uint64_u *)v17 != 0) break;
                if (v10 != NULL) {
                    v10->f0x8_32 = v10->f0x8_32 + 1;
                }
                v18 = *(ptr_u *)v17;
                if (v18 != NULL) {
                    sub_14135f720(v18);
                }
                *(ptr_u *)v17 = v10;
                v16 = v16 - 1;
                v15 = v15 - 16;
            } while (v16 > -1);
        }
    }
    if (this->f0x90_64 != 0) {
        v19 = (this->f0x90_64 << 4) + this->f0x88_64 - 8;
        if (*(uint64_u *)v19 == 0) {
            if (v10 != NULL) {
                v10->f0x8_32 = v10->f0x8_32 + 1;
            }
            v20 = *(ptr_u *)v19;
            if (v20 != NULL) {
                sub_14135f720(v20);
            }
            *(ptr_u *)v19 = v10;
        }
    }
    if (a2->f0x8_64 != 0) {
        if (this->f0x78_64 != 0) {
            v21 = this->f0x78_32 - 1;
            if (v21 >= 0) {
                v22 = (int64_t)v21 << 4;
                v23 = v21;
                do {
                    v24 = v22 + this->f0x70_64;
                    v25 = *(ptr_u *)v24;
                    if (v25 != NULL) {
                        v25->f0x8_32 = v25->f0x8_32 + 1;
                    }
                    v26 = (void *)(v24 + 8);
                    v27 = *(ptr_u *)v26;
                    v28 = *(ptr_u *)v24;
                    if (v27 != NULL) {
                        v27->f0x8_32 = v27->f0x8_32 + 1;
                    }
                    v29 = *(ptr_u *)v26;
                    if ((uint32_t)strncmp(*(uint64_u *)v28->f0x10_64, a2->f0x0_64, a2->f0x8_64) /* likely */ == 0) {
                        sub_141742f30((void *)v10 + 72, v28->f0x10_64);
                        sub_141742f30((void *)v10 + 80, v28->f0x18_64);
                        if (v29 != NULL) {
                            sub_14135f720(v29);
                        }
                        goto L_b53;
                    }
                    if (v29 != NULL) {
                        sub_14135f720(v29);
                    }
                    sub_14135f720(v28);
                    v23 = v23 - 1;
                    v22 = v22 - 16;
                } while (v23 > -1);
            }
        }
        sub_1417429c0(&shadow_1, sub_1417431c0(v9, a2->f0x0_64, a2->f0x8_64));
        sub_141742f30((void *)v10 + 72, shadow_1);
        sub_141742ac0(&shadow_1);
        sub_1417429c0(&shadow_1, (void *)v3 + 80);
        sub_141742f30((void *)v10 + 80, shadow_1);
        sub_141742ac0(&shadow_1);
        goto L_b54;
    }
    if (this->f0x90_64 != 0) {
        v30 = this->f0x88_64 + (this->f0x90_64 << 4);
        v31 = (void *)(v30 - 16);
        v32 = *(ptr_u *)v31;
        if (v32 != NULL) {
            v32->f0x8_32 = v32->f0x8_32 + 1;
        }
        v33 = (void *)(v30 - 8);
        v34 = *(ptr_u *)v33;
        v28 = *(ptr_u *)v31;
        if (v34 != NULL) {
            v34->f0x8_32 = v34->f0x8_32 + 1;
        }
        v35 = *(ptr_u *)v33;
        sub_141742f30((void *)v10 + 72, v28->f0x10_64);
        sub_141742f30((void *)v10 + 80, v28->f0x18_64);
        if (v35 != NULL) {
            sub_14135f720(v35);
        }
    L_b53:
        sub_14135f720(v28);
    }
L_b54:
    v36 = this->f0x58_64 + (this->f0x60_64 << 3) - 8;
    v37 = *(ptr_u *)v36;
    if (v37 != NULL) {
        v37->f0x8_32 = v37->f0x8_32 + 1;
    }
    v38 = *(ptr_u *)v36;
    sub_141743a80(v38, v10);
    sub_1413eab90((void *)this + 88, (void *)this + 88, this->f0x60_64 + 1);
    v39 = this->f0x58_64 + ((this->f0x60_64 - 1) << 3);
    if (v39 != 0) {
        if (v10 != NULL) {
            v10->f0x8_32 = v10->f0x8_32 + 1;
        }
        *(ptr_u *)v39 = v10;
    }
    if (v38 != NULL) {
        sub_14135f720(v38);
    }
    if (v10 != NULL) {
        sub_14135f720(v10);
    }
    if (v3 == NULL) {
        return;
    }
    sub_14135f720(v3); return;
}
