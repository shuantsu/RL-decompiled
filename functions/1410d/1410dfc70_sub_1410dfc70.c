/* sub_1410dfc70 @ 0x1410dfc70
 * 52 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dfc7f sub_1410ddaf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410dfc70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ddaf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410dfc70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dfc70_0) == 40, "");

// 0x1410dfc70 sub_1410dfc70 (52 bytes)
// likely: the result (heuristic)
uint32_t sub_1410dfc70(struct s_1410dfc70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    sub_1410ddaf0(a1);
    a1->f0xc_32 = a2;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v1 = a1->f0x0_32;
    v2 = a2 / v1;
    a1->f0x4_32 = a2 % v1;
    return v2;
}
