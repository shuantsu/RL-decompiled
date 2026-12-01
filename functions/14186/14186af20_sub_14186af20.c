/* sub_14186af20 @ 0x14186af20
 * 559 bytes, 42 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186af38 sub_14186de00
 *   0x14186af95 (indirect)
 *   0x14186b05f sub_1417e98b0
 *   0x14186b0f4 sub_14187f360
 *   0x14186b106 sub_1417e98b0
 * structure: 27 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186af20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186af20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[311];
    uint64_t f0x1b0_64; /* struct s_14186af20_33 * */
    uint8_t _pad_0x1b8[4];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186af20_0) == 448, "");

struct s_14186af20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186af20_32) == 16, "");

struct s_14186af20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_14187f360_0 * */
    uint8_t _pad_0x260[880];
    uint64_t f0x5d0_64; /* struct s_14186af20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186af20_33) == 1496, "");

struct s_14186af20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186af20_34) == 349, "");

struct s_1417e98b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14187f360_0; /* likely: accessed elsewhere (types.h) */

// 0x14186af20 sub_14186af20 (559 bytes)
// likely: that there is no result (heuristic)
void sub_14186af20(struct s_14186af20_0 *a1)
{
    uint16_t v1;
    void *v2, *v3, *v4, *v8, *v9, *v10, *v14, *v15, *v16;
    struct s_14186af20_32 *v5, *v7, *v11, *v13, *v17, *v19;
    uint64_t v6;
    struct s_1417e98b0_1 *v12;
    struct s_1417e98b0_1 *v18;

    sub_14186de00(a1);
    v1 = a1->f0x1bc_32;
    if ((v1 >> 13) & 1) {
        v2 = (void *)a1->f0x60_64;
        v3 = (void *)a1->f0x68_64;
        if (v2 == v3) {
            return;
        }
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)v2;
            v2 = v4 + 8;
            if (v5->f0xc_32 == 0) break;
            if (v2 == v3) {
                return;
            }
            v4 = v2;
        }
        v6 = v5 == NULL ? 0 : (uint64_t)v5 - 8;
        if (v6 == 0) {
            return;
        }
        do {
            VCALL(v6, 124)(v6) /* likely */;
            if (v2 == v3) {
                return;
            }
            for (;;) {
                v7 = *(ptr_u *)v2;
                v2 = v2 + 8;
                if (v7->f0xc_32 == 0) break;
                if (v2 == v3) {
                    return;
                }
            }
            v6 = v7 == NULL ? 0 : (uint64_t)v7 - 8;
        } while (v6 != 0);
    } else {
        if (a1->f0x78_8 != 0) {
            return;
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x1b0_64 + 1488) + 348) & 1) != 0 || ((uint8_t)(v1 >> 7) & 1) != 0) {
            v8 = (void *)a1->f0x60_64;
            v9 = (void *)a1->f0x68_64;
            if (v8 == v9) {
                return;
            }
            v10 = v8;
            for (;;) {
                v11 = *(ptr_u *)v8;
                v8 = v10 + 8;
                if (v11->f0xc_32 == 0) break;
                if (v8 == v9) {
                    return;
                }
                v10 = v8;
            }
            v12 = (struct s_1417e98b0_1 *)(v11 == NULL ? 0 : (uint64_t)v11 - 8);
            if (v12 == NULL) {
                return;
            }
            do {
                sub_14187f360(*(uint64_u *)(a1->f0x1b0_64 + 600), v12, 0);
                sub_1417e98b0(a1->f0x1b0_64, v12, 0);
                if (v8 == v9) break;
                for (;;) {
                    v13 = *(ptr_u *)v8;
                    v8 = v8 + 8;
                    if (v13->f0xc_32 == 0) break;
                    if (v8 == v9) {
                        return;
                    }
                }
                v12 = (struct s_1417e98b0_1 *)(v13 == NULL ? 0 : (uint64_t)v13 - 8);
            } while (v12 != NULL);
        } else {
            v14 = (void *)a1->f0x60_64;
            v15 = (void *)a1->f0x68_64;
            if (v14 == v15) {
                return;
            }
            v16 = v14;
            for (;;) {
                v17 = *(ptr_u *)v14;
                v14 = v16 + 8;
                if (v17->f0xc_32 == 0) break;
                if (v14 == v15) {
                    return;
                }
                v16 = v14;
            }
            v18 = (struct s_1417e98b0_1 *)(v17 == NULL ? 0 : (uint64_t)v17 - 8);
            if (v18 == NULL) {
                return;
            }
            do {
                sub_1417e98b0(a1->f0x1b0_64, v18, 0);
                if (v14 == v15) {
                    return;
                }
                for (;;) {
                    v19 = *(ptr_u *)v14;
                    v14 = v14 + 8;
                    if (v19->f0xc_32 == 0) break;
                    if (v14 == v15) {
                        return;
                    }
                }
                v18 = (struct s_1417e98b0_1 *)(v19 == NULL ? 0 : (uint64_t)v19 - 8);
            } while (v18 != NULL);
        }
    }
    return;
}
