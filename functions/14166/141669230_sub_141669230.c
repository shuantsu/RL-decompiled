/* sub_141669230 @ 0x141669230
 * 178 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166924a sub_14164e4b0
 *   0x14166926e sub_141622590
 *   0x14166929b sub_141577e30
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141669230(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141669230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669230_0) == 128, "");

struct s_141669230_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669230_32) == 16, "");

// 0x141669230 sub_141669230 (178 bytes)
// likely: that there is no result (heuristic)
void sub_141669230(struct s_141669230_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_141669230_32 *v5;

    sub_14164e4b0(a1, a2);
    v1 = a2;
    sub_141622590((v1 << 5) + a1->f0x18_64, (a1->f0x40_64 << 5) + (a1->f0x38_64 - 32));
    v2 = a1->f0x78_64 + (v1 >> 3);
    *(uint8_t *)v2 = *(uint8_t *)v2 | ((uint32_t)1 << (a2 & 7));
    v3 = a1->f0x40_64;
    v4 = v3 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v4);
    if (v4 <= v3) {
        return;
    }
    v5 = (struct s_141669230_32 *)((v3 << 5) + a1->f0x38_64);
    if (v4 == v3) {
        return;
    }
    v6 = 0xffffffffffffffff;
    do {
        if (v5 != NULL) {
            v5->f0x0_32 = 0;
            v5->f0x8_64 = 0;
        }
        v5 = (void *)v5 + 32;
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
