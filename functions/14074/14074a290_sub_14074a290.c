/* sub_14074a290 @ 0x14074a290
 * 934 bytes, 36 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074a494 sub_140740af0
 *   0x14074a4bc sub_140740af0
 *   0x14074a4f7 sub_140740af0
 *   0x14074a577 sub_140740af0
 *   0x14074a617 sub_14074c540
 *   0x14074a625 sub_14074c540
 *   0x14074a630 sub_14074c540
 * structure: 16 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14074a290(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074a290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[184];
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[136];
    uint32_t f0x274_32;
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[4];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[48];
    uint32_t f0x2b4_32;
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[8768];
    uint32_t f0x2508_32;
    uint32_t f0x250c_32;
    uint32_t f0x2510_32;
    uint32_t f0x2514_32;
    uint32_t f0x2518_32;
    uint8_t f0x251c_8;
    uint8_t _pad_0x251d[3];
    uint32_t f0x2520_32;
    uint8_t _pad_0x2524[20];
    uint64_t f0x2538_64; /* pointer */
    uint8_t _pad_0x2540[40];
    uint64_t f0x2568_64; /* pointer */
    uint8_t _pad_0x2570[4096];
    uint64_t f0x3570_64; /* pointer */
    uint64_t f0x3578_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074a290_0) == 13696, "");

// 0x14074a290 sub_14074a290 (934 bytes)
// likely: that there is no result (heuristic)
void sub_14074a290(struct s_14074a290_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v15, v16, v17, v19, v21, v24;
    int32_t v3, v4, v11, v13, v14, v20, v23, v25;
    void *v12, *v22;
    bool v18;

    v1 = a1->f0x1cc_32;
    if (v1 != 1) {
        if (v1 != 3) {
            sub_14074c540(a1, 0xffffff18);
            __trap("bp");
        }
        if (a1->f0x1d4_32 != 1 || a1->f0x1e4_32 != 1 || a1->f0x1d8_32 != 1 || a1->f0x1e8_32 != 1) {
            sub_14074c540(a1, 0xffffff19);
            __trap("bp");
        }
        v2 = a1->f0x1d0_32;
        if (v2 != 1) {
            if (v2 != 2) {
                sub_14074c540(a1, 0xffffff19);
                __trap("bp");
            }
            if (a1->f0x1e0_32 == 1) {
                a1->f0x1c8_32 = v2;
                a1->f0x278_32 = 8;
                a1->f0x250c_32 = 4;
                a1->f0x274_32 = 16;
                v3 = 16;
                v4 = 8;
                v5 = v2;
                goto L_b21;
            }
        } else {
            if (a1->f0x1e0_32 == 1) {
                a1->f0x1c8_32 = 1;
                a1->f0x274_32 = 8;
                a1->f0x278_32 = 8;
                a1->f0x250c_32 = 3;
                v3 = 8;
                v4 = 8;
                v5 = 1;
                goto L_b21;
            }
            if (a1->f0x1e0_32 == 2) {
                a1->f0x250c_32 = 4;
                a1->f0x274_32 = 8;
                a1->f0x1c8_32 = 3;
                v3 = 8;
                v4 = 16;
                v5 = 3;
                a1->f0x278_32 = 16;
                goto L_b21;
            }
        }
        if (v2 != 2 || a1->f0x1e0_32 != v2) {
            sub_14074c540(a1, 0xffffff19);
            __trap("bp");
        }
        a1->f0x1c8_32 = 4;
        a1->f0x250c_32 = 6;
        a1->f0x274_32 = 16;
        v3 = 16;
        v4 = 16;
        v5 = 4;
        a1->f0x278_32 = 16;
    } else {
        if (a1->f0x1d0_32 != 1 || a1->f0x1e0_32 != 1) {
            sub_14074c540(a1, 0xffffff19);
            __trap("bp");
        }
        a1->f0x1c8_32 = 0;
        a1->f0x274_32 = 8;
        a1->f0x278_32 = 8;
        a1->f0x250c_32 = 1;
        v3 = 8;
        v4 = 8;
        v5 = 0;
    }
L_b21:
    v6 = a1->f0x108_32;
    a1->f0x2508_32 = (int32_t)(v6 - 1 + v3) / v3;
    a1->f0x2520_32 = (int32_t)(a1->f0x10c_32 - 1 + v4) / v4;
    v7 = v5 != 0 ? (uint32_t)4 : 1;
    a1->f0x2c4_32 = v7;
    v8 = ((v6 + 15) & 0xfff0) * v7;
    a1->f0x2c0_32 = v8;
    a1->f0x2bc_32 = v7 * v6;
    a1->f0x3570_64 = sub_140740af0(a1, v8, 1);
    v9 = a1->f0x1c8_32;
    if (v9 == 3 || v9 == 4) {
        a1->f0x3578_64 = sub_140740af0(a1, (int64_t)(int32_t)a1->f0x2c0_32, 1);
    }
    v10 = a1->f0x250c_32;
    v11 = v10 * a1->f0x2508_32;
    a1->f0x280_32 = v11;
    if (v11 > 8192) {
        sub_14074c540(a1, 0xffffff1c);
        __trap("bp");
    }
    a1->f0x2538_64 = sub_140740af0(a1, (int64_t)(int32_t)(v10 << 6) << 1, 0);
    if ((int32_t)a1->f0x250c_32 >= 1) {
        v12 = (void *)a1 + 9536;
        v13 = 0;
        do {
            *(uint32_u *)v12 = 64;
            v14 = v13 + 1;
            v12 = v12 + 4;
            v13 = v14;
        } while (v13 < (int32_t)a1->f0x250c_32);
    }
    v15 = a1->f0x1d0_32 * a1->f0x1e0_32;
    a1->f0x2518_32 = v15;
    v16 = v15 * a1->f0x1cc_32;
    a1->f0x2510_32 = v16;
    v17 = v16 * a1->f0x2508_32;
    v18 = v16 == 12;
    a1->f0x251c_8 = v18;
    a1->f0x2514_32 = v17;
    if (v18) {
        v19 = v17;
    } else {
        v19 = a1->f0x280_32;
    }
    a1->f0x2568_64 = sub_140740af0(a1, (int64_t)(int32_t)(v19 << 6), 0);
    a1->f0x2b4_32 = a1->f0x10c_32;
    a1->f0x2b8_32 = 0;
    v20 = 0xff4d0b80;
    v21 = 0x5b6900;
    v22 = (void *)a1 + 0x2970;
    v23 = 0xff1daf00;
    v24 = 0x2c8d00;
    do {
        *(uint32_u *)(v22 + 1024) = v21;
        v25 = v20 + 91881;
        *(uint32_u *)(v22 - 1024) = v20 >> 16;
        *(uint32_u *)(v22 + 2048) = v24;
        *(uint32_u *)v22 = v23 >> 16;
        v20 = v25;
        v21 = v21 - 0xb6d2;
        v22 = v22 + 4;
        v23 = v23 + 116130;
        v24 = v24 - 0x581a;
    } while (v20 < 11701656);
    return;
}
