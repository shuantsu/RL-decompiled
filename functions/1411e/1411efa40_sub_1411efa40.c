/* sub_1411efa40 @ 0x1411efa40
 * source (likely, from 2 reporter calls): crypto\buffer\buffer.c:37
 * contains code of (likely; no name: none is this function's alone): BUF_MEM_new (crypto\buffer\buffer.c:37, in 2 functions)
 * 103 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411efa47 __chkstk
 *   0x1411efa5e sub_1411e1a00
 *   0x1411efa68 sub_1411f1920
 *   0x1411efa80 sub_1411f1a40
 *   0x1411efa91 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f66190 "crypto\\buffer\\buffer.c"
 *   0x141f661a8 "BUF_MEM_new"
 * interface:
 *   signature: i64@rax sub_1411efa40(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411efa40_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411efa40_16) == 28, "");

// 0x1411efa40 sub_1411efa40 (103 bytes)
// likely: the result (heuristic)
struct s_1411efa40_16 *sub_1411efa40(uint32_t a1)
{
    struct s_1411efa40_16 *v1;

    __chkstk();
    v1 = (struct s_1411efa40_16 *)sub_1411e1a00(32);
    if (v1 != NULL) {
        v1->f0x18_32 = a1;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\buffer\\buffer.c", 37, "BUF_MEM_new");
    sub_1411f1b40(7, 0xc0100, 0) /* likely */;
    return NULL;
}
