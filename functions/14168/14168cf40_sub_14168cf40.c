/* sub_14168cf40 @ 0x14168cf40
 * 579 bytes, 34 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168cf7a (indirect)
 *   0x14168cf7f sub_14168b810
 *   0x14168d0c7 sub_141691f70
 *   0x14168d0e7 sub_141691f70
 *   0x14168d158 sub_14168d620
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168cf40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168cf40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[1];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[25];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[152];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[80];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[124];
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cf40_0) == 520, "");

// 0x14168cf40 sub_14168cf40 (579 bytes)
// likely: that there is no result (heuristic)
void sub_14168cf40(struct s_14168cf40_0 *a1)
{
    void *v1, *v2, *v18, *v22, *v23;
    int32_t v3, v4, v5, v8, v10, v11, v14, v16, v17, v19, v20, v21, v24, v27;
    uint32_t v6, v7, v9, v12, v13, v15, v26, v28, v29;
    int64_t v25;

    if (a1->f0x24_32 != 202) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 21;
        *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x24_32;
        VCALL(a1, 0)(a1) /* likely */;
    }
    sub_14168b810(a1);
    v1 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v2 = v1 + 36;
        v3 = 0;
        do {
            v4 = a1->f0x180_32;
            v5 = a1->f0x60_8 != 0 ? (uint32_t)8 : 4;
            if (v4 > v5) {
                v6 = 1;
            } else {
                v7 = *(uint32_u *)(v2 - 28);
                v8 = a1->f0x178_32;
                v6 = 1;
                for (;;) {
                    if (v8 % (int32_t)((v7 * v6) << 1) != 0) break;
                    v9 = v6 << 1;
                    if ((int32_t)(v4 * v9) > v5) {
                        v6 = v9;
                        break;
                    }
                    v6 = v9;
                }
            }
            *(uint32_u *)v2 = v4 * v6;
            v10 = a1->f0x184_32;
            v11 = a1->f0x60_8 != 0 ? (uint32_t)8 : 4;
            if (v10 > v11) {
                v12 = 1;
            } else {
                v13 = *(uint32_u *)(v2 - 24);
                v14 = a1->f0x17c_32;
                v12 = 1;
                for (;;) {
                    if (v14 % (int32_t)((v13 * v12) << 1) != 0) break;
                    v15 = v12 << 1;
                    if ((int32_t)(v10 * v15) > v11) {
                        v12 = v15;
                        break;
                    }
                    v12 = v15;
                }
            }
            v16 = *(uint32_u *)v2;
            v17 = v10 * v12;
            v18 = v2 + 4;
            *(uint32_u *)v18 = v17;
            v19 = v17 << 1;
            if (v16 <= v19) {
                v20 = v16 << 1;
                *(uint32_u *)v18 = v17 > v20 ? v20 : v17;
            } else {
                *(uint32_u *)v2 = v19;
            }
            v21 = v3 + 1;
            v2 = v2 + 96;
            v3 = v21;
        } while (v3 < (int32_t)a1->f0x38_32);
    }
    v22 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v23 = v22 + 8;
        v24 = 0;
        do {
            v25 = sub_141691f70(*(uint32_u *)(v23 + 28) * *(uint32_u *)v23 * a1->f0x30_32, a1->f0x178_32 * a1->f0x204_32);
            v26 = *(uint32_u *)(v23 + 32) * *(uint32_u *)(v23 + 4);
            *(uint32_u *)(v23 + 36) = v25;
            *(uint32_u *)(v23 + 40) = (uint32_t)sub_141691f70(v26 * a1->f0x34_32, a1->f0x204_32 * a1->f0x17c_32);
            v27 = v24 + 1;
            v23 = v23 + 96;
            v24 = v27;
        } while (v24 < (int32_t)a1->f0x38_32);
    }
    v28 = a1->f0x40_32;
    if (v28 == 1) {
        a1->f0x7c_32 = 1;
    } else if (v28 == 2 || v28 == 3) {
        a1->f0x7c_32 = 3;
    } else if (v28 - 4 > 1) {
        a1->f0x7c_32 = a1->f0x38_32;
    } else {
        a1->f0x7c_32 = 4;
    }
    if (a1->f0x62_8 != 0) {
        v29 = 1;
    } else {
        v29 = a1->f0x7c_32;
    }
    a1->f0x80_32 = v29;
    if ((uint8_t)sub_14168d620(a1) == 0) {
        a1->f0x84_32 = 1;
        return;
    }
    a1->f0x84_32 = a1->f0x17c_32;
    return;
}
