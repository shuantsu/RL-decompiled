/* sub_14133e930 @ 0x14133e930
 * source (likely, from 1 reporter call): providers\implementations\ciphers\ciphercommon.c:179
 * 65 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133e93b __chkstk
 *   0x14133e95d sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffcf60 "providers\\implementations\\ciphers\\ciphercommon.c"
 * interface:
 *   signature: void sub_14133e930(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133e930_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14133e930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133e930_0) == 84, "");

// 0x14133e930 sub_14133e930 (65 bytes)
// likely: that there is no result (heuristic)
void sub_14133e930(struct s_14133e930_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        if (a1->f0x50_32 != 0) {
            sub_1411e1720();
            a1->f0x50_32 = 0;
            a1->f0x48_64 = 0;
        }
    }
    return;
}
