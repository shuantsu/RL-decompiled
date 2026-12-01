/* sub_1418d2480 @ 0x1418d2480
 * 95 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d2490 sub_1417a77e0
 *   0x1418d24aa (indirect)
 *   0x1418d24d0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142082410 "Name"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418d2480(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d2480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2480_32) == 40, "");

// 0x1418d2480 sub_1418d2480 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1418d2480(void *a1, uint64_t a2)
{
    uint64_t r9; // = r9 at entry
    struct s_1418d2480_32 *v1;
    void *v2;

    sub_1417a77e0(a1, a2, __noarg, r9) /* likely */;
    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 != NULL) {
        v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
        VCALL(v2, 11)(v2, a2, a1, 0, "Name", 1) /* likely */;
        return;
    }
    __trap("bp");
}
