/* sub_1413204f0 @ 0x1413204f0
 * source (likely, from 1 reporter call): providers\implementations\exchange\ecdh_exch.c
 * 113 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413204fb __chkstk
 *   0x141320506 sub_14028edf0
 *   0x141320520 sub_1411e1a00
 *   0x141320530 sub_14122f1d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2fa0 "providers\\implementations\\exchange\\ecdh_exch.c"
 * interface:
 *   signature: i64@rax sub_1413204f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413204f0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413204f0_16) == 32, "");

// 0x1413204f0 sub_1413204f0 (113 bytes)
// likely: the result (heuristic)
struct s_1413204f0_16 *sub_1413204f0(struct s_14122f1d0_0 *a1)
{
    struct s_1413204f0_16 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        v1 = (struct s_1413204f0_16 *)sub_1411e1a00(64);
        if (v1 != NULL) {
            v1->f0x0_64 = sub_14122f1d0(a1);
            v1->f0x18_32 = 0xffffffff;
            v1->f0x1c_32 = 0;
            return v1;
        }
    }
    return NULL;
}
