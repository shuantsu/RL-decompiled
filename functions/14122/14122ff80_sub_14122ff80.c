/* sub_14122ff80 @ 0x14122ff80
 * source (likely, from 3 reporter calls): crypto\encode_decode\decoder_pkey.c:192-194
 * 109 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122ff8b __chkstk
 *   0x14122ffa1 sub_1411ec580
 *   0x14122ffb7 sub_1411e1720
 *   0x14122ffcd sub_1411e1720
 *   0x14122ffe2 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85fd0 "crypto\\encode_decode\\decoder_pkey.c"
 * interface:
 *   signature: void sub_14122ff80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122ff80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411ec580_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122ff80_0) == 40, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14122ff80 sub_14122ff80 (109 bytes)
// likely: that there is no result (heuristic)
void sub_14122ff80(struct s_14122ff80_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411ec580(a1->f0x18_64, sub_1412179d0);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
