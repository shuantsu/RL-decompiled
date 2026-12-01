/* sub_14130b3c0 @ 0x14130b3c0
 * source (likely, from 1 reporter call): providers\implementations\macs\kmac_prov.c:153
 * 96 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130b3cb __chkstk
 *   0x14130b3da sub_1411f85e0
 *   0x14130b3e3 sub_14133c460
 *   0x14130b3f0 sub_14000b700
 *   0x14130b400 sub_14000b700
 *   0x14130b415 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9be0 "providers\\implementations\\macs\\kmac_prov.c"
 * interface:
 *   signature: void sub_14130b3c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130b3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f8b00_0 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130b3c0_0) == 64, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x14130b3c0 sub_14130b3c0 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14130b3c0(struct s_14130b3c0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411f85e0(a1->f0x8_64);
        sub_14133c460((void *)a1 + 16);
        sub_14000b700((void *)a1 + 68, a1->f0x30_64);
        sub_14000b700((void *)a1 + 404, a1->f0x38_64);
        sub_1411e1720();
    }
    return;
}
