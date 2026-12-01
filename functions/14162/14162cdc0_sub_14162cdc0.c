/* sub_14162cdc0 @ 0x14162cdc0
 * 988 bytes, 42 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162ce4f sub_14161df80
 *   0x14162ce7c sub_14161df80
 *   0x14162ced0 sub_141576ad0
 *   0x14162cef6 sub_141652250
 *   0x14162cf18 sub_141623470
 *   0x14162cf35 sub_141576ad0
 *   0x14162cf5f (indirect)
 *   0x14162cf69 sub_141650390
 *   0x14162cf8c sub_14165b930
 *   0x14162cfc0 (indirect)
 *   0x14162cfe6 sub_141613380
 *   0x14162cff8 sub_14165ad40
 *   0x14162d00c sub_1413c5580
 *   0x14162d0f1 sub_14160e070
 *   0x14162d131 sub_141651510
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14162cdc0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x20_64, f0x28_64, f0x30_64, f0xb0_64, f0xb8_64, f0xd0_64, f0xd8_64, f0x118_64 */

struct s_14162cdc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162cdc0_33 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_32) == 52, "");

struct s_14162cdc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162cdc0_35 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_14162cdc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_33) == 152, "");

struct s_14162cdc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[160];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_34) == 352, "");

struct s_14162cdc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[303];
    uint64_t f0x1e0_64; /* struct s_14162cdc0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_35) == 488, "");

struct s_14162cdc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_36) == 80, "");

struct s_14162cdc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141614d20_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_37) == 32, "");

struct s_141614d20_1; /* likely: accessed elsewhere (types.h) */

struct s_14162cdc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_38) == 24, "");

struct s_14162cdc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_39) == 32, "");

struct s_14162cdc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_40) == 208, "");

struct s_14162cdc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_41) == 208, "");

struct s_14162cdc0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_42) == 24, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14162cdc0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_43) == 28, "");

struct s_14162cdc0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_44) == 80, "");

struct s_14162cdc0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_45) == 20, "");

struct s_14162cdc0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162cdc0_46) == 24, "");

// 0x14162cdc0 sub_14162cdc0 (988 bytes)
// likely: that there is no result (heuristic)
void sub_14162cdc0(struct class_142051ec8 *this)
{
    struct s_14162cdc0_32 *v1, *v12, *v29;
    struct s_14162cdc0_33 *v2, *v13, *v18;
    struct s_14162cdc0_35 *v3;
    struct s_14162cdc0_36 *v4;
    uint64_t v5, v6, v7, v17, v20, v22, v23, v24, v25, v26, v27, v28, v31, v32, v34, v37, v38;
    struct s_14162cdc0_38 *v8;
    struct s_14162cdc0_39 *v9;
    int32_t v10;
    void *v11, *v21, *v33, *v39, *v40;
    struct s_14162cdc0_41 *v14;
    struct s_14162cdc0_43 *v15;
    uint32_t v16;
    struct s_14162cdc0_42 *v19;
    struct s_14162cdc0_44 *v30;
    struct s_14162cdc0_45 *v35;
    struct s_14162cdc0_46 *v36;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    if (this->f0x10_8 != 0) {
        return;
    }
    v1 = (struct s_14162cdc0_32 *)this->f0x20_64;
    v2 = (struct s_14162cdc0_33 *)v1->f0x28_64;
    v3 = (struct s_14162cdc0_35 *)v2->f0x28_64;
    v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x90_64 + 344) + ((int64_t)(int32_t)v1->f0x30_32 << 3));
    if (v4->f0x48_64 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = v4->f0x40_64 + v5;
            v8 = (struct s_14162cdc0_38 *)sub_14161df80(this, *(uint64_u *)(this->f0x118_64 + 24), *(uint32_u *)v7, 0, 0);
            if (v8 != NULL) {
                v8->f0x10_32 = v8->f0x10_32 & 0xfffffffe;
                v8->f0x14_32 = v8->f0x14_32 | 2;
            }
            v9 = (struct s_14162cdc0_39 *)sub_14161df80(this, *(uint64_u *)(this->f0x118_64 + 24), *(uint32_u *)(v7 + 8), 0, 0);
            if (v9 == NULL) goto continue_b10;
            v10 = *(uint32_u *)(v7 + 12);
            v9->f0x14_32 = v9->f0x14_32 | 4;
            v11 = (void *)v9->f0x18_64;
            v12 = (struct s_14162cdc0_32 *)this->f0x20_64;
            if (v10 != 0) {
                v13 = (struct s_14162cdc0_33 *)v12->f0x28_64;
                v14 = (struct s_14162cdc0_41 *)sub_141652250(v3, v13, ((int64_t)v10 << 4) + *(uint64_u *)(v13->f0x90_64 + 176));
                if (v14 == NULL) {
                    sub_14165ad40(v3, sub_141613380(&local_48, 1014, v3), &g_142025710);
                    v15 = (struct s_14162cdc0_43 *)local_40;
                    v16 = v15->f0x18_32;
                    v15->f0x18_32 = v16 - 1;
                    if (v16 != 1) {
                        return;
                    }
                    sub_1413c5580(v15);
                    return;
                }
                v17 = v14->f0xc8_64;
                local_38 = v17;
                local_40 = 0;
                local_48 = (((uint32_t)sub_141623470(this, v17) & 0xfffffff7) << 5) | 8;
                sub_141576ad0(v11 + 56, &local_48);
            } else {
                v18 = (struct s_14162cdc0_33 *)v12->f0x28_64;
                local_40 = 0;
                local_48 = 72;
                local_38 = *(uint64_u *)(*(uint64_u *)(v18->f0x28_64 + 480) + 200);
                sub_141576ad0(v11 + 56, &local_48);
            }
        continue_b10:
            v6 = v6 + 1;
            v5 = v5 + 20;
        } while (v6 < v4->f0x48_64);
    }
    sub_14165b930(this, 0, this->f0x118_64) /* likely */;
    if (v3->f0xb0_8 != 0) {
        v19 = (struct s_14162cdc0_42 *)this->f0x28_64;
        if (v19->f0x8_64 == 0) {
            v19->f0x8_64 = 0;
            return;
        }
        if ((v19->f0x10_64 & 0xfffffffffffffffe) != 0) {
            v20 = v19->f0x0_64;
            if (v20 != 0) {
                v21 = *(ptr_u *)&g_14251f348;
                VCALL(v21, 12)(v21, v20) /* likely */;
                v19->f0x0_64 = 0;
            }
            v19->f0x10_64 = 0;
        }
        v19->f0x8_64 = 0;
        return;
    }
    if (this->f0xb8_64 != 0) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = this->f0xb0_64 + v22;
            v25 = *(uint64_u *)v24;
            v26 = *(uint64_u *)this->f0x28_64 + (v25 << 3);
            v27 = *(uint64_u *)v26;
            if (v27 >= this->f0xd8_64) {
                v28 = 0;
            } else {
                v28 = *(uint64_u *)(this->f0xd0_64 + (v27 << 3)) + *(int32_u *)(v24 + 8) - v25;
            }
            v23 = v23 + 1;
            *(uint64_u *)v26 = v28;
            v22 = v22 + 16;
        } while (v23 < this->f0xb8_64);
    }
    v29 = (struct s_14162cdc0_32 *)this->f0x20_64;
    v30 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v29->f0x28_64 + 144) + 344) + ((int64_t)(int32_t)v29->f0x30_32 << 3));
    if (v30->f0x48_64 == 0) {
        this->f0x10_8 = 1;
        return;
    }
    v31 = 0;
    v32 = 0;
    do {
        v33 = (void *)this->f0xd0_64;
        v34 = v30->f0x40_64 + v31;
        v35 = (struct s_14162cdc0_45 *)sub_14160e070(&local_48, *(uint32_u *)(v33 + ((uint64_t)*(uint32_u *)v34 << 3)), *(uint32_u *)(v33 + ((uint64_t)*(uint32_u *)(v34 + 4) << 3)), *(uint32_u *)(v33 + ((uint64_t)*(uint32_u *)(v34 + 8) << 3)), *(uint32_u *)(v34 + 12), *(uint32_u *)(v34 + 16));
        v36 = (struct s_14162cdc0_46 *)this->f0x30_64;
        v37 = v36->f0x8_64 + 1;
        if (v37 >= v36->f0x8_64) {
            if (v37 <= v36->f0x10_64) goto continue_14162d136;
            v38 = (v37 >> 2) + v37;
        } else {
            if (v37 >= v36->f0x10_64 >> 1) goto continue_14162d136;
            v38 = v37;
        }
        sub_141651510(v36, v36, v38);
    continue_14162d136:
        v39 = (void *)v36->f0x0_64;
        v36->f0x8_64 = v37;
        v32 = v32 + 1;
        v40 = v39 + v37 * 20;
        *(uint128_u *)(v40 - 20) = *(uint128_u *)v35;
        *(uint32_u *)(v40 - 4) = v35->f0x10_32;
        v31 = v31 + 20;
    } while (v32 < v30->f0x48_64);
    this->f0x10_8 = 1;
    return;
}
