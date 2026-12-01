/* sub_1411ff0f0 @ 0x1411ff0f0
 * 49 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ff0f5 __chkstk
 *   0x1411ff109 sub_1412450c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_1411ff0f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ff0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ff0f0_32) == 8, "");

// 0x1411ff0f0 sub_1411ff0f0 (49 bytes)
// likely: the result (heuristic)
int32_t sub_1411ff0f0(struct s_1411e3820_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1411ff0f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1411ff0f0_32 *)a5;
    __chkstk();
    v2 = (int32_t)sub_1412450c0(a1, *(uint64_u *)a2, a3, v1->f0x4_32) < 1 ? (uint32_t)0 : 2;
    return v2;
}
