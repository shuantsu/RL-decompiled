/* sub_1413409d0 @ 0x1413409d0
 * 85 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413409d7 __chkstk
 *   0x141340a13 sub_14122f1d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413409d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1413409d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[36];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[144];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413409d0_1) == 248, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413409d0 sub_1413409d0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1413409d0(struct s_14122f1d0_0 *a1, struct s_1413409d0_1 *a2, uint64_t a3, uint64_t a4)
{
    __chkstk();
    a2->f0x54_32 = a2->f0x54_32 | 2;
    a2->f0x8_64 = a3 >> 3;
    a2->f0x0_32 = 6;
    a2->f0x18_64 = 0xffffffffffffffff;
    a2->f0x28_64 = 0xffffffffffffffff;
    a2->f0x10_64 = 12;
    a2->f0xf0_64 = a4;
    a2->f0xe8_64 = sub_14122f1d0(a1);
    return;
}
