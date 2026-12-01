/* sub_14074af60 @ 0x14074af60
 * 665 bytes, 35 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074af82 sub_140747cf0
 *   0x14074af91 sub_140747cf0
 *   0x14074afdc sub_140747e90
 *   0x14074afe6 sub_140747e90
 *   0x14074b057 sub_14074b6b0
 *   0x14074b090 sub_140747cf0
 *   0x14074b09f sub_140747cf0
 *   0x14074b0b5 sub_140747cf0
 *   0x14074b0d5 sub_140747cf0
 *   0x14074b0f5 sub_140747cf0
 *   0x14074b138 sub_140747cf0
 *   0x14074b148 sub_140747cf0
 *   0x14074b157 sub_140747cf0
 *   0x14074b167 sub_140747cf0
 *   0x14074b19d sub_14074c540
 *   0x14074b1ab sub_14074c540
 *   0x14074b1b6 sub_14074c540
 *   0x14074b1c1 sub_14074c540
 *   0x14074b1cc sub_14074c540
 *   0x14074b1da sub_14074c540
 *   0x14074b1e8 sub_14074c540
 *   0x14074b1f3 sub_14074c540
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14074af60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074af60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[8];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[176];
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[8996];
    uint32_t f0x24f4_32;
    uint32_t f0x24f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074af60_0) == 9468, "");

// 0x14074af60 sub_14074af60 (665 bytes)
// likely: that there is no result (heuristic)
void sub_14074af60(struct s_14074af60_0 *a1)
{
    uint64_t v1, v10, v11, v13, v14;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v12, v15, v16;
    int32_t v8, v17, v19, v20;
    void *v18;

    v1 = sub_140747cf0(a1, 8);
    v2 = (uint32_t)sub_140747cf0(a1, 8);
    if ((uint32_t)v1 != 255 || v2 != 216) {
        v3 = v2;
        v4 = 4095;
        for (;;) {
            v5 = a1->f0x24f4_32;
            v6 = a1->f0x24f8_32;
            v7 = v6 >> 24;
            v8 = v5 - 8;
            a1->f0x24f4_32 = v8;
            if (v8 > 0) {
                v9 = v6 << 8;
            } else {
                a1->f0x24f8_32 = v6 << ((uint8_t)v5 & 0x1f);
                v10 = sub_140747e90(a1);
                v11 = sub_140747e90(a1);
                v12 = a1->f0x24f4_32;
                a1->f0x24f4_32 = v12 + 16;
                v9 = (((uint32_t)v10 << 8) | (a1->f0x24f8_32 & 0xffff0000) | (uint32_t)v11) << ((uint8_t)-v12 & 0x1f);
            }
            a1->f0x24f8_32 = v9;
            if (v3 == 255) {
                if (v7 == 216) {
                    if ((uint8_t)(v9 >> 24) != 255) break;
                    goto L_b12;
                }
                if (v7 == 217) break;
            }
            if (v4 == 1) break;
            v3 = v7;
            v4 = v4 - 1;
        }
        sub_14074c540(a1, 0xffffff11);
        __trap("bp");
    }
L_b12:
    sub_14074b6b0(a1, /*out rax*/ &v13);
    if ((uint32_t)v13 != 192 && (uint32_t)v13 != 193) {
        if ((uint32_t)v13 != 194) {
            if ((uint32_t)v13 == 201) {
                sub_14074c540(a1, 0xffffff0f);
                __trap("bp");
            }
            sub_14074c540(a1, 0xffffff12);
            __trap("bp");
        }
        a1->f0x118_32 = 1;
    }
    v14 = sub_140747cf0(a1, 16);
    if ((uint32_t)sub_140747cf0(a1, 8) != 8) {
        sub_14074c540(a1, 0xffffff05);
        __trap("bp");
    }
    v15 = (uint32_t)sub_140747cf0(a1, 16);
    a1->f0x10c_32 = v15;
    if (v15 - 1 > 0x3fff) {
        sub_14074c540(a1, 0xffffff06);
        __trap("bp");
    }
    v16 = (uint32_t)sub_140747cf0(a1, 16);
    a1->f0x108_32 = v16;
    if (v16 - 1 > 0x3fff) {
        sub_14074c540(a1, 0xffffff07);
        __trap("bp");
    }
    v17 = (uint32_t)sub_140747cf0(a1, 8);
    a1->f0x1cc_32 = v17;
    if (v17 > 4) {
        sub_14074c540(a1, 0xffffff08);
        __trap("bp");
    }
    if ((uint32_t)v14 != (uint32_t)((uint32_t)v17 + ((uint64_t)(uint32_t)(v17 + 4) << 1))) {
        sub_14074c540(a1, 0xffffff09);
        __trap("bp");
    }
    if (v17 >= 1) {
        v18 = (void *)a1 + 464;
        v19 = 0;
        do {
            *(uint32_u *)(v18 + 48) = (uint32_t)sub_140747cf0(a1, 8);
            *(uint32_u *)v18 = (uint32_t)sub_140747cf0(a1, 4);
            *(uint32_u *)(v18 + 16) = (uint32_t)sub_140747cf0(a1, 4);
            *(uint32_u *)(v18 + 32) = (uint32_t)sub_140747cf0(a1, 8);
            v20 = v19 + 1;
            v18 = v18 + 4;
            v19 = v20;
        } while (v19 < (int32_t)a1->f0x1cc_32);
    }
    return;
}
