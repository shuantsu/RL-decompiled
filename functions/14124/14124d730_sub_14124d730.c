/* sub_14124d730 @ 0x14124d730
 * source (likely, from 1 reporter call): crypto\core_namemap.c:530
 * 88 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124d73b __chkstk
 *   0x14124d756 sub_1411f1200
 *   0x14124d75f sub_1411f13b0
 *   0x14124d768 sub_1411ecb70
 *   0x14124d77d sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ab50 "crypto\\core_namemap.c"
 * interface:
 *   signature: void sub_14124d730(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124d730_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1411f1200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d730_0) == 24, "");

struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

// 0x14124d730 sub_14124d730 (88 bytes)
// likely: that there is no result (heuristic)
void sub_14124d730(struct s_14124d730_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        if ((a1->f0x0_8 & 1) == 0) {
            sub_1411f1200(a1->f0x10_64, sub_14124d250);
            sub_1411f13b0(a1->f0x10_64);
            sub_1411ecb70(a1->f0x8_64);
            sub_1411e1720();
        }
    }
    return;
}
