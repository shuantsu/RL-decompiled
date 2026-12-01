/* sub_14074b6b0 @ 0x14074b6b0
 * 612 bytes, 29 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074b6fc sub_140747e90
 *   0x14074b706 sub_140747e90
 *   0x14074b774 sub_140747e90
 *   0x14074b77e sub_140747e90
 *   0x14074b7ea sub_14074bc10
 *   0x14074b7f7 sub_14074c050
 *   0x14074b809 sub_140747cf0
 *   0x14074b81f sub_140747cf0
 *   0x14074b837 sub_140747cf0
 *   0x14074b877 sub_140747e90
 *   0x14074b881 sub_140747e90
 *   0x14074b8e7 sub_14074c540
 *   0x14074b8f2 sub_14074c540
 *   0x14074b900 sub_14074c540
 *   0x14074b90e sub_14074c540
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_14074b6b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074b6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9460];
    uint32_t f0x24f4_32;
    uint32_t f0x24f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074b6b0_0) == 9468, "");

// 0x14074b6b0 sub_14074b6b0 (612 bytes)
void sub_14074b6b0(struct s_14074b6b0_0 *a1)
{
    uint32_t v1, v2, v4, v8, v9, v10, v12, v15, v16, v17, v18, v19, v20, v21, v23, v26, v27;
    int32_t v3, v11, v22;
    uint64_t v5, v6, v7, v13, v14, v24, v25;

    for (;;) {
        v1 = a1->f0x24f4_32;
        v2 = a1->f0x24f8_32;
        v3 = v1 - 8;
        a1->f0x24f4_32 = v3;
        if (v3 > 0) {
            v4 = v2 << 8;
            v5 = (uint32_t)v3;
        } else {
            a1->f0x24f8_32 = v2 << ((uint8_t)v1 & 0x1f);
            v6 = sub_140747e90(a1);
            v7 = sub_140747e90(a1);
            v8 = a1->f0x24f4_32;
            v9 = v8 + 16;
            v10 = (a1->f0x24f8_32 & 0xffff0000) | ((uint32_t)v6 << 8) | (uint32_t)v7;
            a1->f0x24f4_32 = v9;
            v4 = v10 << ((uint8_t)-v8 & 0x1f);
            v5 = v9;
        }
        a1->f0x24f8_32 = v4;
        if (v2 >> 24 != 255) continue;
        do {
            v11 = v5 - 8;
            v12 = v4 >> 24;
            a1->f0x24f4_32 = v11;
            if (v11 > 0) {
                v4 = v4 << 8;
                v5 = (uint32_t)v11;
            } else {
                a1->f0x24f8_32 = v4 << ((uint8_t)v5 & 0x1f);
                v13 = sub_140747e90(a1);
                v14 = sub_140747e90(a1);
                v15 = a1->f0x24f4_32;
                v16 = v15 + 16;
                v17 = (a1->f0x24f8_32 & 0xffff0000) | ((uint32_t)v13 << 8) | (uint32_t)v14;
                a1->f0x24f4_32 = v16;
                v4 = v17 << ((uint8_t)-v15 & 0x1f);
                v5 = v16;
            }
            a1->f0x24f8_32 = v4;
        } while (v12 == 255);
        if (v12 == 0) continue;
        if (v12 - 1 <= 220) {
            __unreachable();
        }
        v18 = (uint32_t)sub_140747cf0(a1, 16);
        if (v18 < 2) {
            sub_14074c540(a1, 0xffffff0a);
            __trap("bp");
        }
        if (v18 == 2) continue;
        v19 = v18 - 2;
        do {
            v20 = a1->f0x24f4_32;
            v21 = a1->f0x24f8_32;
            v22 = v20 - 8;
            a1->f0x24f4_32 = v22;
            if (v22 > 0) {
                v23 = v21 << 8;
            } else {
                a1->f0x24f8_32 = v21 << ((uint8_t)v20 & 0x1f);
                v24 = sub_140747e90(a1);
                v25 = sub_140747e90(a1);
                v26 = a1->f0x24f4_32;
                v27 = (a1->f0x24f8_32 & 0xffff0000) | ((uint32_t)v24 << 8) | (uint32_t)v25;
                a1->f0x24f4_32 = v26 + 16;
                v23 = v27 << ((uint8_t)-v26 & 0x1f);
            }
            a1->f0x24f8_32 = v23;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
}
