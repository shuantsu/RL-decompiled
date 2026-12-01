/* sub_14074c330 @ 0x14074c330
 * 528 bytes, 21 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074c33f sub_140747cf0
 *   0x14074c34e sub_140747cf0
 *   0x14074c3a8 sub_140747cf0
 *   0x14074c3b7 sub_140747cf0
 *   0x14074c43a sub_140747cf0
 *   0x14074c44d sub_140747cf0
 *   0x14074c460 sub_140747cf0
 *   0x14074c473 sub_140747cf0
 *   0x14074c4c4 sub_140747e90
 *   0x14074c4ce sub_140747e90
 *   0x14074c52c sub_14074c540
 *   0x14074c53a sub_14074c540
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14074c330(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074c330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[176];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c330_0) == 9468, "");

// 0x14074c330 sub_14074c330 (528 bytes)
// likely: that there is no result (heuristic)
void sub_14074c330(struct s_14074c330_0 *a1)
{
    uint64_t v1, v2, v7, v8, v12, v15, v22, v23;
    uint32_t v3, v4, v16, v17, v18, v19, v21, v24;
    void *v5, *v10, *v14;
    int64_t v6;
    int32_t v9, v11, v13, v20;

    v1 = sub_140747cf0(a1, 16);
    v2 = sub_140747cf0(a1, 8);
    v3 = (uint32_t)v1 - 3;
    a1->f0x230_32 = v2;
    if (v3 != (uint32_t)((v2 << 1) + 3)) {
        sub_14074c540(a1, 0xffffff0c);
        __trap("bp");
    }
    if ((uint32_t)(v2 - 1) > 3) {
        sub_14074c540(a1, 0xffffff0c);
        __trap("bp");
    }
    if ((int32_t)v2 < 1) {
        v4 = v3;
    } else {
        v4 = v3;
        v5 = (void *)a1 + 564;
        v6 = 0;
        do {
            v7 = sub_140747cf0(a1, 8);
            v8 = sub_140747cf0(a1, 8);
            v9 = a1->f0x1cc_32;
            v4 = v4 - 2;
            if (v9 < 1) {
                sub_14074c540(a1, 0xffffff0d);
                __trap("bp");
            }
            v10 = (void *)a1 + 512;
            v11 = 0;
            for (v12 = 0; (uint32_t)v7 != *(uint32_u *)v10; v10 = (uint64_t)v10 + 4, v11 = v13, v12 = v12 + 1) {
                v13 = v11 + 1;
                if (v13 >= v9) {
                    sub_14074c540(a1, 0xffffff0d);
                    __trap("bp");
                }
            }
            if (v11 < v9) goto continue_14074c401;
            sub_14074c540(a1, 0xffffff0d);
            __trap("bp");
        continue_14074c401:
            *(uint32_u *)v5 = v11;
            v14 = (void *)a1 + (v12 << 2);
            *(uint32_u *)(v14 + 596) = ((uint32_t)v8 & 0xf) + 4;
            v6 = v6 + 1;
            *(uint32_u *)(v14 + 580) = (uint32_t)((int32_t)v8 >> 4) & 0xf;
            v5 = v5 + 4;
        } while (v6 < (int32_t)v2);
    }
    a1->f0x264_32 = (uint32_t)sub_140747cf0(a1, 8);
    a1->f0x268_32 = (uint32_t)sub_140747cf0(a1, 8);
    a1->f0x270_32 = (uint32_t)sub_140747cf0(a1, 4);
    v15 = sub_140747cf0(a1, 4);
    v16 = a1->f0x118_32;
    a1->f0x26c_32 = v15;
    if (v16 == 0) {
        a1->f0x264_32 = 0;
        a1->f0x268_32 = 63;
    }
    if (v4 == 3) {
        return;
    }
    v17 = v4 - 3;
    do {
        v18 = a1->f0x24f4_32;
        v19 = a1->f0x24f8_32;
        v20 = v18 - 8;
        a1->f0x24f4_32 = v20;
        if (v20 > 0) {
            v21 = v19 << 8;
        } else {
            a1->f0x24f8_32 = v19 << ((uint8_t)v18 & 0x1f);
            v22 = sub_140747e90(a1);
            v23 = sub_140747e90(a1);
            v24 = a1->f0x24f4_32;
            a1->f0x24f4_32 = v24 + 16;
            v21 = (((uint32_t)v22 << 8) | (a1->f0x24f8_32 & 0xffff0000) | (uint32_t)v23) << ((uint8_t)-v24 & 0x1f);
        }
        a1->f0x24f8_32 = v21;
        v17 = v17 - 1;
    } while (v17 != 0);
    return;
}
