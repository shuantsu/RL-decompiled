/* sub_1403c8080 @ 0x1403c8080
 * 659 bytes, 48 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c8140 sub_14033b360
 *   0x1403c8154 sub_14033b360
 *   0x1403c8196 (indirect)
 *   0x1403c81ef sub_1403a6150
 *   0x1403c8210 sub_1403ad9a0
 *   0x1403c821c sub_1403ae6f0
 *   0x1403c822b sub_140338d40
 *   0x1403c8248 sub_1403ad9a0
 *   0x1403c8254 sub_1403ae6f0
 *   0x1403c8263 sub_140338d40
 *   0x1403c82b7 (indirect)
 *   0x1403c82e1 (indirect)
 * structure: 30 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_1403c8080(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14033b360_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403c8080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403c8080_1 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8080_1) == 88, "");

struct s_1403c8080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403c8080_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403c8080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8080_0) == 88, "");

struct s_1403c8080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1403c8080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8080_32) == 280, "");

struct s_1403c8080_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[52];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[8];
            uint64_t f0x84_64;
            uint8_t _pad_0x8c[12];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64; /* struct s_1403c8080_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8080_33) == 168, "");

struct s_1403c8080_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8080_34) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140338d40_0; /* likely: accessed elsewhere (types.h) */

// 0x1403c8080 sub_1403c8080 (659 bytes)
// likely: the result (heuristic)
uint64_t sub_1403c8080(struct s_1403c8080_0 *a1, struct s_1403c8080_1 *a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v4, v6, v9;
    struct s_1403c8080_0 *v3;
    struct s_1403c8080_1 *v5;
    struct s_1403c8080_33 *v7;
    uint64_t v8, v10, v12, v13, v15;
    struct s_1403c8080_34 *v11;
    int32_t v14, v16;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x50_64 != a2->f0x50_64) {
        return 0;
    }
    v1 = (a3 & 0x200) != 0;
    if ((a3 >> 10) & 1) {
        if ((a1->f0x10_32 >> 25) & 1) {
            v2 = 1;
        } else {
            v3 = a1;
            while (((uint64_t)v3->f0x10_32 & 0x600) == 0) {
                v3 = (struct s_1403c8080_0 *)v3->f0x40_64;
                if (v3 == NULL) {
                    v2 = 0;
                    goto L_b8;
                }
            }
            v2 = 1;
        }
    L_b8:
        if ((a2->f0x10_32 >> 25) & 1) {
            v4 = 1;
        } else {
            v5 = a2;
            while (((uint64_t)v5->f0x10_32 & 0x600) == 0) {
                v5 = (struct s_1403c8080_1 *)v5->f0x40_64;
                if (v5 == NULL) {
                    v4 = 0;
                    goto L_b14;
                }
            }
            v4 = 1;
        }
    L_b14:
        v6 = v1 ? (uint32_t)v1 : v2 ^ v4;
        if (v2 == 0) {
            if ((uint32_t)sub_14033b360(a1) == 0) {
                return (void *)a1 == a2;
            }
        }
        if (v4 == 0) {
            if ((uint32_t)sub_14033b360(a2) == 0) {
                return (void *)a1 == a2;
            }
        }
    } else {
        v6 = v1;
    }
    if (v6 == 0) {
        return (void *)a1 == a2;
    }
    v7 = *(ptr_u *)(a1->f0x50_64 + 272);
    if (v7 == NULL) {
        v8 = VCALL(a1, 78)(a1) /* likely */;
        return v8;
    }
    do {
        if ((int32_t)VCALL(v7, 108)(v7) /* likely */ < 1) {
            v9 = 0;
        } else {
            if (v7->f0x84_64 == 0) {
                v10 = v7->f0x78_64;
                if ((v10 & 0x80001000) == 4096) {
                    v9 = 0;
                    goto L_b36;
                }
                if ((v10 >> 13) & 1) {
                    v9 = 0;
                    goto L_b36;
                }
            }
            if (v7->f0x38_32 == -1) {
                v11 = (struct s_1403c8080_34 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            } else {
                v11 = (void *)v7 + 72;
            }
            if (v11->f0x0_64 == 677) {
                v12 = *(uint64_u *)&g_142471e78;
                if (v12 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v12 = *(uint64_u *)&g_142471e78;
                }
                if (sub_140338d40(v7) == v12) {
                    v9 = 0;
                    goto L_b36;
                }
            }
            v13 = *(uint64_u *)&g_142471e78;
            if (v13 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v13 = *(uint64_u *)&g_142471e78;
            }
            if (sub_140338d40(v7) != v13) {
                v9 = 1;
            } else {
                v9 = 0;
            }
        }
    L_b36:
        if ((a3 & 0x800) != 0) {
            v9 = v7->f0x78_32 & 1;
        }
        if (v9 == 0) goto continue_b43;
        if ((int32_t)v7->f0x70_32 < 1) goto continue_b43;
        v14 = 0;
        do {
            v15 = (int32_t)(v14 * v7->f0x74_32 + v7->f0x98_32);
            if ((uint32_t)VCALL(v7, 86)(v7, (void *)a1 + v15, a2 == NULL ? 0 : v15 + (uint64_t)a2, a3) /* likely */ == 0) {
                return 0;
            }
            v16 = v14 + 1;
            v14 = v16;
        } while (v14 < (int32_t)v7->f0x70_32);
    continue_b43:
        v7 = (struct s_1403c8080_33 *)v7->f0xa0_64;
    } while (v7 != NULL);
    v8 = VCALL(a1, 78)(a1) /* likely */;
    return v8;
}
