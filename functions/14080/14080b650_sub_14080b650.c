/* sub_14080b650 @ 0x14080b650
 * 323 bytes, 19 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080b6f5 sub_1405b75e0
 *   0x14080b701 sub_1405bb330
 * structure: 12 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_14080b650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080b650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14080b650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[35];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[468];
    uint64_t f0x2a0_64; /* struct s_14080b650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b650_0) == 680, "");

struct s_14080b650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b650_1) == 12, "");

struct s_14080b650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b650_32) == 168, "");

struct s_14080b650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b650_33) == 1900, "");

struct s_14080b650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14080b650_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b650_34) == 128, "");

struct s_14080b650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14080b650_36 * */
    uint8_t _pad_0x58[1112];
    uint64_t f0x4b0_64; /* pointer */
    uint8_t _pad_0x4b8[48];
    uint64_t f0x4e8_64;
    uint32_t f0x4f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b650_35) == 1268, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14080b650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14080b650_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b650_36) == 136, "");

// 0x14080b650 sub_14080b650 (323 bytes)
// likely: the result (heuristic)
struct s_14080b650_1 *sub_14080b650(struct s_14080b650_0 *a1, struct s_14080b650_1 *a2)
{
    struct s_14080b650_32 *v1;
    uint32_t v2, v11;
    struct s_14080b650_33 *v3;
    uint64_t v4, v10;
    void *v5;
    int32_t v6, v12;
    struct s_14080b650_34 *v7;
    struct s_14080b650_35 *v8;
    struct s_14080b650_36 *v9;

    v1 = (struct s_14080b650_32 *)a1->f0x2a0_64;
    if (v1 != NULL) {
        v2 = v1->f0xa4_32;
        a2->f0x0_64 = v1->f0x9c_64;
        a2->f0x8_32 = v2;
        return a2;
    }
    if (a1->f0xcb_8 <= 2) {
        v3 = *(ptr_u *)&g_1424fb810;
        if ((int32_t)v3->f0x768_32 >= 1) {
            v4 = 0;
            v5 = *(ptr_u *)&g_1424f7c98;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v3->f0x760_64);
                if (v7 == NULL) goto continue_b14;
                v8 = (struct s_14080b650_35 *)v7->f0x78_64;
                if (v8 == NULL) goto continue_b14;
                if (v5 == NULL) {
                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                    sub_1405bb330();
                    v5 = *(ptr_u *)&g_1424f7c98;
                    v3 = *(ptr_u *)&g_1424fb810;
                    if (v5 == NULL) goto L_b13;
                }
                v9 = (struct s_14080b650_36 *)v8->f0x50_64;
                if (v9 == NULL) goto continue_b14;
                while (v9 != v5) {
                    v9 = (struct s_14080b650_36 *)v9->f0x80_64;
                    if (v9 == NULL) goto continue_b14;
                }
            L_b13:
                if (v8->f0x4b0_64 == (uint64_t)a1) {
                    v10 = v8->f0x4e8_64;
                    v11 = v8->f0x4f0_32;
                    goto L_b16;
                }
            continue_b14:
                v12 = v6 + 1;
                v4 = v4 + 8;
                v6 = v12;
            } while (v6 < (int32_t)v3->f0x768_32);
        }
    }
    v10 = a1->f0x9c_64;
    v11 = a1->f0xa4_32;
L_b16:
    a2->f0x0_64 = v10;
    a2->f0x8_32 = v11;
    return a2;
}
