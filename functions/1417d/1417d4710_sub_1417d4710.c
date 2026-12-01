/* sub_1417d4710 @ 0x1417d4710
 * 864 bytes, 32 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd470, unwind sub_1419fd47c
 * calls:
 *   0x1417d473e sub_140960c00
 *   0x1417d4794 sub_14038f5c0
 *   0x1417d47aa sub_1417d5c40
 *   0x1417d482a sub_1417d90d0
 *   0x1417d4855 sub_1406f9330
 *   0x1417d48ba sub_1417d90d0
 *   0x1417d48e5 sub_1406f9330
 *   0x1417d4923 (indirect)
 *   0x1417d493a (indirect)
 *   0x1417d4996 malloc (import)
 *   0x1417d49f2 free (import)
 *   0x1417d4a47 (indirect)
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d4710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140960c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417d4710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* struct s_1417d5c40_0 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint32_t f0x44_32;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct class_4630 * */
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4710_0) == 176, "");

struct class_142084158; /* likely: a class, its layout is in types.h */

struct s_1417d4710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* struct s_1417d5c40_1 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint32_t f0x44_32;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4710_1) == 136, "");

struct s_1417d5c40_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d5c40_1; /* likely: accessed elsewhere (types.h) */

struct s_1417d90d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417d4710 sub_1417d4710 (864 bytes)
// likely: the result (heuristic)
struct s_1417d4710_0 *sub_1417d4710(struct s_1417d4710_0 *a1, struct s_1417d4710_1 *a2, struct class_142084158 *a3)
{
    struct s_1417d5c40_0 *v1;
    struct s_1417d5c40_0 *v2;
    uint32_t v3, v4, v7, v8, v11, v13, v18, v19, v28;
    uint64_t v5, v6, v9, v10, v12, v14, v15, v16, v17, v20, v22, v24, v26, v27;
    void *v21, *v23, *v25;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    sub_140960c00(a1);
    a1->f0x90_64 = (uint64_t)a3;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    if (a2->f0x30_64 == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_1417d5c40_0 *)sub_14038f5c0(136) /* likely */;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct s_1417d5c40_0 *)sub_1417d5c40(v2, a2->f0x30_64);
        }
    }
    a1->f0x30_64 = (uint64_t)v1;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_16 = a2->f0x40_16;
    a1->f0x42_16 = a2->f0x42_16;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_16 = a2->f0x48_16;
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x60_64 = a2->f0x60_64;
    v3 = a2->f0x68_32;
    if (v3 != 1) {
        if (v3 == 2) {
            v4 = 0;
            while (v4 != (uint32_t)((a2->f0x80_64 - a2->f0x78_64) >> 3)) {
                v5 = sub_1417d90d0(*(uint64_u *)(a2->f0x78_64 + ((uint64_t)v4 << 3)));
                v6 = a1->f0x80_64;
                if (a1->f0x88_64 <= v6) {
                    sub_1406f9330((void *)a1 + 120, (uint32_t)(((int64_t)(v6 - a1->f0x78_64) >> 3 << 1) + 2));
                }
                *(uint64_u *)a1->f0x80_64 = v5;
                a1->f0x80_64 = a1->f0x80_64 + 8;
                v7 = v4 + 1;
                v4 = v7;
            }
        }
    } else {
        v8 = 0;
        while (v8 != (uint32_t)((a2->f0x80_64 - a2->f0x78_64) >> 3)) {
            v9 = sub_1417d90d0(*(uint64_u *)(a2->f0x78_64 + ((uint64_t)v8 << 3)));
            v10 = a1->f0x80_64;
            if (a1->f0x88_64 <= v10) {
                sub_1406f9330((void *)a1 + 120, (uint32_t)(((int64_t)(v10 - a1->f0x78_64) >> 3 << 1) + 2));
            }
            *(uint64_u *)a1->f0x80_64 = v9;
            a1->f0x80_64 = a1->f0x80_64 + 8;
            v11 = v8 + 1;
            v8 = v11;
        }
    }
    if (a3 == NULL) {
        return a1;
    }
    if ((uint32_t)a3->vt->vf19(a3) /* likely */ == 0) {
        return a1;
    }
    v12 = 0;
    v13 = 0;
    for (;;) {
        v14 = *(uint64_u *)(a3->vt->vf20(a3) /* likely */ + v12);
        v15 = a1->f0xa8_64;
        v16 = a1->f0xa0_64;
        if (v15 > v16) goto continue_b30;
        v17 = a1->f0x98_64;
        v18 = ((int64_t)(v16 - v17) >> 3 << 1) + 2;
        if (v17 != 0) {
            v19 = (int64_t)(v15 - v17) >> 3;
        } else {
            v19 = 0;
        }
        if (v19 >= v18) goto continue_b30;
        v20 = (uint64_t)v18 << 3;
        v21 = (void *)malloc(v20, v17, v18) /* likely */;
        v22 = a1->f0xa0_64;
        v23 = (void *)a1->f0x98_64;
        v24 = (uint64_t)v23 > v22 ? 0 : (v22 - (uint64_t)v23 + 7) >> 3;
        v25 = v21;
        v26 = 0;
        while (v26 != v24) {
            *(uint64_u *)v25 = *(uint64_u *)v23;
            v25 = v25 + 8;
            v23 = v23 + 8;
            v26 = v26 + 1;
        }
        v27 = a1->f0x98_64;
        if (v27 != 0) {
            free(v27, v23, v25, v26) /* likely */;
        }
        a1->f0xa8_64 = v20 + (uint64_t)v21;
        a1->f0xa0_64 = (uint64_t)v21 + ((uint64_t)(uint32_t)((a1->f0xa0_64 - a1->f0x98_64) >> 3) << 3);
        a1->f0x98_64 = (uint64_t)v21;
    continue_b30:
        *(uint64_u *)a1->f0xa0_64 = v14;
        a1->f0xa0_64 = a1->f0xa0_64 + 8;
        v28 = v13 + 1;
        if (v28 != (uint32_t)a3->vt->vf19(a3) /* likely */) {
            v12 = v12 + 8;
            v13 = v28;
        } else {
            break;
        }
    }
    return a1;
}
