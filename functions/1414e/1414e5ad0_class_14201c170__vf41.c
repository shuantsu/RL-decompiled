/* class_14201c170::vf41 @ 0x1414e5ad0
 * name: class_14201c170::vf41 (vtable); C name class_14201c170__vf41
 * 1247 bytes, 69 blocks, 325 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e5b2a (indirect)
 *   0x1414e5b70 sub_141534a60
 *   0x1414e5b88 sub_141517940
 *   0x1414e5b9b sub_1414d64f0
 *   0x1414e5bac sub_1414e77a0
 *   0x1414e5bc8 strchr (import)
 *   0x1414e5c08 strchr (import)
 *   0x1414e5c3b memcpy (import)
 *   0x1414e5c75 sub_1413c4da0
 *   0x1414e5c9a (indirect)
 *   0x1414e5cac sub_141533150
 *   0x1414e5ce1 sub_14151f780
 *   0x1414e5cf4 sub_1413c5580
 *   0x1414e5d10 sub_14151f780
 *   0x1414e5d21 sub_1414e77a0
 *   0x1414e5d4d sub_1413c4da0
 *   0x1414e5d70 sub_141513a60
 *   0x1414e5d83 sub_1413c5580
 *   0x1414e5da7 sub_14151f780
 *   0x1414e5dcc (indirect)
 *   0x1414e5de2 sub_1413c5580
 *   0x1414e5df3 sub_1414e77a0
 *   0x1414e5e35 sub_1413c4da0
 *   0x1414e5e60 sub_141513a60
 *   0x1414e5e73 sub_1413c5580
 *   0x1414e5e85 sub_1414d6820
 *   0x1414e5e98 sub_1414dc8a0
 *   0x1414e5ea9 sub_1414e77a0
 *   0x1414e5ecb (indirect)
 *   0x1414e5ee9 sub_1414e77a0
 *   0x1414e5f01 sub_1415147e0
 *   0x1414e5f36 sub_141513a60
 *   0x1414e5f46 sub_1414d6820
 *   0x1414e5f57 sub_1414dc8a0
 *   0x1414e5f68 sub_1414e77a0
 *   0x1414e5f84 sub_14151f780
 *   0x1414e5f90 __security_check_cookie
 *   0x1414e5fa9 __report_rangecheckfailure
 * structure: 38 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14201c170 (slot 41, introduced)
 * vtable slots:
 *   slot 41 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf41(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414e5ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_1) == 40, "");

struct s_1414e5ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414e5ad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_32) == 88, "");

struct s_1414e5ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_33) == 110, "");

struct s_1414e5ad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414e5ad0_35 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[200];
    uint64_t f0xe8_64; /* struct s_1414e5ad0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_34) == 240, "");

struct s_141534a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e5ad0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_35) == 1, "");

struct s_1414e5ad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e5ad0_38 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1414e5ad0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_36) == 104, "");

struct s_1414e5ad0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_37) == 40, "");

struct s_1414e5ad0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e5ad0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_38) == 32, "");

struct s_1414e5ad0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_39) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e5ad0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_40) == 28, "");

struct s_1414e5ad0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_41) == 28, "");

struct s_1414e5ad0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_42) == 28, "");

struct s_1414e5ad0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_43) == 28, "");

struct s_1414e5ad0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_44) == 28, "");

struct s_1414e5ad0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_45) == 28, "");

struct s_1414e5ad0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ad0_46) == 28, "");

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_1414dc8a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e5ad0 class_14201c170__vf41 (1247 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf41(struct class_14201c170 *this, struct s_1414e5ad0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1414e5ad0_32 *v1;
    uint32_t v2, v15, v27, v28, v31, v33, v34, v37, v38, v41, v43;
    struct s_1414e5ad0_33 *v3;
    void *v4, *v19, *v20, *v25, *v39;
    struct s_1414e5ad0_34 *v5;
    struct s_1414e5ad0_36 *v6, *v23;
    struct s_1414e5ad0_37 *v7, *v17, *v18, *v29;
    bool v8, v30;
    int32_t v9;
    struct s_141534a60_1 *v10;
    uint64_t v11, v16, v21, v22;
    struct s_1414e5ad0_35 *v12, *v42;
    struct s_1414e5ad0_45 *v13;
    struct s_1414e5ad0_46 *v14;
    struct s_1414e5ad0_40 *v24;
    struct s_1414e5ad0_44 *v26;
    struct s_1414e5ad0_41 *v32;
    struct s_1414e5ad0_42 *v35;
    struct s_1414e5ad0_43 *v36;
    struct s_1414d6820_0 *v40;
    uint8_t local_1c8[48];
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188;
    uint64_t local_168;
    uint8_t local_158[256];

    v1 = (struct s_1414e5ad0_32 *)this->f0x10_64;
    v2 = a5;
    local_168 = (uint64_t)this;
    local_190 = (uint64_t)a2;
    v3 = (struct s_1414e5ad0_33 *)v1->f0x50_64;
    v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    v5 = (struct s_1414e5ad0_34 *)VCALL(v4, 30)(v4) /* likely */;
    if (a3 == NULL) {
        v6 = (struct s_1414e5ad0_36 *)v5->f0xe8_64;
        v7 = (struct s_1414e5ad0_37 *)sub_141513a60(v5, v6->f0x60_64, *(uint64_u *)(v6->f0x28_64 + 24) + 320, 0, 0xffffffff) /* likely */;
        sub_1414dc8a0(this, v5, sub_1414d6820(&local_188, v7), a2);
        if (local_188 >= 5) {
            sub_1414e77a0(&local_188);
        }
    } else {
        v8 = v2 == 0;
        if (!v8) {
            v9 = v2 - 1;
            if (v9 >= 0) {
                v10 = a4 + (int64_t)v9 * 48;
                v11 = v2;
                do {
                    local_188 = 0;
                    sub_141534a60(this, v10, &local_188);
                    v5->f0x8_64 = v5->f0x8_64 + 32;
                    if (v5->f0x8_64 >= v5->f0x18_64) {
                        sub_141517940((void *)v5 + 8);
                    }
                    v12 = (struct s_1414e5ad0_35 *)v5->f0x8_64;
                    if (v12 != NULL) {
                        sub_1414d64f0(v12, &local_188);
                    }
                    if (local_188 >= 5) {
                        sub_1414e77a0(&local_188);
                    }
                    v10 = (void *)v10 - 48;
                    v11 = v11 - 1;
                } while (v11 != 0);
                a2 = (struct s_1414e5ad0_1 *)local_190;
            }
        }
        if (strchr(a3, 46) /* likely */ == 0) {
            v13 = (struct s_1414e5ad0_45 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0xe8_64 + 40) + 24) + 1560), a3);
            local_198 = (uint64_t)v13;
            v13->f0x18_32 = v13->f0x18_32 + 1;
            v7 = (struct s_1414e5ad0_37 *)sub_141513a60(v5, *(uint64_u *)(v5->f0xe8_64 + 96), &local_198, v2, 0xffffffff) /* likely */;
            v14 = (struct s_1414e5ad0_46 *)local_198;
            v15 = v14->f0x18_32;
            v14->f0x18_32 = v15 - 1;
            if (v15 == 1) {
                sub_1413c5580(v14);
            }
        } else {
            v16 = v5->f0xe8_64 + 96;
            v17 = *(ptr_u *)v16;
            if (v17 != NULL) {
                v17->f0x18_32 = (v17->f0x18_32 + 1) & 0x8fffffff;
            }
            v18 = *(ptr_u *)v16;
            for (;;) {
                v19 = (void *)strchr(a3, 46) /* likely */;
                if (v19 == NULL) break;
                v20 = v19 + 1;
                v21 = (uint64_t)v19 - (uint64_t)a3 + 1;
                v22 = (v21 > 256 ? 256 : v21) - 1;
                memcpy(local_158, a3, v22) /* likely */;
                if (v22 > 255) {
                    __report_rangecheckfailure();
                    __trap("bp");
                }
                v23 = (struct s_1414e5ad0_36 *)v5->f0xe8_64;
                *(uint8_t *)(local_1c8 + v22 + 112) = 0;
                local_188 = 0;
                v24 = (struct s_1414e5ad0_40 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(v23->f0x28_64 + 24) + 1560), local_158);
                local_198 = (uint64_t)v24;
                v24->f0x18_32 = v24->f0x18_32 + 1;
                if ((uint8_t)VCALL(&v18->f0x20_64, 11)((void *)v18 + 32, (void *)v5 + 232, &local_198, &local_188) /* likely */ == 0) {
                    if (((uint8_t)(a2->f0x18_32 >> 6) & 1) != 0) {
                        v25 = (void *)a2->f0x10_64;
                        VCALL(v25, 2)(v25, a2, a2->f0x20_64) /* likely */;
                        a2->f0x10_64 = 0;
                    }
                    v26 = (struct s_1414e5ad0_44 *)local_198;
                    a2->f0x18_32 = 0;
                    v27 = v26->f0x18_32;
                    v26->f0x18_32 = v27 - 1;
                    if (v27 == 1) {
                        sub_1413c5580(v26);
                    }
                    if (local_188 >= 5) {
                        sub_1414e77a0(&local_188);
                    }
                    if (v18 == NULL) {
                        return;
                    }
                    v28 = v18->f0x18_32;
                    if ((v28 & 0x3ffffff) == 0) {
                        return;
                    }
                    v18->f0x18_32 = v28 - 1;
                    sub_14151f780(v18);
                    return;
                }
                v29 = (struct s_1414e5ad0_37 *)sub_141533150(&local_188, 0);
                v30 = v29 == NULL;
                if (!v30) {
                    v29->f0x18_32 = (((v29->f0x18_32 + 1) & 0x8fffffff) + 1) & 0x8fffffff;
                }
                v31 = v18->f0x18_32;
                if ((v31 & 0x3ffffff) != 0) {
                    v18->f0x18_32 = v31 - 1;
                    sub_14151f780(v18);
                }
                v32 = (struct s_1414e5ad0_41 *)local_198;
                v33 = v32->f0x18_32;
                v32->f0x18_32 = v33 - 1;
                if (v33 == 1) {
                    sub_1413c5580(v32);
                }
                if (!v30) {
                    v34 = v29->f0x18_32;
                    if ((v34 & 0x3ffffff) != 0) {
                        v29->f0x18_32 = v34 - 1;
                        sub_14151f780(v29);
                    }
                }
                if (local_188 >= 5) {
                    sub_1414e77a0(&local_188);
                }
                if ((uint64_t)v19 == 0xffffffffffffffff) {
                    a3 = v20;
                    v18 = v29;
                    break;
                }
                a3 = v20;
                v18 = v29;
            }
            v35 = (struct s_1414e5ad0_42 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0xe8_64 + 40) + 24) + 1560), a3);
            local_190 = (uint64_t)v35;
            v35->f0x18_32 = v35->f0x18_32 + 1;
            v7 = (struct s_1414e5ad0_37 *)sub_141513a60(v5, v18, &local_190, v2, 0xffffffff) /* likely */;
            v36 = (struct s_1414e5ad0_43 *)local_190;
            v37 = v36->f0x18_32;
            v36->f0x18_32 = v37 - 1;
            if (v37 == 1) {
                sub_1413c5580(v36);
            }
            if (v18 != NULL) {
                v38 = v18->f0x18_32;
                if ((v38 & 0x3ffffff) != 0) {
                    v18->f0x18_32 = v38 - 1;
                    sub_14151f780(v18);
                }
            }
        }
        if (v7 == NULL) {
            if (((uint8_t)(a2->f0x18_32 >> 6) & 1) != 0) {
                v39 = (void *)a2->f0x10_64;
                VCALL(v39, 2)(v39, a2, a2->f0x20_64) /* likely */;
                a2->f0x10_64 = 0;
            }
            a2->f0x18_32 = 0;
        } else {
            v40 = (struct s_1414d6820_0 *)sub_1414d6820(&local_188, v7);
            sub_1414dc8a0(local_168, v5, v40, a2);
            if (local_188 >= 5) {
                sub_1414e77a0(&local_188);
            }
        }
        if (!v8) {
            v41 = v2;
            do {
                v42 = (struct s_1414e5ad0_35 *)v5->f0x8_64;
                if (v42->f0x0_8 >= 5) {
                    sub_1414e77a0(v42);
                }
                v5->f0x8_64 = v5->f0x8_64 - 32;
                if (v5->f0x8_64 < v5->f0x10_64) {
                    sub_1415147e0((void *)v5 + 8);
                }
                v41 = v41 - 1;
            } while (v41 != 0);
        }
    }
    if (v7 == NULL) {
        return;
    }
    v43 = v7->f0x18_32;
    if ((v43 & 0x3ffffff) == 0) {
        return;
    }
    v7->f0x18_32 = v43 - 1;
    v18 = v7;
    sub_14151f780(v18);
    return;
}
