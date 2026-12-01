/* sub_14074a640 @ 0x14074a640
 * 637 bytes, 28 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074a6b6 sub_140746180
 *   0x14074a6e5 sub_140746180
 *   0x14074a709 sub_14074a8c0
 *   0x14074a792 sub_1407470b0
 *   0x14074a7a7 sub_140747e90
 *   0x14074a7b1 sub_140747e90
 *   0x14074a7ed sub_140747e90
 *   0x14074a7f7 sub_140747e90
 *   0x14074a830 sub_14074a8c0
 *   0x14074a89e sub_14074c540
 *   0x14074a8a9 sub_14074c540
 *   0x14074a8b7 sub_14074c540
 * tail calls:
 *   sub_140745fe0
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14074a640(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074a640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[460];
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[96];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[48];
    uint32_t f0x264_32;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint32_t f0x270_32;
    uint8_t _pad_0x274[8832];
    uint32_t f0x24f4_32;
    uint32_t f0x24f8_32;
    uint8_t _pad_0x24fc[12];
    uint32_t f0x2508_32;
    uint8_t _pad_0x250c[20];
    uint32_t f0x2520_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074a640_0) == 9508, "");

struct s_140746180_16; /* likely: accessed elsewhere (types.h) */

// 0x14074a640 sub_14074a640 (637 bytes)
// likely: that there is no result (heuristic)
void sub_14074a640(struct s_14074a640_0 *a1)
{
    int32_t v1, v4, v6, v7, v8, v16, v23, v24, v26;
    void *v2, *v3, *v5, *v25;
    uint32_t v9, v17, v18, v19, v22;
    bool v10, v11, v12;
    uint64_t v13, v14, v15, v20, v21;

    v1 = a1->f0x1cc_32;
    if (v1 == 4) {
        sub_14074c540(a1, 0xffffff18);
        __trap("bp");
    }
    if (v1 >= 1) {
        v2 = (void *)a1 + 464;
        v3 = (void *)a1 + 808;
        v4 = 0;
        do {
            v5 = v2 + 16;
            *(uint64_u *)(v3 - 32) = sub_140746180(a1, a1->f0x2508_32 * *(uint32_u *)v2, a1->f0x2520_32 * *(uint32_u *)v5, 1, 1);
            *(uint64_u *)v3 = sub_140746180(a1, a1->f0x2508_32 * *(uint32_u *)v2, a1->f0x2520_32 * *(uint32_u *)v5, 8, 8);
            v6 = v4 + 1;
            v2 = v2 + 4;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < (int32_t)a1->f0x1cc_32);
    }
    if ((uint32_t)sub_14074a8c0(a1) != 0) {
        do {
            v7 = a1->f0x264_32;
            v8 = a1->f0x268_32;
            v9 = a1->f0x270_32;
            if (v7 > v8 || v8 > 63) {
                sub_14074c540(a1, 0xffffff1d);
                __trap("bp");
            }
            v10 = v7 != 0;
            if (v10) {
                v11 = a1->f0x230_32 == 1;
            } else {
                v11 = v8 == 0;
            }
            if (!v11) {
                sub_14074c540(a1, 0xffffff1d);
                __trap("bp");
            }
            v12 = v9 == 0;
            if (!v12 && a1->f0x26c_32 != v9 - 1) {
                sub_14074c540(a1, 0xffffff1e);
                __trap("bp");
            }
            if (v10) {
                v13 = v9 != 0 ? (uint64_t)sub_140746620 : (uint64_t)sub_140746470;
            } else {
                v13 = v12 ? (uint64_t)sub_140746a70 : (uint64_t)sub_140746b30;
            }
            sub_1407470b0(a1, v13);
            a1->f0x24f8_32 = a1->f0x24f8_32 << 16;
            a1->f0x24f4_32 = 0;
            v14 = sub_140747e90(a1);
            v15 = sub_140747e90(a1);
            v16 = a1->f0x24f4_32;
            v17 = (a1->f0x24f8_32 & 0xffff0000) | ((uint32_t)v14 << 8);
            a1->f0x24f4_32 = v16;
            v18 = (v17 | (uint32_t)v15) << ((uint8_t)-v16 & 0x1f);
            if (v16 > 0) {
                v19 = v18 << 16;
                goto continue_b20;
            }
            a1->f0x24f8_32 = v18 << ((uint8_t)(v16 + 16) & 0x1f);
            v20 = sub_140747e90(a1);
            v21 = sub_140747e90(a1);
            v22 = a1->f0x24f4_32;
            a1->f0x24f4_32 = v22 + 16;
            v19 = (((uint32_t)v20 << 8) | (a1->f0x24f8_32 & 0xffff0000) | (uint32_t)v21) << ((uint8_t)-v22 & 0x1f);
        continue_b20:
            a1->f0x24f8_32 = v19;
        } while ((uint32_t)sub_14074a8c0(a1) != 0);
    }
    v23 = a1->f0x1cc_32;
    a1->f0x230_32 = v23;
    if (v23 >= 1) {
        v24 = 0;
        v25 = (void *)a1 + 564;
        do {
            *(uint32_u *)v25 = v24;
            v26 = v24 + 1;
            v24 = v26;
            v25 = v25 + 4;
        } while (v24 < (int32_t)a1->f0x1cc_32);
    }
    sub_140745fe0(a1); return;
}
