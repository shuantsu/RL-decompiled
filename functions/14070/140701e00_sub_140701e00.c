/* sub_140701e00 @ 0x140701e00
 * 526 bytes, 31 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140701e84 sub_1406c50e0
 *   0x140701ef7 sub_140715520
 *   0x140701f09 sub_1406c51a0
 *   0x140701f1a sub_1403ada40
 *   0x140701f4f sub_1403b9410
 *   0x140701f77 sub_1402d7bd0
 *   0x140701f9f sub_140324c10
 *   0x140701fc2 (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_140701e00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140701e00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140715520_1; /* likely: accessed elsewhere (types.h) */

struct s_140701e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64; /* struct s_140701e00_32 * */
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701e00_0) == 592, "");

struct s_140701e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701e00_32) == 244, "");

struct s_140701e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140701e00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701e00_33) == 88, "");

struct s_140701e00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140701e00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701e00_34) == 136, "");

struct s_140701e00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701e00_35) == 112, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140701e00 sub_140701e00 (526 bytes)
// likely: that there is no result (heuristic)
void sub_140701e00(struct s_140701e00_0 *a1, struct s_140715520_1 *a2)
{
    struct s_140701e00_32 *v1;
    uint64_t v2, v5, v17, v18;
    int32_t v3, v8, v10, v14, v15, v16, v19;
    struct s_140701e00_33 *v4;
    struct s_140701e00_34 *v6;
    void *v7, *v13;
    struct s_140701e00_35 *v9;
    struct s_1403b9410_0 *v11;
    struct s_140701e00_0 *v12;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140701e00_32 *)a1->f0x238_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x248_32 < 1) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return;
    }
    if ((int32_t)v1->f0xf0_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0xe8_64);
        if (v4 == NULL) goto continue_b26;
        v5 = sub_1406c50e0();
        if (v5 != 0) {
            v6 = (struct s_140701e00_34 *)v4->f0x50_64;
            if (v6 == NULL) goto continue_b26;
            while ((uint64_t)v6 != v5) {
                v6 = (struct s_140701e00_34 *)v6->f0x80_64;
                if (v6 == NULL) goto continue_b26;
            }
        }
        if ((int32_t)a1->f0x248_32 >= 1) {
            v7 = (void *)a1->f0x240_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)v7;
                if (v9->f0x60_64 == (uint64_t)v4 && v9->f0x68_64 == (uint64_t)a2) goto continue_b26;
                v10 = v8 + 1;
                v7 = v7 + 8;
                v8 = v10;
            } while (v8 < (int32_t)a1->f0x248_32);
        }
        if ((uint32_t)sub_140715520(a1, a2) == 0) goto continue_b26;
        v11 = (struct s_1403b9410_0 *)sub_1406c51a0();
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v12 = a1;
        } else {
            v12 = (struct s_140701e00_0 *)sub_1403ada40();
        }
        v13 = (void *)sub_1403b9410(v11, v12, 0, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v14 = a1->f0x248_32;
        v15 = a1->f0x24c_32;
        v16 = v14 + 1;
        a1->f0x248_32 = v16;
        if (v16 > v15) {
            v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
            a1->f0x24c_32 = v17;
            v18 = a1->f0x240_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a1->f0x240_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0x240_64 + ((int64_t)v14 << 3)) = v13;
        VCALL(v13, 82)(v13, v4, a2) /* likely */;
    continue_b26:
        v1 = (struct s_140701e00_32 *)a1->f0x238_64;
        v19 = v3 + 1;
        v2 = v2 + 8;
        v3 = v19;
    } while (v3 < (int32_t)v1->f0xf0_32);
    return;
}
