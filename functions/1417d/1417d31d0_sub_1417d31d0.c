/* sub_1417d31d0 @ 0x1417d31d0
 * 89 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d31e5 sub_14180be50
 *   0x1417d31f1 SetEvent (import)
 *   0x1417d31fd sub_14180be60
 *   0x1417d3216 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417d31d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d31d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64; /* struct s_1417d31d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d31d0_0) == 1640, "");

struct s_1417d31d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d31d0_32) == 8, "");

// 0x1417d31d0 sub_1417d31d0 (89 bytes)
// likely: that there is no result (heuristic)
void sub_1417d31d0(struct s_1417d31d0_0 *a1)
{
    struct s_1417d31d0_32 *v1, *v2;

    v1 = (struct s_1417d31d0_32 *)a1->f0x660_64;
    if (v1 != NULL) {
        sub_14180be50(v1);
        SetEvent((void *)a1 + 1616) /* likely */;
        sub_14180be60(a1->f0x660_64);
        v2 = (struct s_1417d31d0_32 *)a1->f0x660_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */;
            a1->f0x660_64 = 0;
        }
    }
    return;
}
