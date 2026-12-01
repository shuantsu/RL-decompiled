/* sub_140466dd0 @ 0x140466dd0
 * 376 bytes, 22 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140466e22 sub_1405757a0
 *   0x140466e2e sub_140577a20
 *   0x140466e85 sub_1405757a0
 *   0x140466e91 sub_140577a20
 *   0x140466ea3 sub_1403ada40
 *   0x140466ed4 sub_1403b9410
 *   0x140466ef3 sub_1402d7bd0
 *   0x140466f15 sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7260 g_1424f7260 read|write 8
 * interface:
 *   signature: i64@rax sub_140466dd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140466ad0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140466dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403b9410_1 * */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140466dd0_0) == 128, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140466dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140466dd0_33 * */
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140466dd0_32) == 153, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140466dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140466dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140466dd0_33) == 136, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140466dd0 sub_140466dd0 (376 bytes)
// likely: the result (heuristic)
void *sub_140466dd0(struct s_140466dd0_0 *a1)
{
    struct s_1403b9410_0 *v1;
    uint64_t v2, v11, v12;
    uint32_t v3;
    struct s_140466dd0_32 *v4;
    struct s_140466dd0_33 *v5;
    int32_t v6, v8, v9, v10;
    struct s_1403b9410_1 *v7;

    v1 = *(ptr_u *)&g_1424f7260;
    if ((int32_t)a1->f0x78_32 >= 1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + a1->f0x70_64);
            if (v4 == NULL || (v4->f0x98_8 & 1) != 0) goto continue_b10;
            if (v1 == NULL) {
                *(uint64_u *)&g_1424f7260 = sub_1405757a0(u"Engine");
                sub_140577a20();
                v1 = *(ptr_u *)&g_1424f7260;
                if (v1 == NULL) break;
            }
            v5 = (struct s_140466dd0_33 *)v4->f0x50_64;
            if (v5 == NULL) goto continue_b10;
            do {
                if ((void *)v5 == v1) {
                    return (void *)v4;
                }
                v5 = (struct s_140466dd0_33 *)v5->f0x80_64;
            } while (v5 != NULL);
        continue_b10:
            v6 = v3 + 1;
            if (v6 >= (int32_t)a1->f0x78_32) goto L_b11;
            v2 = v2 + 8;
            v3 = v6;
        }
        return (void *)v4;
    }
L_b11:
    v7 = (struct s_1403b9410_1 *)a1->f0x0_64;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7260 = sub_1405757a0(u"Engine");
        sub_140577a20();
        v1 = *(ptr_u *)&g_1424f7260;
    }
    if ((uint64_t)v7 == 0xffffffffffffffff) {
        v7 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v4 = (struct s_140466dd0_32 *)sub_1403b9410(v1, v7, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v8 = a1->f0x78_32;
    v9 = a1->f0x7c_32;
    v10 = v8 + 1;
    a1->f0x78_32 = v10;
    if (v10 > v9) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 8);
        a1->f0x7c_32 = v11;
        v12 = a1->f0x70_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0x70_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x70_64 + ((int64_t)v8 << 3)) = v4;
    return (void *)v4;
}
