/* sub_1413be030 @ 0x1413be030
 * 1004 bytes, 59 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413be08c sub_1413bbb20
 *   0x1413be0c0 sub_14137f270
 *   0x1413be0e9 sub_1413bcdd0
 *   0x1413be0fe sub_1413f6750
 *   0x1413be112 sub_14137b5a0
 *   0x1413be120 sub_14137b5a0
 *   0x1413be148 EnterCriticalSection (import)
 *   0x1413be156 sub_14135f680
 *   0x1413be176 sub_1413bdeb0
 *   0x1413be19f sub_14135f680
 *   0x1413be1af sub_14137b5a0
 *   0x1413be1b7 LeaveCriticalSection (import)
 *   0x1413be1ca sub_141376010
 *   0x1413be1e2 strstr (import)
 *   0x1413be1f8 sub_14135f680
 *   0x1413be215 sub_141393800
 *   0x1413be23c sub_14135f680
 *   0x1413be24c sub_14137b5a0
 *   0x1413be29a (indirect)
 *   0x1413be2ca (indirect)
 *   0x1413be2e3 (indirect)
 *   0x1413be317 (indirect)
 *   0x1413be320 sub_1413751c0
 *   0x1413be371 sub_14135f680
 *   0x1413be37f sub_14137b5a0
 *   0x1413be399 sub_1413f6650
 *   0x1413be3b4 sub_1413f6750
 *   0x1413be3c2 sub_14137b5a0
 *   0x1413be3fb (indirect)
 * structure: 32 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142010220 "Import failed - resource '%s' is not exported from movie '%s..."
 *   0x142010260 "_glyphs"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200fd70 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413be030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413be030_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_3) == 144, "");

struct s_1413be030_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413be030_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_2) == 64, "");

struct s_1413be030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_1) == 32, "");

struct class_14200fd70; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x80_64, f0x88_64 */

struct s_1413be030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413be030_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_32) == 72, "");

struct s_1413be030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413be030_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_33) == 296, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413be030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413be030_39 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1413be030_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_34) == 32, "");

struct s_1413be030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413be030_36 * */
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_35) == 113, "");

struct s_1413be030_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413be030_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_36) == 72, "");

struct s_1413be030_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413be030_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_37) == 296, "");

struct s_1413be030_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413be030_40 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1413be030_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_38) == 32, "");

struct s_1413be030_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_39) == 32, "");

struct s_1413be030_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be030_40) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413be030 sub_1413be030 (1004 bytes)
// likely: that there is no result (heuristic)
void sub_1413be030(struct class_14200fd70 *this, struct s_1413be030_1 *a2, struct s_1413be030_2 *a3, struct s_1413be030_3 *a4, uint8_t a5)
{
    uint64_t v1, v11, v13, v22, v23;
    uint32_t v2, v4, v18, v19, v21, v29;
    void *v3, *v7, *v9, *v27, *v28, *v30;
    struct s_1413be030_32 *v5;
    struct s_14137b5a0_0 *v6;
    struct s_14137b5a0_0 *v8;
    bool v10;
    uint8_t v12;
    struct s_1413be030_34 *v14;
    struct s_1413be030_38 *v15;
    struct s_1413be030_39 *v16;
    struct s_1413be030_40 *v17;
    struct s_1413be030_35 *v20;
    struct s_14135f680_0 *v24;
    struct s_14137b5a0_0 *v25;
    struct s_14137b5a0_0 *v26;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2->f0x8_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)((v1 << 4) + a2->f0x0_64);
            *(uint128_u *)local_40 = 0;
            if ((uint8_t)sub_1413bbb20(a3, local_40, v3, 0) != 0) {
                v4 = *(uint32_u *)(v3 + 8);
                local_78 = v4;
                shadow_1 = v4;
                v5 = (struct s_1413be030_32 *)this->f0x18_64;
                local_60 = 0;
                *(uint64_u *)local_58 = 0;
                if ((uint8_t)sub_1413bcdd0(v5->f0x40_64, &local_60, &shadow_1) != 0) {
                    sub_1413f6750((void *)this + 48, *(uint32_u *)local_58, local_40);
                }
                if (local_60 == 0) {
                    v6 = *(ptr_u *)local_58;
                    if (v6 != NULL) {
                        sub_14137b5a0(v6);
                    }
                }
            } else {
                v7 = (void *)a4->f0x18_64;
                if (v7 != NULL) {
                    sub_14137f270(v7 + 24, "Import failed - resource '%s' is not exported from movie '%s'", (*(uint64_u *)v3 & 0xfffffffffffffffc) + 12, (a2->f0x18_64 & 0xfffffffffffffffc) + 12) /* likely */;
                }
            }
            v8 = *(ptr_u *)local_40;
            if (v8 != NULL) {
                sub_14137b5a0(v8);
            }
            v1 = v2 + 1;
            v2 = v1;
        } while (v1 < a2->f0x8_64);
    }
    if (a5 != 0) {
        return;
    }
    v9 = (void *)this + 152;
    EnterCriticalSection(v9) /* likely */;
    v10 = a3 == NULL;
    if (!v10) {
        sub_14135f680(a3);
    }
    sub_1413bdeb0((void *)this + 128, (void *)this + 128, this->f0x88_64 + 1);
    v11 = this->f0x80_64 + ((this->f0x88_64 - 1) << 3);
    if (v11 != 0) {
        if (!v10) {
            sub_14135f680(a3);
        }
        *(ptr_u *)v11 = a3;
    }
    if (!v10) {
        sub_14137b5a0(a3);
    }
    LeaveCriticalSection(v9) /* likely */;
    a5 = 0;
    sub_141376010((void *)a2 + 24, &local_68);
    if (strstr((local_68 & 0xfffffffffffffffc) + 12, "_glyphs") /* likely */ == 0) {
        v12 = 0;
    } else {
        a5 = 1;
        if (!v10) {
            sub_14135f680(a3);
        }
        sub_141393800((void *)a4 + 128, __noarg, a4->f0x88_64 + 1);
        v13 = a4->f0x80_64 + ((a4->f0x88_64 - 1) << 3);
        if (v13 != 0) {
            if (!v10) {
                sub_14135f680(a3);
            }
            *(ptr_u *)v13 = a3;
        }
        if (!v10) {
            sub_14137b5a0(a3);
        }
        v12 = a5;
    }
    v14 = *(ptr_u *)(*(uint64_u *)(this->f0x18_64 + 64) + 288);
    v15 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x38_64 + 24) + 64) + 288);
    local_70 = (uint64_t)v15;
    while (v14 != NULL) {
        v16 = (struct s_1413be030_39 *)v14->f0x8_64;
        if ((uint32_t)VCALL(v16, 18)(v16) /* likely */ != 0 && v12 == 0) goto continue_b55;
        if (v15 != NULL) {
            for (;;) {
                v17 = (struct s_1413be030_40 *)v15->f0x8_64;
                if ((uint32_t)VCALL(v17, 18)(v17) /* likely */ == 0) goto continue_b41;
                v18 = v17->f0x1c_32;
                VCALL(v17, 1)(v17) /* likely */;
                v19 = ((v18 & 0x300) != 0 ? (uint32_t)771 : 3) & v16->f0x1c_32;
                if (v19 != (v18 & 0x303)) goto continue_b41;
                if ((uint32_t)sub_141373b20(VCALL(v16, 1)(v16, v19) /* likely */) /* likely */ != 0) goto continue_b41;
                v20 = (struct s_1413be030_35 *)a3->f0x38_64;
                v21 = v15->f0x10_32;
                *(uint128_u *)local_50 = 0;
                if (v20->f0x70_8 == 0 || v21 >= v20->f0x38_32) {
                    sub_1413f6650((void *)v20 + 48, local_50, v21);
                    v22 = *(uint64_u *)local_50;
                } else {
                    v23 = v20->f0x40_64 + ((uint64_t)v21 << 4);
                    v24 = *(ptr_u *)v23;
                    if (v24 != NULL) {
                        sub_14135f680(v24);
                        v25 = *(ptr_u *)local_50;
                        if (v25 != NULL) {
                            sub_14137b5a0(v25);
                        }
                    }
                    v22 = *(uint64_u *)v23;
                    *(uint64_u *)local_50 = v22;
                    *(uint64_u *)&local_50[8] = *(uint64_u *)(v23 + 8);
                }
                if (v22 == 0) break;
                sub_1413f6750((void *)this + 48, v14->f0x10_32, local_50);
                v26 = *(ptr_u *)local_50;
                if (v26 == NULL) break;
                sub_14137b5a0(v26);
                break;
            continue_b41:
                v15 = (struct s_1413be030_38 *)v15->f0x18_64;
                if (v15 == NULL) break;
            }
            v15 = (struct s_1413be030_38 *)local_70;
        }
        v12 = a5;
    continue_b55:
        v14 = (struct s_1413be030_34 *)v14->f0x18_64;
    }
    v27 = (void *)(local_68 & 0xfffffffffffffffc);
    v28 = v27 + 8;
    v29 = *(uint32_u *)v28;
    *(uint32_u *)v28 = v29 - 1;
    if (v29 == 1) {
        v30 = *(ptr_u *)&g_14251f348;
        VCALL(v30, 12)(v30, v27) /* likely */;
    }
    return;
}
