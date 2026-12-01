/* sub_140f15d70 @ 0x140f15d70
 * 464 bytes, 27 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f15e22 sub_14053af80
 *   0x140f15e2e sub_14053e2c0
 *   0x140f15e6a sub_140ebe530
 *   0x140f15e80 sub_1404b2800
 *   0x140f15e8c sub_1404b5330
 *   0x140f15ed9 sub_1402d7bd0
 *   0x140f15f01 sub_140324c10
 * structure: 16 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f5458 g_1424f5458 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * interface:
 *   signature: void sub_140f15d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee3da0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f15d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[36];
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[19];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15d70_1) == 368, "");

struct s_140f15d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15d70_0) == 108, "");

struct s_140f15d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f15d70_33 * */
    uint8_t _pad_0x58[256];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15d70_32) == 352, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f15d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f15d70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15d70_33) == 136, "");

// 0x140f15d70 sub_140f15d70 (464 bytes)
// likely: that there is no result (heuristic)
void sub_140f15d70(struct s_140f15d70_0 *a1, struct s_140f15d70_1 *a2)
{
    uint64_t v1, v4, v14, v15;
    uint32_t v2;
    uint128_t v3;
    int32_t v5, v11, v12, v13, v16;
    struct s_140f15d70_32 *v6;
    void *v7, *v9;
    struct s_140f15d70_33 *v8, *v10;
    uint8_t local_38[24];

    a2->f0x13c_8 = 1;
    v1 = *(uint64_u *)&g_1423e7980;
    v2 = *(uint32_u *)&g_1423e7988;
    a2->f0x114_32 = a2->f0x114_32 | 0x1000;
    *(uint64_u *)&local_38[12] = v1;
    *(uint32_u *)&local_38[8] = v2;
    v3 = *(uint128_u *)local_38;
    *(uint32_u *)&local_38[20] = v2;
    a2->f0x15c_32 = 1;
    *(uint128_u *)((void *)a2 + 320) = insert128(v3, v1, 0, 64);
    a2->f0x150_64 = *(uint64_u *)&local_38[16];
    a2->f0x158_32 = 0;
    if ((int32_t)a1->f0x68_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + a1->f0x60_64);
        if (v6 == NULL) goto continue_b24;
        if (*(uint64_u *)&g_1424f66d0 == 0) {
            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
            sub_14053e2c0();
        }
        v7 = *(ptr_u *)&g_1424f66d0;
        if (v7 != NULL) {
            v8 = (struct s_140f15d70_33 *)v6->f0x50_64;
            if (v8 == NULL) goto L_b12;
            while (v8 != v7) {
                v8 = (struct s_140f15d70_33 *)v8->f0x80_64;
                if (v8 == NULL) goto L_b12;
            }
        }
        if (v6->f0x158_64 == (uint64_t)a2) {
            sub_140ebe530(a2, v6);
        }
    L_b12:
        if (*(uint64_u *)&g_1424f5458 == 0) {
            *(uint64_u *)&g_1424f5458 = sub_1404b2800(u"Engine");
            sub_1404b5330();
        }
        v9 = *(ptr_u *)&g_1424f5458;
        if (v9 != NULL) {
            v10 = (struct s_140f15d70_33 *)v6->f0x50_64;
            if (v10 == NULL) goto continue_b24;
            while (v10 != v9) {
                v10 = (struct s_140f15d70_33 *)v10->f0x80_64;
                if (v10 == NULL) goto continue_b24;
            }
        }
        v11 = a2->f0x168_32;
        v12 = a2->f0x16c_32;
        v13 = v11 + 1;
        a2->f0x168_32 = v13;
        if (v13 > v12) {
            v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
            a2->f0x16c_32 = v14;
            v15 = a2->f0x160_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a2->f0x160_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x160_64 + ((int64_t)v11 << 3)) = v6;
    continue_b24:
        v16 = v5 + 1;
        v4 = v4 + 96;
        v5 = v16;
    } while (v5 < (int32_t)a1->f0x68_32);
    return;
}
