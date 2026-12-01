/* sub_140318700 @ 0x140318700
 * 281 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031870f sub_140306270
 *   0x14031873d sub_1402dae00
 * tail calls:
 *   sub_1403204f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140318700(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140318700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318700_0) == 76, "");

// 0x140318700 sub_140318700 (281 bytes)
// likely: that there is no result (heuristic)
void sub_140318700(struct s_140318700_0 *a1, uint32_t a2)
{
    int32_t v1, v3, v5, v6, v7, v8, v10, v11;
    uint32_t v2, v4;
    uint64_t v9;

    sub_140306270(a1, a2);
    a1->f0x30_64 = 0;
    v1 = a2 + 31;
    a1->f0x28_32 = 0;
    v2 = (v1 + ((uint32_t)(v1 >> 31) & 0x1f)) & 0xffffffe0;
    if (a1->f0x2c_32 != v2) {
        a1->f0x2c_32 = v2;
        sub_1402dae00((void *)a1 + 16, 0);
    }
    if (a2 < 4) {
        v3 = 1;
    } else {
        v4 = a2 >> 1;
        v3 = (uint32_t)1 << ((uint8_t)((32 - clz32(v4 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v4 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)a2 >= 1) {
        v5 = a1->f0x48_32;
        if (v5 == 0) {
            a1->f0x48_32 = v3;
            sub_1403204f0(a1); return;
        }
        if (v5 < v3 || v5 > v3) {
            a1->f0x48_32 = v3;
            sub_1403204f0(a1); return;
        }
    }
    v6 = a1->f0x48_32;
    if (v6 != 0 && v6 >= 1) {
        v7 = v6;
        v8 = 0;
        do {
            v9 = a1->f0x40_64;
            v10 = v8 + 1;
            *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 56 : 0) | v9) + ((((int64_t)v7 - 1) & v8) << 2)) = 0xffffffff;
            v11 = a1->f0x48_32;
            v7 = v11;
            v8 = v10;
        } while (v8 < v7);
    }
    return;
}
