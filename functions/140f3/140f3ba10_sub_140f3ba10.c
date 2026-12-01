/* sub_140f3ba10 @ 0x140f3ba10
 * 300 bytes, 19 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3ba40 sub_14036d060
 *   0x140f3bad1 sub_1402d7bd0
 *   0x140f3bae4 sub_1402dae00
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f3ba10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140f3ba10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3ba10_0) == 56, "");

// 0x140f3ba10 sub_140f3ba10 (300 bytes)
// likely: that there is no result (heuristic)
void sub_140f3ba10(struct s_140f3ba10_0 *a1, int32_t a2)
{
    int32_t v1, v2, v4, v11, v12, v13, v15, v19;
    uint64_t v3, v5, v6, v7, v10, v16, v18, v20;
    uint32_t v8, v14, v17;
    void *v9;

    v1 = a1->f0x8_32;
    if (a2 <= v1) {
        return;
    }
    v2 = a2 - v1;
    if (v2 < 1) {
        return;
    }
    v3 = sub_14036d060(a1, (uint32_t)v2);
    v4 = a1->f0x8_32;
    v5 = (int32_t)v3;
    if ((int32_t)v3 < v4) {
        v6 = v5 * 12;
        v7 = v4 - v5;
        do {
            if ((int32_t)a1->f0x34_32 < 1) {
                v8 = 0xffffffff;
            } else {
                v8 = a1->f0x30_32;
            }
            *(uint32_u *)(v6 + a1->f0x0_64) = v8;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            a1->f0x30_32 = v5;
            v6 = v6 + 12;
            v5 = (uint32_t)v5 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v9 = (void *)a1 + 16;
    v10 = (uint32_t)v2;
    do {
        v11 = a1->f0x28_32;
        v12 = a1->f0x2c_32;
        v13 = v11 + 1;
        a1->f0x28_32 = v13;
        if (v13 > v12) {
            v14 = (v11 + 32) / 32;
            if (v14 > 4) {
                v15 = (v12 + 31) / 32;
                v16 = sub_1402d7bd0(v14, (uint32_t)v15, 4);
            } else {
                v16 = 4;
            }
            v17 = a1->f0x28_32 - 1;
            a1->f0x2c_32 = (uint32_t)v16 << 5;
            sub_1402dae00(v9, v17);
        }
        v18 = a1->f0x20_64;
        if (v11 > -1) {
            v19 = v11;
        } else {
            v19 = v11 + 31;
        }
        v20 = ((v18 == 0 ? (uint64_t)v9 : 0) | v18) + ((int64_t)(v19 >> 5) << 2);
        *(uint32_u *)v20 = *(uint32_u *)v20 & ~shl32(1, (uint8_t)((uint32_t)v11 & 0x1f));
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}
