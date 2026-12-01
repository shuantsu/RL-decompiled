/* sub_14074ba10 @ 0x14074ba10
 * 386 bytes, 21 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074ba3d sub_14074b500
 *   0x14074ba9b sub_14074b500
 *   0x14074bb25 memset (import)
 *   0x14074bb63 sub_140747da0
 *   0x14074bb8c sub_14074c540
 * tail calls:
 *   sub_140747da0
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14074ba10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074ba10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[460];
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[376];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[20];
    uint64_t f0x360_64; /* pointer */
    uint32_t f0x368_32;
    uint32_t f0x36c_32;
    uint8_t _pad_0x370[8580];
    uint32_t f0x24f4_32;
    uint8_t _pad_0x24f8[4];
    uint32_t f0x24fc_32;
    uint32_t f0x2500_32;
    uint32_t f0x2504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074ba10_0) == 9480, "");

// 0x14074ba10 sub_14074ba10 (386 bytes)
// likely: that there is no result (heuristic)
void sub_14074ba10(struct s_14074ba10_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v13, v15, v16, v19, v21;
    bool v6, v12;
    void *v8, *v17;
    uint8_t v9, v18;
    int32_t v11, v20;
    uint64_t v14;

    v1 = 1536;
    for (;;) {
        v2 = a1->f0x368_32;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_14074b500(a1);
            v4 = a1->f0x368_32;
            if (v4 == 0) {
                v5 = a1->f0x36c_32;
                a1->f0x36c_32 = v5 ^ 1;
                v6 = v5 == 0;
                v7 = v4;
                goto L_b5;
            }
            v3 = v4;
        }
        v8 = (void *)a1->f0x360_64;
        v9 = *(uint8_t *)v8;
        v10 = v3 - 1;
        a1->f0x360_64 = (uint64_t)v8 + 1;
        a1->f0x368_32 = v10;
        v6 = v9 == 255;
        v7 = v10;
    L_b5:
        if (v6) break;
        v11 = v1 - 1;
        if (v11 <= 0) {
            v1 = v11;
            break;
        }
        v1 = v11;
    }
    v12 = v1 == 0;
    if (v12) {
        sub_14074c540(a1, 0xffffff1b);
        __trap("bp");
    }
    if (v12 | ((v1 >> 31) & 1)) {
        v13 = 0;
    } else {
        for (;;) {
            if (v7 != 0) {
                v14 = v7;
            } else {
                sub_14074b500(a1);
                v15 = a1->f0x368_32;
                if (v15 == 0) {
                    v16 = a1->f0x36c_32;
                    a1->f0x36c_32 = v16 ^ 1;
                    if (v16 != 0) {
                        v13 = 217;
                        break;
                    }
                    v7 = v15;
                    v13 = 255;
                    goto continue_b14;
                }
                v14 = v15;
            }
            v17 = (void *)a1->f0x360_64;
            v18 = *(uint8_t *)v17;
            a1->f0x360_64 = (uint64_t)v17 + 1;
            v19 = v14 - 1;
            a1->f0x368_32 = v19;
            if (v18 != 255) {
                v13 = v18;
                break;
            }
            v7 = v19;
            v13 = v18;
        continue_b14:
            v20 = v1 - 1;
            if (v20 <= 0) {
                v1 = v20;
                break;
            }
            v1 = v20;
        }
        if (v1 == 0) {
            sub_14074c540(a1, 0xffffff1b);
            __trap("bp");
        }
    }
    if (v13 == a1->f0x2504_32 + 208) {
        memset((void *)a1 + 9508, 0, (int64_t)(int32_t)a1->f0x1cc_32 << 2) /* likely */;
        a1->f0x2500_32 = a1->f0x24fc_32;
        v21 = a1->f0x2504_32 + 1;
        a1->f0x348_32 = 0;
        a1->f0x24f4_32 = 16;
        a1->f0x2504_32 = v21 & 7;
        sub_140747da0(a1, 16);
        sub_140747da0(a1, 16); return;
    }
    sub_14074c540(a1, 0xffffff1b);
    __trap("bp");
}
