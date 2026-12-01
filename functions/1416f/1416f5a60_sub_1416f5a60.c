/* sub_1416f5a60 @ 0x1416f5a60
 * 127 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f5a7a sub_1416ef210
 *   0x1416f5acf sub_1416f5d80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416f5a60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416f5a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3848];
    uint64_t f0xf08_64;
    uint64_t f0xf10_64;
    uint8_t _pad_0xf18[12];
    uint32_t f0xf24_32;
    uint8_t _pad_0xf28[136];
    uint64_t f0xfb0_64;
    uint32_t f0xfb8_32;
    uint8_t _pad_0xfbc[12];
    uint64_t f0xfc8_64;
    uint32_t f0xfd0_32;
    uint8_t _pad_0xfd4[156];
    uint32_t f0x1070_32;
    uint8_t _pad_0x1074[1];
    uint8_t f0x1075_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5a60_0) == 4214, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f5a60 sub_1416f5a60 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1416f5a60(struct s_1416f5a60_0 *a1)
{
    uint128_t v1;
    uint128_t local_18;

    a1->f0x1070_32 = 0;
    v1 = *(uint128_u *)sub_1416ef210(&local_18);
    a1->f0xf24_32 = a1->f0xf24_32 & 0x90;
    a1->f0x1075_8 = 0;
    *(uint128_u *)((void *)a1 + 3952) = v1;
    a1->f0xfb0_64 = 0;
    local_18 = v1;
    a1->f0xfb8_32 = 0;
    a1->f0xfc8_64 = 0;
    a1->f0xfd0_32 = 0;
    a1->f0xf08_64 = 0;
    a1->f0xf10_64 = 0;
    sub_1416f5d80(a1, &local_18);
    return;
}
