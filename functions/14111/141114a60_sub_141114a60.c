/* sub_141114a60 @ 0x141114a60
 * 74 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141114a95 sub_141113d70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141114a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141114a60_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141114a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[260];
    uint64_t f0x104_64;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[8];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint64_t f0x124_64;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114a60_0) == 308, "");

// 0x141114a60 sub_141114a60 (74 bytes)
// likely: that there is no result (heuristic)
void sub_141114a60(struct s_141114a60_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x104_64 = a2;
    a1->f0x124_64 = 0;
    a1->f0x120_8 = v1;
    a1->f0x12c_32 = a4;
    a1->f0x110_64 = (uint64_t)a3;
    sub_141113d70(a1);
    a1->f0x130_32 = 1;
    return;
}
