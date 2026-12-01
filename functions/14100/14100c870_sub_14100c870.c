/* sub_14100c870 @ 0x14100c870
 * 383 bytes, 28 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100c8af sub_14100bb50
 *   0x14100c925 sub_14105ceb0
 *   0x14100c931 sub_14100c5f0
 *   0x14100c959 sub_14100bb50
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100c870(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100bf00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14100c870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint8_t _pad_0x134[36];
    uint64_t f0x158_64; /* pointer */
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100c870_0) == 372, "");

// 0x14100c870 sub_14100c870 (383 bytes)
// likely: that there is no result (heuristic)
void sub_14100c870(struct s_14100c870_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v12, v17, v19, v27;
    uint32_t v3, v4, v7, v9, v14, v16, v18, v22, v24, v29;
    void *v5, *v8, *v11, *v20, *v21, *v23, *v26;
    int32_t v10, v13, v15, v25, v28, v30;

    v1 = (uint64_t)a2 * 264;
    v2 = a1->f0x128_64 + v1;
    v3 = *(uint32_u *)(v2 + 16) ^ *(uint32_u *)v2;
    v4 = (uint32_t)sub_14100bb50((void *)a1 + 344, v3);
    if (v4 != -1) {
        v5 = (void *)a1->f0x168_64;
        v6 = v4;
        for (;;) {
            if (*(uint32_u *)(v5 + ((int64_t)(int32_t)v6 << 2)) == a2) {
                sub_14105ceb0((void *)a1 + 344, v6);
                break;
            }
            v7 = a1->f0x170_32;
            if (v7 == 0) break;
            v8 = (void *)a1->f0x160_64;
            v9 = v7 - 1;
            v10 = ((uint32_t)v6 + 1) & v9;
            if (*(uint8_t *)(v8 + v10) == 0) {
                v6 = 0xffffffff;
            } else {
                v11 = (void *)a1->f0x158_64;
                v12 = v10;
                v6 = (uint32_t)v10;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)(v11 + (v12 << 2));
                    if (v14 == v3) break;
                    if (v13 > (int32_t)(((uint32_t)v6 - v14) & v9)) {
                        v6 = 0xffffffff;
                        break;
                    }
                    v15 = ((uint32_t)v6 + 1) & v9;
                    if (*(uint8_t *)(v8 + v15) == 0) {
                        v6 = 0xffffffff;
                        break;
                    }
                    v12 = v15;
                    v6 = (uint32_t)v15;
                    v13 = v13 + 1;
                }
            }
            if ((uint32_t)v6 == -1) break;
        }
    }
    sub_14100c5f0((void *)a1 + 32, a2);
    v16 = a1->f0x130_32;
    if (a2 >= v16) {
        return;
    }
    v17 = a1->f0x128_64 + v1;
    v18 = *(uint32_u *)(v17 + 16) ^ *(uint32_u *)v17;
    v19 = sub_14100bb50((void *)a1 + 344, v18);
    if ((uint32_t)v19 == -1) {
        return;
    }
    v20 = (void *)a1->f0x168_64;
    for (;;) {
        v21 = v20 + ((int64_t)(int32_t)v19 << 2);
        if (*(uint32_u *)v21 == v16) break;
        v22 = a1->f0x170_32;
        if (v22 == 0) {
            return;
        }
        v23 = (void *)a1->f0x160_64;
        v24 = v22 - 1;
        v25 = ((uint32_t)v19 + 1) & v24;
        if (*(uint8_t *)(v23 + v25) == 0) {
            v19 = 0xffffffff;
        } else {
            v26 = (void *)a1->f0x158_64;
            v27 = v25;
            v19 = (uint32_t)v25;
            v28 = 0;
            for (;;) {
                v29 = *(uint32_u *)(v26 + (v27 << 2));
                if (v29 == v18) break;
                if (v28 > (int32_t)(((uint32_t)v19 - v29) & v24)) {
                    v19 = 0xffffffff;
                    break;
                }
                v30 = ((uint32_t)v19 + 1) & v24;
                if (*(uint8_t *)(v23 + v30) == 0) {
                    v19 = 0xffffffff;
                    break;
                }
                v27 = v30;
                v19 = (uint32_t)v30;
                v28 = v28 + 1;
            }
        }
        if ((uint32_t)v19 == -1) {
            return;
        }
    }
    *(uint32_u *)v21 = a2;
    return;
}
