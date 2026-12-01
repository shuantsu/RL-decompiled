/* sub_14065fcd0 @ 0x14065fcd0
 * 796 bytes, 54 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cba00
 * calls:
 *   0x14065fd1c sub_140ba54e0
 *   0x14065fd28 sub_140ba6e70
 *   0x14065fd7e sub_1403c4d50
 *   0x14065fd9b sub_1403a9de0
 *   0x14065fdb0 sub_140324820
 *   0x14065fdbc sub_140382fe0
 *   0x14065fddc sub_1403c4d50
 *   0x14065fe0b (indirect)
 *   0x14065fe2c sub_140324820
 *   0x14065fe82 sub_1402d7bd0
 *   0x14065feab sub_140324c10
 *   0x14065fed0 sub_1403c4d50
 *   0x14065fef5 sub_140396550
 *   0x14065ff08 sub_140324820
 *   0x14065ff1b sub_140324820
 *   0x14065ffb3 memmove (import)
 * structure: 30 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c50ce0 u"ServerUpdateLevelVisibility() ignored non-existant package '..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * interface:
 *   signature: void sub_14065fcd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065fcd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065fcd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_14065fcd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fcd0_0) == 1152, "");

struct s_14065fcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14065fcd0_33 * */
    uint8_t _pad_0x58[45376];
    uint64_t f0xb198_64; /* pointer */
    uint32_t f0xb1a0_32;
    uint32_t f0xb1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fcd0_32) == 45480, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14065fcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14065fcd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fcd0_33) == 136, "");

struct s_14065fcd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fcd0_34) == 12, "");

struct s_14065fcd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fcd0_35) == 24, "");

struct s_14065fcd0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fcd0_36) == 12, "");

struct s_14065fcd0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fcd0_37) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14065fcd0 sub_14065fcd0 (796 bytes)
// likely: that there is no result (heuristic)
void sub_14065fcd0(struct s_14065fcd0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14065fcd0_32 *v1;
    void *v2, *v11, *v15, *v29;
    struct s_14065fcd0_33 *v3;
    int32_t v4, v5, v8, v12, v27, v30, v31, v32, v33;
    int64_t v6;
    uint32_t v7, v10;
    uint64_t v9, v13, v16, v17, v20, v22, v23, v25, v26, v28, v34, v35, v36;
    struct s_14065fcd0_34 *v14;
    uint8_t v18, v19;
    struct s_14065fcd0_36 *v21;
    struct s_14065fcd0_37 *v24;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = 0;
    v1 = (struct s_14065fcd0_32 *)a1->f0x478_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14250a6c8;
    if (v2 == NULL) {
        *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
        sub_140ba6e70();
        a2 = shadow_1;
        v2 = *(ptr_u *)&g_14250a6c8;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_14065fcd0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_14065fcd0_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b8:
    if (a3 == 0) {
        v4 = v1->f0xb1a0_32;
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        v6 = 0;
        v7 = *(uint64_u *)v1->f0xb198_64 != a2;
        v8 = 0;
        do {
            v9 = v5;
            v10 = v5 + 1;
            v6 = v6 + 1;
            v11 = (void *)(v1->f0xb198_64 + (v6 << 3));
            while (v6 < v4) {
                if (v7 != (*(uint64_u *)v11 != a2)) break;
                v10 = v10 + 1;
                v6 = v6 + 1;
                v11 = v11 + 8;
            }
            v12 = v10 - v5;
            if (v7 == 0) goto continue_b51;
            if (v8 != v5) {
                v13 = v1->f0xb198_64;
                memmove(v13 + ((int64_t)v8 << 3), v13 + (v9 << 3), (int64_t)v12 << 3, v9) /* likely */;
                a2 = shadow_1;
            }
            v8 = v8 + v12;
        continue_b51:
            v5 = v10;
            v7 = v7 ^ 1;
        } while (v6 < v4);
        v1->f0xb1a0_32 = v8;
    } else {
        local_58 = 0;
        local_50 = 0;
        v14 = (struct s_14065fcd0_34 *)sub_1403c4d50(&shadow_1, &local_48);
        if (v14->f0x8_32 == 0) {
            v15 = (void *)&g_141a682c0;
        } else {
            v15 = (void *)v14->f0x0_64;
        }
        v16 = sub_1403a9de0(0, v15);
        local_40 = 0;
        v17 = local_48;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_48 = 0;
        }
        if (sub_140382fe0(v16) != 0) {
            v18 = 0;
            v19 = 1;
        } else {
            v20 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
            v21 = (struct s_14065fcd0_36 *)sub_1403c4d50(&shadow_1, &local_48);
            shadow_0 = 1;
            if (v21->f0x8_32 == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = v21->f0x0_64;
            }
            if ((uint32_t)((fn_t)v20)(*(uint64_u *)&g_1423e7a08, v22, 0, &local_58, 0) /* likely */ != 0) {
                v18 = 1;
                v19 = 1;
            } else {
                v18 = 1;
                v19 = 0;
            }
        }
        if ((v18 & 1) != 0) {
            local_40 = 0;
            v23 = local_48;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
        }
        if (v19 == 0) {
            v24 = (struct s_14065fcd0_37 *)sub_1403c4d50(&shadow_1, &local_48);
            if (v24->f0x8_32 == 0) {
                v25 = (uint64_t)&g_141a682c0;
            } else {
                v25 = v24->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"ServerUpdateLevelVisibility() ignored non-existant package '%s'", v25) /* likely */;
            local_40 = 0;
            v26 = local_48;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
            }
        } else {
            v27 = v1->f0xb1a0_32;
            if (v27 >= 1) {
                v28 = shadow_1;
                v29 = (void *)v1->f0xb198_64;
                v30 = 0;
                do {
                    if (*(uint64_u *)v29 == v28) goto L_b38;
                    v31 = v30 + 1;
                    v29 = v29 + 8;
                    v30 = v31;
                } while (v30 < v27);
            }
            v32 = v27 + 1;
            v1->f0xb1a0_32 = v32;
            v33 = v1->f0xb1a4_32;
            if (v32 <= v33) {
                *(uint64_u *)(v1->f0xb198_64 + ((int64_t)v27 << 3)) = shadow_1;
            } else {
                v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 8);
                v1->f0xb1a4_32 = v34;
                v35 = v1->f0xb198_64;
                if (v35 != 0 || (int32_t)v34 >= 1) {
                    v1->f0xb198_64 = sub_140324c10(v35, (uint32_t)(v34 << 3), 8) /* likely */;
                    *(uint64_u *)(v1->f0xb198_64 + ((int64_t)v27 << 3)) = shadow_1;
                } else {
                    *(uint64_u *)(v1->f0xb198_64 + ((int64_t)v27 << 3)) = shadow_1;
                }
            }
        }
    L_b38:
        local_50 = 0;
        v36 = local_58;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
        }
    }
    return;
}
