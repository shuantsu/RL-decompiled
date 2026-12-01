/* sub_141669910 @ 0x141669910
 * 359 bytes, 15 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141669948 sub_141577e30
 *   0x141669984 sub_14160df70
 *   0x1416699a3 sub_141658d00
 *   0x1416699af sub_14160e020
 *   0x1416699ef sub_1416516f0
 *   0x141669a17 sub_14160df70
 *   0x141669a35 sub_141658d00
 *   0x141669a55 sub_14161df80
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141669910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141669910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141669910_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669910_0) == 88, "");

struct s_141669910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141669910_34 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669910_32) == 88, "");

struct s_141669910_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669910_33) == 16, "");

struct s_141669910_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669910_34) == 24, "");

// 0x141669910 sub_141669910 (359 bytes)
// likely: that there is no result (heuristic)
void sub_141669910(struct s_141669910_0 *a1, void *a2)
{
    uint64_t v1, v3, v5, v7, v8, v10, v11, v12, v14, v15;
    struct s_141669910_32 *v2;
    struct s_141669910_33 *v4;
    uint32_t v6;
    struct s_141669910_34 *v9;
    void *v13;
    int32_t v16;

    v1 = a1->f0x40_64;
    v2 = (struct s_141669910_32 *)a1->f0x0_64;
    v3 = v1 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v3);
    if (v3 > v1) {
        if (v3 != v1) {
            v4 = (struct s_141669910_33 *)((v1 << 5) + a1->f0x38_64);
            v5 = 0xffffffffffffffff;
            do {
                if (v4 != NULL) {
                    v4->f0x0_32 = 0;
                    v4->f0x8_64 = 0;
                }
                v4 = (void *)v4 + 32;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
    }
    v6 = v2->f0x38_64;
    v7 = sub_14160df70(v2->f0x50_64, a2);
    sub_141658d00(v2, *(uint64_u *)a2, a1, v6 - *(uint32_u *)a2 + (uint32_t)v7, 1);
    v8 = sub_14160e020(v2->f0x50_64, a2);
    v9 = (struct s_141669910_34 *)v2->f0x28_64;
    v10 = v9->f0x8_64 + 1;
    if (v10 >= v9->f0x8_64) {
        if (v10 > v9->f0x10_64) {
            v11 = (v10 >> 2) + v10;
            sub_1416516f0(v9, v9, v11);
        }
    } else if (v10 < v9->f0x10_64 >> 1) {
        v12 = v10;
        sub_1416516f0(v9, v9, v12);
    }
    v13 = (void *)v9->f0x0_64;
    v9->f0x8_64 = v10;
    *(uint64_u *)(v13 + (v10 << 3) - 8) = (int32_t)v8;
    if ((int32_t)v8 >= 0) {
        v14 = 0;
        do {
            v15 = sub_14160df70(v2->f0x50_64, a2);
            sub_141658d00(v2, *(uint64_u *)a2, a1, v6 - *(uint32_u *)a2 + (uint32_t)v15, (uint32_t)(v14 + 3));
            v16 = (uint32_t)v14 + 1;
            v14 = (uint32_t)v16;
        } while (v16 <= (int32_t)v8);
    }
    sub_14161df80(v2, a1, *(uint64_u *)a2, 1, 1);
    return;
}
