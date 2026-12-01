/* sub_140625dd0 @ 0x140625dd0
 * 414 bytes, 27 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140625e1f (indirect)
 *   0x140625e28 sub_1405dc920
 *   0x140625e4c sub_1405f1ec0
 *   0x140625e58 sub_1405f55a0
 *   0x140625ec2 sub_140338d40
 *   0x140625edd sub_1405efd00
 *   0x140625ee9 sub_1405f4100
 *   0x140625f3e (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fa030 g_1424fa030 read|write 8
 *   0x1424fa070 g_1424fa070 read|write 8
 * interface:
 *   signature: void sub_140625dd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404405f0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140625dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140625dd0_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140625dd0_34 * */
    uint64_t f0x58_64; /* struct s_140625dd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625dd0_0) == 96, "");

struct s_140625dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140625dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625dd0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140625dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140625dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625dd0_33) == 136, "");

struct s_140625dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_140625dd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625dd0_34) == 280, "");

struct s_140625dd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140625dd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625dd0_35) == 168, "");

struct s_140625dd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140625dd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625dd0_36) == 136, "");

// 0x140625dd0 sub_140625dd0 (414 bytes)
// likely: that there is no result (heuristic)
void sub_140625dd0(struct s_140625dd0_0 *a1)
{
    struct s_140625dd0_0 *v1;
    struct s_140625dd0_32 *v2;
    uint64_t v3, v9;
    void *v4, *v8;
    struct s_140625dd0_33 *v5;
    struct s_140625dd0_35 *v6;
    struct s_140625dd0_36 *v7;

    if ((a1->f0x10_32 >> 25) & 1) {
        return;
    }
    v1 = a1;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return;
        }
        v1 = (struct s_140625dd0_0 *)v1->f0x40_64;
    } while (v1 != NULL);
    VCALL(a1, 93)(a1, v1) /* likely */;
    sub_1405dc920(a1);
    v2 = (struct s_140625dd0_32 *)a1->f0x58_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_1424fa070;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424fa070 = sub_1405f1ec0(u"Engine");
            sub_1405f55a0();
            v4 = *(ptr_u *)&g_1424fa070;
            if (v4 == NULL) {
                v3 = a1->f0x58_64;
                goto L_b11;
            }
        }
        v5 = (struct s_140625dd0_33 *)v2->f0x50_64;
        if (v5 == NULL) {
            v3 = 0;
        } else {
            while (v5 != v4) {
                v5 = (struct s_140625dd0_33 *)v5->f0x80_64;
                if (v5 == NULL) {
                    v3 = 0;
                    goto L_b11;
                }
            }
            v3 = a1->f0x58_64;
        }
    }
L_b11:
    v6 = *(ptr_u *)(a1->f0x50_64 + 272);
    if (v6 == NULL) {
        return;
    }
    do {
        if (((uint64_t)v6->f0x78_32 & 0x281000) != 0) goto continue_b23;
        v7 = (struct s_140625dd0_36 *)sub_140338d40(v6);
        v8 = *(ptr_u *)&g_1424fa030;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
            sub_1405f4100();
            v8 = *(ptr_u *)&g_1424fa030;
        }
        if (v7 == NULL) goto continue_b23;
        while (v7 != v8) {
            v7 = (struct s_140625dd0_36 *)v7->f0x80_64;
            if (v7 == NULL) goto continue_b23;
        }
        v9 = (int32_t)v6->f0x98_32;
        VCALL(v6, 94)(v6, (void *)a1 + v9, v9 + v3, 0, a1, 0) /* likely */;
    continue_b23:
        v6 = (struct s_140625dd0_35 *)v6->f0xa0_64;
    } while (v6 != NULL);
    return;
}
