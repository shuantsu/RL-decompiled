/* sub_140324e80 @ 0x140324e80
 * 174 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140324ee1 sub_1403e5540
 *   0x140324f20 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b543f0 u"%i.%02i.%02i-%02i.%02i.%02i"
 * interface:
 *   signature: i64@rax sub_140324e80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140324e80 sub_140324e80 (174 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140324e80(struct s_140398300_0 *a1)
{
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    local_24 = 0;
    local_28 = 0;
    local_1c = 0;
    shadow_3 = 0;
    shadow_2 = 0;
    shadow_1 = 0;
    *(uint32_u *)shadow_0 = 0;
    local_20 = 0;
    sub_1403e5540(&local_24, &local_28, &local_1c, &shadow_3, &shadow_2, &shadow_1, shadow_0, &local_20);
    sub_140398300(a1, u"%i.%02i.%02i-%02i.%02i.%02i", local_24, local_28, shadow_3, shadow_2, shadow_1, *(uint32_u *)shadow_0) /* likely */;
    return a1;
}
