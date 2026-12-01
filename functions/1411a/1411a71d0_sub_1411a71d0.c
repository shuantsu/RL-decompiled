/* sub_1411a71d0 @ 0x1411a71d0
 * 70 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a71d5 __chkstk
 *   0x1411a720a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1411a71d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1411a71d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_1411a71d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a71d0_0) == 344, "");

struct s_1411a71d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[8];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a71d0_32) == 512, "");

// 0x1411a71d0 sub_1411a71d0 (70 bytes)
// likely: the result (heuristic)
uint64_t sub_1411a71d0(struct s_1411a71d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1411a71d0_32 *v2;

    v1 = a5;
    __chkstk();
    v2 = (struct s_1411a71d0_32 *)a1->f0x150_64;
    return ((fn_t)v2->f0x1e8_64)(0, a1, a2, a3, a4, v1, v2->f0x1f8_64) /* likely */;
}
