/* sub_14077e0b0 @ 0x14077e0b0
 * 767 bytes, 54 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077e128 sub_14094d1d0
 *   0x14077e146 (indirect)
 *   0x14077e218 sub_1405b79a0
 *   0x14077e224 sub_1405bb570
 *   0x14077e339 sub_140782670
 * structure: 29 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14077e0b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14077e0b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e0b0_2) == 1044, "");

struct s_14077e0b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[68];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[52];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[12];
    uint64_t f0x300_64; /* struct s_14077e0b0_1 * */
    uint64_t f0x308_64;
    uint8_t _pad_0x310[256];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e0b0_1) == 1044, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14077e0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64; /* struct s_14077e0b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e0b0_32) == 1632, "");

struct s_14077e0b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[992];
    uint64_t f0x3e8_64; /* struct s_14077e0b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e0b0_33) == 1008, "");

struct s_14077e0b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_14077e0b0_35 * */
    uint8_t _pad_0x88[36];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e0b0_34) == 173, "");

struct s_14077e0b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_14077e0b0_36 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[367];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[132];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[12];
    uint64_t f0x300_64; /* struct s_14077e0b0_38 * */
    uint64_t f0x308_64; /* struct s_14077e0b0_37 * */
    uint8_t _pad_0x310[256];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e0b0_35) == 1044, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14077e0b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14077e0b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e0b0_36) == 136, "");

struct s_14077e0b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e0b0_37) == 776, "");

struct s_14077e0b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e0b0_38) == 784, "");

// 0x14077e0b0 sub_14077e0b0 (767 bytes)
// likely: the result (heuristic)
void *sub_14077e0b0(uint64_t a1, struct s_14077e0b0_1 *a2, struct s_14077e0b0_2 *a3)
{
    struct s_14077e0b0_33 *v1;
    struct s_14077e0b0_1 *v2;
    uint64_t v3, v10, v15, v17;
    int32_t v4, v9, v18;
    struct s_14077e0b0_34 *v5;
    struct s_14077e0b0_35 *v6;
    void *v7;
    struct s_14077e0b0_36 *v8;
    struct s_14077e0b0_37 *v11;
    uint32_t v12, v13, v14;
    struct s_14077e0b0_38 *v16;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((void *)a2 == a3) {
        return (void *)a2;
    }
    if (a2 == NULL || a3 == NULL) {
        a3 = NULL;
        return (void *)a3;
    }
    if ((a2->f0x410_32 & 0x2000) != 0 || (a3->f0x410_32 & 0x2000) != 0) {
        a3 = NULL;
        return (void *)a3;
    }
    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1624);
    while (v1 != NULL) {
        VCALL(v1, 219)(v1) /* likely */;
        v1 = (struct s_14077e0b0_33 *)v1->f0x3e8_64;
    }
    do {
        v2 = (struct s_14077e0b0_1 *)a2->f0x300_64;
        shadow_1 = (uint64_t)v2;
        if (v2 != NULL) {
            v2->f0x308_64 = 0;
        }
        a2->f0x308_64 = 0;
        a2->f0x300_64 = 0;
        if ((void *)a2 == a3) {
            return (void *)a3;
        }
        if ((int32_t)a2->f0x2b8_32 < 1) goto continue_b50;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a2->f0x2b0_64);
            if (v5 == NULL) goto continue_b49;
            if ((v5->f0xac_8 & 0x10) != 0) goto continue_b49;
            v6 = (struct s_14077e0b0_35 *)v5->f0x80_64;
            if (v6 == NULL || (v6->f0xf8_8 & 0x10) != 0 || (v6->f0x10_64 & 0x2000000000000000) != 0) goto continue_b49;
            if (*(uint64_u *)&g_1424f7d70 == 0) {
                *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                sub_1405bb570();
            }
            v7 = *(ptr_u *)&g_1424f7d70;
            if (v7 != NULL) {
                v8 = (struct s_14077e0b0_36 *)v6->f0x50_64;
                if (v8 == NULL) goto continue_b49;
                while (v8 != v7) {
                    v8 = (struct s_14077e0b0_36 *)v8->f0x80_64;
                    if (v8 == NULL) goto continue_b49;
                }
            }
            if ((v6->f0x410_32 & 0x2000) == 0) {
                v9 = v5->f0x68_32;
                if (v9 > 0) {
                    if (v9 > 9999999) goto continue_b49;
                    v10 = (uint32_t)v9;
                } else {
                    v10 = 1;
                }
                v11 = (struct s_14077e0b0_37 *)v6->f0x308_64;
                v12 = v6->f0x268_32;
                if (v11 != NULL || v6->f0x300_64 != 0 || (void *)v2 == v6) {
                    v13 = 1;
                } else {
                    v13 = 0;
                }
                v14 = v12 & 0x100000;
                if (v14 != 0 || v13 == 1) {
                    if ((int32_t)v6->f0x2f0_32 <= (int32_t)(a2->f0x2f0_32 + (uint32_t)v10)) goto continue_b49;
                    if (v14 != 0) {
                        v6->f0x268_32 = v12 & 0xffefffff;
                    }
                    if (v13 == 1) {
                        v15 = v6->f0x300_64;
                        if (v11 == NULL) {
                            shadow_1 = v15;
                        } else {
                            v11->f0x300_64 = v15;
                        }
                        v16 = (struct s_14077e0b0_38 *)v6->f0x300_64;
                        if (v16 != NULL) {
                            v16->f0x308_64 = v6->f0x308_64;
                            v6->f0x300_64 = 0;
                        }
                        v6->f0x308_64 = 0;
                    }
                }
                v17 = sub_140782670(&shadow_1, v6, a3, v10, v5);
                v2 = (struct s_14077e0b0_1 *)shadow_1;
                if ((uint32_t)v17 == 0) break;
            }
        continue_b49:
            v18 = v4 + 1;
            v3 = v3 + 8;
            v4 = v18;
        } while (v4 < (int32_t)a2->f0x2b8_32);
    continue_b50:
        a2->f0x268_32 = a2->f0x268_32 | 0x100000;
        a2 = v2;
    } while (a2 != NULL);
    a3 = NULL;
    return (void *)a3;
}
