/* sub_14196b010 @ 0x14196b010
 * 528 bytes, 34 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14194c720
 * structure: 17 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 *   0x14255c9ec g_14255c9ec read|write 4
 * interface:
 *   signature: void sub_14196b010(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196b010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196b010_0) == 136, "");

// 0x14196b010 sub_14196b010 (528 bytes)
// likely: that there is no result (heuristic)
void sub_14196b010(struct s_14196b010_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v19, v20, v25, v28, v29,
        v30, v31, v32, v33;
    uint8_t v11;
    uint64_t v17, v18, v22, v24, v27;
    void *v21;
    uint16_t v23, v26;

    v1 = a1->f0x60_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)a1->f0x58_64;
    }
    if (v2 != 0) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = v4 + 1;
            if (v5 >= v1) {
                sub_14194c720((void *)a1 + 88, (void *)a1 + 72); return;
            }
            v6 = *(uint32_u *)(a1->f0x58_64 + ((uint64_t)v5 << 2));
            v4 = v5;
        } while (v6 == 0);
        v2 = v6;
        v3 = v5;
    }
    v7 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v2 & v2) * 0x77cb531) >> 27 << 2));
    v8 = (v3 << 5) + v7;
    if (v8 == -1) {
        sub_14194c720((void *)a1 + 88, (void *)a1 + 72); return;
    }
    v9 = v8;
    v10 = 0;
    v11 = v7;
    v12 = v2 >> ((uint8_t)v7 & 0x1f) >> 1;
    v13 = v7 + 1;
    do {
        *(uint32_u *)&g_14255c9ec = *(uint32_u *)&g_14255c9ec + 1;
        v14 = v9 >> 2;
        if (v10 != v14) {
            v15 = a1->f0x30_32;
            v16 = v9 & 0xfffffffc;
            v17 = 0;
            v18 = 4;
            do {
                if (v16 >> 5 < v15) {
                    v19 = *(uint32_u *)(a1->f0x28_64 + ((uint64_t)v16 >> 5 << 2));
                    v11 = (v19 >> (v16 & 0x1f)) & 1;
                } else {
                    v11 = 0;
                }
                v20 = v11 == 0 ? (uint32_t)v17 : (uint32_t)(v17 + 1);
                v16 = v16 + 1;
                v17 = v20;
                v18 = v18 - 1;
            } while (v18 != 0);
            if (v20 == 4) {
                v21 = (void *)a1->f0x68_64;
                v22 = ((uint64_t)*(uint16_u *)(v21 + (uint64_t)v14 * 12 + 10) << 5) + *(uint64_u *)a1->f0x80_64 + 28;
                v23 = *(uint16_u *)v22;
                if (v23 != 0) {
                    v24 = v23;
                    v25 = 0;
                    for (;;) {
                        if ((uint32_t)v24 == v14) break;
                        v26 = *(uint16_u *)(v21 + v24 * 12 + 8);
                        if (v26 == 0) goto L_b25;
                        v25 = v24;
                        v24 = v26;
                    }
                    v27 = v24 * 12;
                    if (v25 != 0) {
                        *(uint16_u *)(v21 + (uint64_t)v25 * 12 + 8) = *(uint16_u *)(v21 + v27 + 8);
                    } else {
                        *(uint16_u *)v22 = *(uint16_u *)(v21 + v27 + 8);
                    }
                    *(uint16_u *)(a1->f0x68_64 + v27 + 8) = a1->f0x78_16;
                    a1->f0x78_16 = v24;
                    v10 = v24;
                }
            }
        }
    L_b25:
        if (v12 != 0) goto continue_b29;
        v28 = a1->f0x60_32;
        for (;;) {
            v29 = v3 + 1;
            if (v29 >= v28) {
                sub_14194c720((void *)a1 + 88, (void *)a1 + 72); return;
            }
            v30 = *(uint32_u *)(a1->f0x58_64 + ((uint64_t)v29 << 2));
            if (v30 == 0) {
                v3 = v29;
            } else {
                v12 = v30;
                v3 = v29;
                v13 = 0;
                break;
            }
        }
    continue_b29:
        v31 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v12 & v12) * 0x77cb531) >> 27 << 2));
        v32 = v13 + v31;
        v33 = (v3 << 5) + v32;
        v9 = v33;
        v11 = v31;
        v12 = v12 >> ((uint8_t)v31 & 0x1f) >> 1;
        v13 = v32 + 1;
    } while (v9 != -1);
    sub_14194c720((void *)a1 + 88, (void *)a1 + 72); return;
}
