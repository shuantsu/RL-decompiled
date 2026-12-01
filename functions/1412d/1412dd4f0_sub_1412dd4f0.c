/* sub_1412dd4f0 @ 0x1412dd4f0
 * source (likely, from 1 reporter call): crypto\modes\ocb128.c:557
 * 71 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dd4fb __chkstk
 *   0x1412dd51f sub_1411e1820
 *   0x1412dd52c sub_14000b700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc8f70 "crypto\\modes\\ocb128.c"
 * interface:
 *   signature: void sub_1412dd4f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dd360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1412dd4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dd4f0_0) == 96, "");

// 0x1412dd4f0 sub_1412dd4f0 (71 bytes)
// likely: that there is no result (heuristic)
void sub_1412dd4f0(struct s_1412dd4f0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1820(a1->f0x58_64, a1->f0x30_64 << 4, "crypto\\modes\\ocb128.c", 557) /* likely */;
        sub_14000b700(a1, 176);
    }
    return;
}
