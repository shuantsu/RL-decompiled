/* sub_1418a4630 @ 0x1418a4630
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a4649 sub_1418ab240
 *   0x1418a4661 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418a4630(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a4630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint64_t f0x400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4630_0) == 1032, "");

// 0x1418a4630 sub_1418a4630 (66 bytes)
// likely: that there is no result (heuristic)
void sub_1418a4630(struct s_1418a4630_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1418ab240((void *)a1 + 1024);
    v1 = a1->f0x400_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1) /* likely */;
        a1->f0x400_64 = 0;
    }
    return;
}
