/* sub_14105d840 @ 0x14105d840
 * 98 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105d868 (indirect)
 *   0x14105d88b sub_141048e40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: void sub_14105d840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105d1e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14105d840_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d840_1) == 32, "");

struct s_14105d840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14105d840_1 * */
    uint8_t _pad_0x10[216];
    uint64_t f0xe8_64; /* pointer */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d840_0) == 241, "");

// 0x14105d840 sub_14105d840 (98 bytes)
// likely: that there is no result (heuristic)
void sub_14105d840(struct s_14105d840_0 *a1, struct s_14105d840_1 *a2)
{
    uint32_t v1;
    uint128_t v2;

    a1->f0x8_64 = (uint64_t)a2;
    a1->f0xe8_64 = a2->f0x18_64;
    v1 = *(uint32_u *)&g_14238fe74;
    v2 = VCALL(a2, 7)(a2) /* likely */;
    sub_141048e40((void *)a1 + 16, a1->f0xe8_64 + 664, v2, (void *)a1 + 176, v1);
    a1->f0xf0_8 = 0;
    return;
}
