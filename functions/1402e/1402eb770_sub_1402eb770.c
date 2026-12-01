/* sub_1402eb770 @ 0x1402eb770
 * 233 bytes, 15 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402eb77f sub_1402eba80
 * tail calls:
 *   sub_1402db140
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402eb770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1402eb770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eb770_0) == 76, "");

// 0x1402eb770 sub_1402eb770 (233 bytes)
// likely: that there is no result (heuristic)
void sub_1402eb770(struct s_1402eb770_0 *a1, int64_t a2)
{
    int32_t v1, v3, v4, v5, v6, v8, v9;
    uint32_t v2;
    uint64_t v7;

    sub_1402eba80(a1, a2);
    if ((uint32_t)a2 < 4) {
        v1 = 1;
    } else {
        v2 = (uint32_t)a2 >> 1;
        v1 = (uint32_t)1 << ((uint8_t)((32 - clz32(v2 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v2 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)a2 >= 1) {
        v3 = a1->f0x48_32;
        if (v3 == 0) {
            a1->f0x48_32 = v1;
            sub_1402db140(a1); return;
        }
        if (v3 < v1 || v3 > v1) {
            a1->f0x48_32 = v1;
            sub_1402db140(a1); return;
        }
    }
    v4 = a1->f0x48_32;
    if (v4 != 0) {
        if (v4 >= 1) {
            v5 = v4;
            v6 = 0;
            do {
                v7 = a1->f0x40_64;
                v8 = v6 + 1;
                *(uint32_u *)(((v7 == 0 ? (uint64_t)a1 + 56 : 0) | v7) + ((((int64_t)v5 - 1) & v6) << 2)) = 0xffffffff;
                v9 = a1->f0x48_32;
                v5 = v9;
                v6 = v8;
            } while (v6 < v5);
        }
    }
    return;
}
