/* sub_1411bf7d0 @ 0x1411bf7d0
 * 129 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bf7d7 __chkstk
 *   0x1411bf81d sub_1411bfc20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411bf7d0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bf7d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[7144];
    uint64_t f0x1be8_64;
    uint64_t f0x1bf0_64;
    uint8_t _pad_0x1bf8[8];
    uint64_t f0x1c00_64; /* struct s_1411bf7d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf7d0_0) == 7176, "");

struct s_1411bf7d0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf7d0_32) == 88, "");

// 0x1411bf7d0 sub_1411bf7d0 (129 bytes)
// likely: the result (heuristic)
int32_t sub_1411bf7d0(struct s_1411bf7d0_0 *a1, uint8_t a2)
{
    struct s_1411bf7d0_32 *v1, *v3, *v4;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_1411bf7d0_32 *)a1->f0x1c00_64;
    if ((a2 & 1) == 0) {
        v1->f0x50_64 = a1->f0x1bf0_64;
        v2 = a1->f0x1c00_64 + 2;
        *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
        a1->f0x1bf0_64 = 0;
        return 0;
    }
    v1->f0x0_16 = v1->f0x0_16 + 1;
    v3 = (struct s_1411bf7d0_32 *)a1->f0x1c00_64;
    v3->f0x4_64 = v3->f0x10_64;
    v3->f0xc_32 = v3->f0x18_32;
    v4 = (struct s_1411bf7d0_32 *)a1->f0x1c00_64;
    v4->f0x10_64 = 0;
    v4->f0x18_32 = 0;
    sub_1411bfc20(a1);
    a1->f0x1be8_64 = 0;
    return 0;
}
