/* sub_1403016d0 @ 0x1403016d0
 * 385 bytes, 27 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030173f sub_14030de00
 *   0x14030174a sub_14030d690
 *   0x140301790 sub_1402d7bd0
 *   0x1403017b5 sub_140324c10
 *   0x1403017cc sub_140301a50
 *   0x140301805 sub_1403089d0
 *   0x14030180d sub_14030faa0
 *   0x140301827 sub_1403089d0
 * tail calls:
 *   sub_14030faa0
 * structure: 16 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403016d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403016d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403016d0_2) == 12, "");

struct s_1403016d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403016d0_1) == 12, "");

struct s_1403016d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[216];
    uint64_t f0x160_64; /* struct s_1403089d0_0 * */
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403016d0_0) == 388, "");

struct s_14030ccd0_1; /* likely: accessed elsewhere (types.h) */

struct s_14030ca40_1; /* likely: accessed elsewhere (types.h) */

struct s_1403016d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* struct s_1403089d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403016d0_32) == 360, "");

struct s_1403089d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403016d0 sub_1403016d0 (385 bytes)
// likely: that there is no result (heuristic)
void sub_1403016d0(struct s_1403016d0_0 *a1, struct s_1403016d0_1 *a2, struct s_1403016d0_2 *a3)
{
    void *v1, *v2, *v5, *v8, *v9, *v16, *v17;
    struct s_14030ccd0_1 *v3;
    int32_t v4, v11, v12, v13;
    int64_t v6, v7;
    struct s_14030ca40_1 *v10;
    uint64_t v14, v15;
    struct s_1403016d0_32 *v18;
    struct s_1403089d0_0 *v19;
    struct s_1403089d0_0 *v20;

    v1 = (void *)a3->f0x0_64;
    v2 = v1 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
    while (v1 != v2) {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) goto continue_b9;
        v4 = a1->f0x80_32;
        if (v4 >= 1) {
            v5 = (void *)a1->f0x78_64;
            v6 = 0;
            v7 = 0;
            while (*(uint64_u *)v5 != (uint64_t)v3) {
                v7 = v7 + 1;
                if (v7 >= v4) goto L_b8;
                v5 = v5 + 8;
                v6 = (uint32_t)v6 + 1;
            }
            sub_14030de00((void *)a1 + 120, v6, 1);
        }
    L_b8:
        sub_14030d690(a1, v3);
    continue_b9:
        v1 = v1 + 8;
    }
    v8 = (void *)a2->f0x0_64;
    v9 = v8 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
    while (v8 != v9) {
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) goto continue_b17;
        v11 = a1->f0x80_32;
        v12 = a1->f0x84_32;
        v13 = v11 + 1;
        a1->f0x80_32 = v13;
        if (v13 > v12) {
            v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
            a1->f0x84_32 = v14;
            v15 = a1->f0x78_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a1->f0x78_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0x78_64 + ((int64_t)v11 << 3)) = v10;
        sub_140301a50(a1, v10);
    continue_b17:
        v8 = v8 + 8;
    }
    v16 = (void *)a1->f0x178_64;
    v17 = v16 + ((int64_t)(int32_t)a1->f0x180_32 << 3);
    while (v16 != v17) {
        v18 = *(ptr_u *)v16;
        if (v18 == NULL) goto continue_b23;
        v19 = (struct s_1403089d0_0 *)v18->f0x160_64;
        if (v19 != NULL) {
            v18 = (struct s_1403016d0_32 *)sub_1403089d0(v19);
        }
        sub_14030faa0(v18);
    continue_b23:
        v16 = v16 + 8;
    }
    v20 = (struct s_1403089d0_0 *)a1->f0x160_64;
    if (v20 != NULL) {
        a1 = (struct s_1403016d0_0 *)sub_1403089d0(v20);
    }
    sub_14030faa0(a1); return;
}
