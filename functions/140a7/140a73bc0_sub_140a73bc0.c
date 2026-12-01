/* sub_140a73bc0 @ 0x140a73bc0
 * 766 bytes, 49 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a73c04 (indirect)
 *   0x140a73c6d sub_140324960
 *   0x140a73ce8 sub_140a6d2a0
 *   0x140a73d55 (indirect)
 *   0x140a73da2 sub_140a527d0
 *   0x140a73dde sub_140a527d0
 *   0x140a73e75 (indirect)
 *   0x140a73e93 sub_140a8abd0
 * structure: 25 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3f64 g_1422c3f64 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x142502010 g_142502010 read|write 8
 *   0x142502018 g_142502018 read|write 4
 *   0x14250201c g_14250201c read|write 4
 * interface:
 *   signature: void sub_140a73bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a528c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a73bc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[296];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[31];
            uint8_t f0x150_8;
            uint8_t _pad_0x151[15];
            uint32_t f0x160_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint32_t f0x130_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73bc0_0) == 356, "");

struct s_140a73bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a73bc0_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[30];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[8];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[211];
    uint64_t f0x128_64; /* struct s_140a73bc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73bc0_1) == 304, "");

struct s_140a73bc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[28];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73bc0_32) == 145, "");

struct s_140a73bc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a73bc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73bc0_33) == 8, "");

struct s_140a73bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a73bc0_36 * */
    uint64_t f0x18_64; /* struct s_140a73bc0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73bc0_34) == 32, "");

struct s_140a73bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28444];
    uint32_t f0x6f1c_32;
    uint32_t f0x6f20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73bc0_35) == 28452, "");

struct s_140a73bc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73bc0_36) == 337, "");

struct s_140a73bc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73bc0_37) == 248, "");

struct s_140a527d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a73bc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140a527d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73bc0_38) == 472, "");

struct s_140a73bc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73bc0_39) == 356, "");

// 0x140a73bc0 sub_140a73bc0 (766 bytes)
// likely: that there is no result (heuristic)
void sub_140a73bc0(struct s_140a73bc0_0 *a1, struct s_140a73bc0_1 *a2)
{
    struct s_140a73bc0_32 *v1, *v19;
    uint32_t v2, v3, v8, v30;
    struct s_140a73bc0_33 *v4, *v7, *v9;
    uint64_t v5, v6, v10, v13, v16, v20, v25, v27, v29;
    struct s_140a73bc0_34 *v11;
    uint8_t v12, v15, v24;
    struct s_140a73bc0_36 *v14;
    int32_t v17, v18, v21, v23, v26, v32, v33;
    struct s_140a73bc0_38 *v22;
    struct s_140a73bc0_39 *v28;
    void *v31;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 1;
    v1 = (struct s_140a73bc0_32 *)a2->f0x8_64;
    shadow_1 = 0;
    shadow_3 = 1;
    VCALL(v1, 13)(v1, a1, &shadow_2, &shadow_1, &shadow_3) /* likely */;
    v2 = shadow_2;
    v3 = shadow_1;
    if (v2 != 0) {
        if (v3 == 0) goto L_b34;
        if ((a2->f0x54_8 & 1) != 0 && (*(uint8_t *)(a2->f0x8_64 + 144) & 0x20) != 0 && (a1->f0x130_8 & 4) != 0) {
            shadow_1 = 0;
            goto L_b34;
        }
    }
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_142502010;
        if (v4 != NULL) {
            v5 = v2;
        } else {
            v4 = (struct s_140a73bc0_33 *)sub_140324960(0x3fd8, 8) /* likely */;
            v6 = 0;
            v7 = v4;
            do {
                v8 = (uint32_t)v6 + 1;
                v9 = (void *)v4 + (uint32_t)(v6 + 1) * 72;
                v7->f0x0_64 = (uint64_t)v9;
                v6 = v8;
                v7 = v9;
            } while (v8 < 226);
            v9->f0x0_64 = *(uint64_u *)&g_142502010;
            *(uint32_u *)&g_142502018 = *(uint32_u *)&g_142502018 + 227;
            v5 = shadow_2;
            *(ptr_u *)&g_142502010 = v4;
        }
        v10 = v4->f0x0_64;
        *(uint32_u *)&g_14250201c = *(uint32_u *)&g_14250201c + 1;
        *(uint64_u *)&g_142502010 = v10;
        if (v4 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct s_140a73bc0_34 *)sub_140a6d2a0(v4, a1, a2, v5, shadow_3);
        }
        if (*(uint32_u *)&g_1423b8e00 != 0 && (int32_t)a1->f0x160_32 >= *(int32_u *)&g_1422c3f64) {
            a1->f0x130_32 = a1->f0x130_32 & 0xfffffbff;
        }
        if ((*(uint8_t *)(a2->f0x8_64 + 144) & 1) == 0) {
            v12 = a1->f0x150_8;
            if (v12 == 3 || ((v12 - 5) & 0xfd) == 0) {
                if (a2->f0x4a_16 == 1) {
                    v13 = a2->f0x128_64 + 0x6f1c;
                    *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
                }
                a2->f0x4a_16 = a2->f0x4a_16 + 1;
            }
        }
        VCALL(a1, 11)(a1, v11) /* likely */;
        v14 = (struct s_140a73bc0_36 *)v11->f0x10_64;
        v15 = v14->f0x150_8;
        if (v15 != 3 && ((v15 - 5) & 0xfd) != 0 && *(uint64_u *)(v11->f0x18_64 + 240) != (uint64_t)v14) {
            if ((int32_t)a2->f0x28_32 >= 1) {
                v16 = 0;
                v17 = 0;
                do {
                    sub_140a527d0(a2->f0x128_64, *(uint64_u *)(v16 + a2->f0x20_64), a1);
                    v18 = v17 + 1;
                    v16 = v16 + 8;
                    v17 = v18;
                } while (v17 < (int32_t)a2->f0x28_32);
            }
            v19 = (struct s_140a73bc0_32 *)a2->f0x8_64;
            if ((int32_t)v19->f0x70_32 >= 1) {
                v20 = 0;
                v21 = 0;
                do {
                    v22 = *(ptr_u *)(v20 + v19->f0x68_64);
                    if (v22 != NULL) {
                        sub_140a527d0(a2->f0x128_64, v22->f0x1d0_64, a1);
                    }
                    v19 = (struct s_140a73bc0_32 *)a2->f0x8_64;
                    v23 = v21 + 1;
                    v20 = v20 + 8;
                    v21 = v23;
                } while (v21 < (int32_t)v19->f0x70_32);
            }
        }
    }
L_b34:
    if (*(int32_u *)(a2->f0x128_64 + 0x6f20) <= 0 && *(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    v24 = a1->f0x150_8;
    if (v24 != 3) {
        if (((v24 - 5) & 0xfd) != 0) {
            return;
        }
    }
    if ((int32_t)a2->f0x28_32 < 1) {
        return;
    }
    v25 = 0;
    v26 = 0;
    do {
        v27 = a2->f0x128_64;
        v28 = *(ptr_u *)(v25 + a2->f0x20_64);
        if ((int32_t)v28->f0x160_32 < 1) {
            sub_140a8abd0(a2->f0x128_64, v28);
        } else {
            v29 = 0;
            v30 = 0;
            for (;;) {
                v31 = *(ptr_u *)(v29 + v28->f0x158_64);
                if ((uint32_t)VCALL(v31, 0)(v31, v27 + 0x2df8) /* likely */ != 0) break;
                v32 = v30 + 1;
                if (v32 >= (int32_t)v28->f0x160_32) {
                    sub_140a8abd0(a2->f0x128_64, v28);
                    break;
                }
                v29 = v29 + 16;
                v30 = v32;
            }
        }
        v33 = v26 + 1;
        v25 = v25 + 8;
        v26 = v33;
    } while (v26 < (int32_t)a2->f0x28_32);
    return;
}
