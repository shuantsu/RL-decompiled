/* sub_141203a80 @ 0x141203a80
 * source (likely, from 7 reporter calls): crypto\rand\rand_lib.c:484-491
 * 229 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141203a8f __chkstk
 *   0x141203a9d sub_1411ecb70
 *   0x141203aa6 sub_1411ecaa0
 *   0x141203aaf sub_1411ecaa0
 *   0x141203ab8 sub_1412589b0
 *   0x141203ac1 sub_1412589b0
 *   0x141203ad7 sub_1411e1720
 *   0x141203aed sub_1411e1720
 *   0x141203b03 sub_1411e1720
 *   0x141203b19 sub_1411e1720
 *   0x141203b2f sub_1411e1720
 *   0x141203b45 sub_1411e1720
 *   0x141203b5a sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81ec0 "crypto\\rand\\rand_lib.c"
 * interface:
 *   signature: void sub_141203a80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141203a80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1412589b0_0 * */
    uint64_t f0x10_64; /* struct s_1412589b0_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203a80_0) == 80, "");

struct s_1412589b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141203a80 sub_141203a80 (229 bytes)
// likely: that there is no result (heuristic)
void sub_141203a80(struct s_141203a80_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411ecb70(a1->f0x0_64);
        sub_1411ecaa0((void *)a1 + 28);
        sub_1411ecaa0((void *)a1 + 24);
        sub_1412589b0(a1->f0x10_64);
        sub_1412589b0(a1->f0x8_64);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
