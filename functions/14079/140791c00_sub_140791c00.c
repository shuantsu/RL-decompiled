/* sub_140791c00 @ 0x140791c00
 * 196 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140791c37 sub_140324c10
 *   0x140791c5e sub_1402dae00
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140791c00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140791c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140791c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[24];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791c00_0) == 232, "");

// 0x140791c00 sub_140791c00 (196 bytes)
// likely: that there is no result (heuristic)
void sub_140791c00(struct s_140791c00_0 *a1)
{
    uint64_t v1, v5;
    int32_t v2, v3, v4, v6, v7;

    a1->f0x98_32 = 0;
    if (a1->f0x9c_32 != 0) {
        a1->f0x9c_32 = 0;
        v1 = a1->f0x90_64;
        if (v1 != 0) {
            a1->f0x90_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0xc0_64 = 0;
    a1->f0xb8_32 = 0;
    if (a1->f0xbc_32 != 0) {
        a1->f0xbc_32 = 0;
        sub_1402dae00((void *)a1 + 160, 0);
    }
    v2 = a1->f0xd8_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = a1->f0xd0_64;
                v6 = v4 + 1;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 200 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v7 = a1->f0xd8_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    a1->f0xe0_64 = 0;
    return;
}
