/* sub_1411fa4c0 @ 0x1411fa4c0
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:1776
 * 111 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fa4cb __chkstk
 *   0x1411fa4e5 sub_1411fc350
 *   0x1411fa4f6 sub_1411ecfc0
 *   0x1411fa4ff sub_1411ecb70
 *   0x1411fa50f sub_1411ec580
 *   0x1411fa524 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 * interface:
 *   signature: void sub_1411fa4c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fa4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa4c0_0) == 72, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fa4c0 sub_1411fa4c0 (111 bytes)
// likely: that there is no result (heuristic)
void sub_1411fa4c0(struct s_1411fa4c0_0 *a1)
{
    int32_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x30_32;
        a1->f0x30_32 = v1 - 1;
        if (v1 <= 1) {
            sub_1411fc350(a1);
            sub_1411ecfc0(17, a1, (void *)a1 + 80);
            sub_1411ecb70(a1->f0x38_64);
            sub_1411ec580(a1->f0x40_64, sub_14124e090);
            sub_1411e1720();
        }
    }
    return;
}
