/* sub_1405b5500 @ 0x1405b5500
 * 555 bytes, 37 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ca190, unwind sub_1419ca1b0, unwind sub_1419ca1d0
 * calls:
 *   0x1405b5543 sub_1405b0840
 *   0x1405b5578 sub_1405ccb40
 *   0x1405b5580 sub_1405ccb40
 *   0x1405b5592 sub_1405b9170
 *   0x1405b55ff sub_1405ccb40
 *   0x1405b5607 sub_1405ccb40
 *   0x1405b5619 sub_1405b9170
 *   0x1405b5679 _wcsicmp (import)
 *   0x1405b56ab sub_1405ccb40
 *   0x1405b56b3 sub_1405ccb40
 *   0x1405b56c5 sub_1405b9170
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c0de30 u"Score"
 *   0x141c0de40 u"TeamName"
 *   0x141c0de58 u"TeamIndex"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f83a0 g_1424f83a0 read|write 8
 *   0x1424f83a8 g_1424f83a8 read|write 4
 *   0x1424f83b0 g_1424f83b0 read|write 8
 *   0x1424f83b8 g_1424f83b8 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c294f8 slot 87, class_141ebb4b0 slot 87
 * vtable slots:
 *   slot 87 of 0x141c294f8 vtable_141c294f8 [code]
 *   slot 87 of 0x141ebb4b0 vtable_141ebb4b0 [code]
 * interface:
 *   signature: i64@rax sub_1405b5500(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b5500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint8_t _pad_0x274[8];
    uint32_t f0x27c_32;
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5500_1) == 644, "");

struct s_1405b5500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[203];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[44];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[356];
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint8_t _pad_0x274[8];
    uint32_t f0x27c_32;
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5500_0) == 644, "");

struct s_1405b9170_1; /* likely: accessed elsewhere (types.h) */

struct s_1405b9170_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b5500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5500_32) == 132, "");

struct s_1405b5500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5500_33) == 132, "");

struct s_1405b5500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5500_34) == 132, "");

struct s_1405b5500_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5500_35) == 120, "");

// 0x1405b5500 sub_1405b5500 (555 bytes)
// likely: the result (heuristic)
uint64_t sub_1405b5500(struct s_1405b5500_0 *a1, struct s_1405b5500_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v10, v11, v12;
    struct s_1405b5500_35 *v2;
    uint32_t v3, v4;
    struct s_1405b5500_32 *v5;
    struct s_1405b9170_1 *v6;
    struct s_1405b5500_33 *v7, *v13;
    struct s_1405b9170_1 *v8;
    bool v9;
    struct s_1405b5500_34 *v14;
    struct s_1405b9170_1 *v15;

    v1 = a5;
    v2 = (struct s_1405b5500_35 *)a6;
    if ((a1->f0xf8_32 & 0x2000000) == 0) {
        a4 = (void *)sub_1405b0840((struct class_141b7eaa0 *)a1, a2, a3, a4, v1, v2);
    }
    if (a1->f0xcb_8 != 3) {
        return (uint64_t)a4;
    }
    v3 = *(uint32_u *)&g_1424f83a8;
    if ((a1->f0xf8_32 & 0x200000) == 0) {
        v4 = v3;
    } else {
        if (((uint8_t)v3 & 1) != 0) {
            v5 = *(ptr_u *)&g_1424f83a0;
            v4 = v3;
        } else {
            *(uint32_u *)&g_1424f83a8 = v3 | 1;
            v6 = (struct s_1405b9170_1 *)sub_1405ccb40();
            v5 = (struct s_1405b5500_32 *)sub_1405b9170(sub_1405ccb40(), v6, u"Score");
            *(ptr_u *)&g_1424f83a0 = v5;
            v4 = *(uint32_u *)&g_1424f83a8;
        }
        if ((v2 != NULL && v2->f0x74_32 == -1 && (v5->f0x78_32 >> 14) & 1) || a1->f0x27c_32 != a2->f0x27c_32) {
            *(uint32_u *)a4 = v5->f0x82_16;
            a4 = a4 + 4;
        }
    }
    if ((a1->f0x100_32 & 0x1000) == 0) {
        return (uint64_t)a4;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v7 = *(ptr_u *)&g_1424f83b0;
    } else {
        *(uint32_u *)&g_1424f83a8 = v4 | 2;
        v8 = (struct s_1405b9170_1 *)sub_1405ccb40();
        v7 = (struct s_1405b5500_33 *)sub_1405b9170(sub_1405ccb40(), v8, u"TeamName");
        *(ptr_u *)&g_1424f83b0 = v7;
        v4 = *(uint32_u *)&g_1424f83a8;
    }
    v9 = v2 == NULL;
    if (v9 || v2->f0x74_32 != -1 || !((v7->f0x78_32 >> 14) & 1)) {
        if (a2->f0x270_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = a2->f0x268_64;
        }
        if (a1->f0x270_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = a1->f0x268_64;
        }
        v12 = _wcsicmp(v11, v10) /* likely */;
        v4 = *(uint32_u *)&g_1424f83a8;
        if ((uint32_t)v12 != 0) {
            v13 = *(ptr_u *)&g_1424f83b0;
            *(uint32_u *)a4 = v13->f0x82_16;
            a4 = a4 + 4;
        }
    } else {
        *(uint32_u *)a4 = v7->f0x82_16;
        a4 = a4 + 4;
    }
    if (((uint8_t)v4 & 4) != 0) {
        v14 = *(ptr_u *)&g_1424f83b8;
    } else {
        *(uint32_u *)&g_1424f83a8 = v4 | 4;
        v15 = (struct s_1405b9170_1 *)sub_1405ccb40();
        v14 = (struct s_1405b5500_34 *)sub_1405b9170(sub_1405ccb40(), v15, u"TeamIndex");
        *(ptr_u *)&g_1424f83b8 = v14;
    }
    if ((!v9 && v2->f0x74_32 == -1 && (v14->f0x78_32 >> 14) & 1) || a1->f0x280_32 != a2->f0x280_32) {
        *(uint32_u *)a4 = v14->f0x82_16;
        a4 = a4 + 4;
        return (uint64_t)a4;
    }
    return (uint64_t)a4;
}
