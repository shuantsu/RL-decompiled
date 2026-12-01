/* sub_141269c20 @ 0x141269c20
 * 141 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141269c3b __chkstk
 *   0x141269c5a sub_141238f50
 *   0x141269c6b sub_14119d490
 *   0x141269c8d sub_14127cb00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141269c20(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141269c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411fc570_0 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_141269c20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269c20_0) == 160, "");

struct s_141269c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269c20_32) == 16, "");

struct s_1411fc570_0; /* likely: accessed elsewhere (types.h) */

// 0x141269c20 sub_141269c20 (141 bytes)
// likely: that there is no result (heuristic)
void sub_141269c20(struct s_141269c20_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141269c20_32 *v2;
    uint64_t v3, v5;
    void *v4;

    v1 = a5;
    __chkstk();
    v2 = (struct s_141269c20_32 *)a1->f0x98_64;
    v3 = sub_141238f50(a1->f0x88_64);
    v4 = (void *)v2->f0x8_64;
    if (v4 == NULL) {
        v5 = 64;
    } else {
        v5 = sub_14119d490(v4);
    }
    sub_14127cb00((uint32_t)v5, a4, v1, a2, a3, v3);
    return;
}
