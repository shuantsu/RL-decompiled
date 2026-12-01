/* sub_1411ec2e0 @ 0x1411ec2e0
 * source (likely, from 2 reporter calls): crypto\stack\stack.c:414-415
 * 71 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec2eb __chkstk
 *   0x1411ec307 sub_1411e1720
 *   0x1411ec31c sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65b40 "crypto\\stack\\stack.c"
 * interface:
 *   signature: void sub_1411ec2e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec2e0_0) == 16, "");

// 0x1411ec2e0 sub_1411ec2e0 (71 bytes)
// likely: that there is no result (heuristic)
void sub_1411ec2e0(struct s_1411ec2e0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
