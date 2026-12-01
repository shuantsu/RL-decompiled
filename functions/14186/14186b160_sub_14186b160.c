/* sub_14186b160 @ 0x14186b160
 * 448 bytes, 32 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186b20e sub_1417e98b0
 *   0x14186b22c sub_14187f360
 *   0x14186b233 sub_14187f3f0
 *   0x14186b2c0 sub_1417e9930
 *   0x14186b2d9 sub_14187f3f0
 * structure: 19 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186b160(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186b160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[311];
    uint64_t f0x1b0_64; /* struct s_14186b160_32 * */
    uint8_t _pad_0x1b8[4];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186b160_0) == 448, "");

struct s_14186b160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_14187f360_0 * */
    uint8_t _pad_0x260[880];
    uint64_t f0x5d0_64; /* struct s_14186b160_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186b160_32) == 1496, "");

struct s_14186b160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186b160_33) == 349, "");

struct s_14186b160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186b160_34) == 16, "");

struct s_1417e98b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14187f360_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e9930_1; /* likely: accessed elsewhere (types.h) */

// 0x14186b160 sub_14186b160 (448 bytes)
// likely: that there is no result (heuristic)
void sub_14186b160(struct s_14186b160_0 *a1)
{
    void *v1, *v2, *v3, *v8, *v9, *v10;
    struct s_14186b160_34 *v4, *v6, *v11, *v14;
    struct s_1417e9930_1 *v5;
    uint8_t v7;
    struct s_1417e98b0_1 *v12;
    struct s_14187f360_0 *v13;

    if (a1->f0x78_8 == 0) {
        v1 = (void *)a1->f0x60_64;
        v2 = (void *)a1->f0x68_64;
        if (v1 == v2) {
            return;
        }
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)v1;
            v1 = v3 + 8;
            if (v4->f0xc_32 == 0) break;
            if (v1 == v2) {
                return;
            }
            v3 = v1;
        }
        v5 = (struct s_1417e9930_1 *)(v4 == NULL ? 0 : (uint64_t)v4 - 8);
        if (v5 == NULL) {
            return;
        }
        do {
            sub_1417e9930(a1->f0x1b0_64, v5, 1, 0);
            sub_14187f3f0(*(uint64_u *)(a1->f0x1b0_64 + 600), v5, 1);
            if (v1 == v2) break;
            for (;;) {
                v6 = *(ptr_u *)v1;
                v1 = v1 + 8;
                if (v6->f0xc_32 == 0) break;
                if (v1 == v2) {
                    return;
                }
            }
            v5 = (struct s_1417e9930_1 *)(v6 == NULL ? 0 : (uint64_t)v6 - 8);
        } while (v5 != NULL);
    } else {
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x1b0_64 + 1488) + 348) & 1) != 0 || ((uint8_t)(a1->f0x1bc_32 >> 7) & 1) != 0) {
            v7 = 1;
        } else {
            v7 = 0;
        }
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
            sub_1417e98b0(a1->f0x1b0_64, v12, 1);
            v13 = *(ptr_u *)(a1->f0x1b0_64 + 600);
            if (v7 == 0) {
                sub_14187f3f0(v13, v12, 1);
            } else {
                sub_14187f360(v13, v12, 1);
            }
            if (v8 == v9) {
                return;
            }
            for (;;) {
                v14 = *(ptr_u *)v8;
                v8 = v8 + 8;
                if (v14->f0xc_32 == 0) break;
                if (v8 == v9) {
                    return;
                }
            }
            v12 = (struct s_1417e98b0_1 *)(v14 == NULL ? 0 : (uint64_t)v14 - 8);
        } while (v12 != NULL);
    }
    return;
}
