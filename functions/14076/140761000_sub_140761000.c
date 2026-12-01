/* sub_140761000 @ 0x140761000
 * 902 bytes, 61 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140761037 (indirect)
 *   0x14076106f (indirect)
 *   0x14076108d (indirect)
 *   0x1407610c1 sub_140324c10
 *   0x1407610f9 sub_1402d7bd0
 *   0x14076111a sub_140324c10
 *   0x14076114f (indirect)
 *   0x14076116b (indirect)
 *   0x140761190 (indirect)
 *   0x1407611a9 (indirect)
 *   0x1407611b3 sub_140313e80
 *   0x1407611be (indirect)
 *   0x1407611cc (indirect)
 *   0x14076120a sub_140313e80
 *   0x14076123f (indirect)
 *   0x14076125c (indirect)
 *   0x14076129f (indirect)
 *   0x1407612bb (indirect)
 *   0x1407612e0 (indirect)
 *   0x1407612f9 (indirect)
 *   0x140761303 sub_140313e80
 *   0x14076130e (indirect)
 *   0x14076131c (indirect)
 *   0x14076135a sub_140313e80
 * structure: 27 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0ce4 g_1423b0ce4 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 * interface:
 *   signature: i64@rax sub_140761000(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140761000_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761000_1) == 16, "");

struct s_140761000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761000_0) == 84, "");

struct s_140761000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140761000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761000_32) == 104, "");

struct s_140761000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761000_33) == 297, "");

struct s_140761000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140761000_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761000_34) == 104, "");

struct s_140761000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761000_35) == 297, "");

// 0x140761000 sub_140761000 (902 bytes)
// likely: the result (heuristic)
struct s_140761000_0 *sub_140761000(struct s_140761000_0 *a1, struct s_140761000_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v8, v9, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v28, v29, v31,
        v32, v33;
    uint64_t v6, v7, v10, v14, v19, v24, v25, v26, v27, v30;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 24, (int64_t)(int32_t)a2->f0xc_32 * 24) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = a2->f0x0_64 + (int64_t)v5 * 24;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6, 4) /* likely */;
            } else {
                v7 = v6 + 3;
                v8 = 3;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 4, 4) /* likely */;
            } else {
                v10 = v6 + 7;
                v11 = 3;
                do {
                    VCALL(a1, 1)(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            sub_140313e80(a1, v6 + 8) /* likely */;
            if (VCALL(a1, 10)(a1) /* likely */ != 0) {
                if ((*(uint8_t *)(*(uint64_u *)(VCALL(a1, 10)(a1) /* likely */ + 96) + 296) & 8) != 0 && (*(uint32_u *)&g_1423b0ce4 & 0x3cf9c) != 0) goto continue_b59;
            }
            if (a1->f0x1c_32 == 0 || *(uint32_u *)&g_1423b8e04 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x3cf9c) == 0) {
                sub_140313e80(a1, v6 + 16) /* likely */;
            }
        continue_b59:
            v13 = v5 + 1;
            v5 = v13;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v14 = (uint64_t)&shadow_0[3];
            v15 = 3;
            do {
                VCALL(a1, 1)(a1, v14, 1) /* likely */;
                v16 = v15 - 1;
                v14 = v14 - 1;
                v15 = v16;
            } while (v15 > -1);
        }
        v17 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v17) {
            v18 = v17;
        } else {
            a2->f0xc_32 = v17;
            v19 = a2->f0x0_64;
            if (v19 == 0 && v17 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v17 * 24), 8) /* likely */;
            v18 = *(uint32_u *)shadow_0;
        }
        if (v18 < 1) {
            return a1;
        }
        v20 = 0;
        do {
            v21 = a2->f0x8_32;
            v22 = a2->f0xc_32;
            v23 = v21 + 1;
            a2->f0x8_32 = v23;
            if (v23 > v22) {
                v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 24);
                a2->f0xc_32 = v24;
                v25 = a2->f0x0_64;
                if (v25 != 0 || (int32_t)v24 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 * 3) << 3, 8) /* likely */;
                }
            }
            v26 = a2->f0x0_64 + (int64_t)v21 * 24;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v26, 4) /* likely */;
            } else {
                v27 = v26 + 3;
                v28 = 3;
                do {
                    VCALL(a1, 1)(a1, v27, 1) /* likely */;
                    v29 = v28 - 1;
                    v27 = v27 - 1;
                    v28 = v29;
                } while (v28 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v26 + 4, 4) /* likely */;
            } else {
                v30 = v26 + 7;
                v31 = 3;
                do {
                    VCALL(a1, 1)(a1, v30, 1) /* likely */;
                    v32 = v31 - 1;
                    v30 = v30 - 1;
                    v31 = v32;
                } while (v31 > -1);
            }
            sub_140313e80(a1, v26 + 8) /* likely */;
            if (VCALL(a1, 10)(a1) /* likely */ != 0) {
                if ((*(uint8_t *)(*(uint64_u *)(VCALL(a1, 10)(a1) /* likely */ + 96) + 296) & 8) != 0 && (*(uint32_u *)&g_1423b0ce4 & 0x3cf9c) != 0) goto continue_b33;
            }
            if (a1->f0x1c_32 == 0 || *(uint32_u *)&g_1423b8e04 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x3cf9c) == 0) {
                sub_140313e80(a1, v26 + 16) /* likely */;
            }
        continue_b33:
            v33 = v20 + 1;
            v20 = v33;
        } while (v20 < *(int32_u *)shadow_0);
    }
    return a1;
}
