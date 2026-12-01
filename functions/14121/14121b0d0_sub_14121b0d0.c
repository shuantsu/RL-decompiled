/* sub_14121b0d0 @ 0x14121b0d0
 * source (likely, from 2 reporter calls): crypto\param_build.c:110-119
 * 125 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121b0db __chkstk
 *   0x14121b0ea sub_1411ec540
 *   0x14121b104 sub_1411ec550
 *   0x14121b119 sub_1411e1720
 *   0x14121b12d sub_1411ec2e0
 *   0x14121b142 sub_1411e1720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84910 "crypto\\param_build.c"
 * interface:
 *   signature: void sub_14121b0d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_14121b0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec2e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121b0d0_0) == 24, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14121b0d0 sub_14121b0d0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_14121b0d0(struct s_14121b0d0_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a1->f0x10_64);
    if (v1 >= 1) {
        v2 = (uint32_t)v1;
        do {
            sub_1411ec550(a1->f0x10_64);
            sub_1411e1720();
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    sub_1411ec2e0(a1->f0x10_64);
    sub_1411e1720();
    return;
}
