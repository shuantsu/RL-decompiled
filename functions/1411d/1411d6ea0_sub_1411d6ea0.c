/* sub_1411d6ea0 @ 0x1411d6ea0
 * source (likely, from 2 reporter calls): ssl\pqueue.c:23
 * contains code of (likely; no name: none is this function's alone): pitem_new (ssl\pqueue.c:23)
 * 143 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d6eab __chkstk
 *   0x1411d6ec7 sub_1411e16d0
 *   0x1411d6ed4 sub_1411f1920
 *   0x1411d6eec sub_1411f1a40
 *   0x1411d6efd sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d28 "ssl\\pqueue.c"
 *   0x141f63d38 "pitem_new"
 * interface:
 *   signature: i64@rax sub_1411d6ea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d6ea0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6ea0_16) == 24, "");

// 0x1411d6ea0 sub_1411d6ea0 (143 bytes)
// likely: the result (heuristic)
struct s_1411d6ea0_16 *sub_1411d6ea0(void *a1, void *a2)
{
    struct s_1411d6ea0_16 *v1;

    __chkstk();
    v1 = (struct s_1411d6ea0_16 *)sub_1411e16d0(24);
    if (v1 != NULL) {
        v1->f0x0_64 = *(uint64_u *)a1;
        v1->f0x8_64 = (uint64_t)a2;
        v1->f0x10_64 = 0;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\pqueue.c", 23, "pitem_new");
    sub_1411f1b40(20, 0xc0100, 0) /* likely */;
    return NULL;
}
