/* sub_1417d8050 @ 0x1417d8050
 * 153 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d8079 sub_1417db770
 *   0x1417d808d sub_1417db5f0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417d8050(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv)
 */
struct s_1417d8050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d8050_0) == 80, "");

// 0x1417d8050 sub_1417d8050 (153 bytes)
// likely: that there is no result (heuristic)
void sub_1417d8050(struct s_1417d8050_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint64_u *)shadow_0 = 0;
    sub_1417db770((void *)a1 + 64, a2, shadow_0);
    *(uint16_u *)shadow_0 = 0;
    sub_1417db5f0(a1, a2, shadow_0);
    if ((uint32_t)((a1->f0x48_64 - a1->f0x40_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = v1;
            v3 = v1 + 1;
            *(uint64_u *)(a1->f0x40_64 + (v2 << 3)) = 0;
            *(uint16_u *)(a1->f0x0_64 + (v2 << 1)) = 0xffff;
            v1 = v3;
        } while (v1 < (uint32_t)((a1->f0x48_64 - a1->f0x40_64) >> 3));
    }
    return;
}
