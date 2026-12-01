/* sub_141281c60 @ 0x141281c60
 * source (likely, from 1 reporter call): crypto\property\property.c:208
 * 90 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281c6b __chkstk
 *   0x141281c81 sub_1411ec580
 *   0x141281c91 sub_1411f1200
 *   0x141281c9a sub_1411f13b0
 *   0x141281caf sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d7b0 "crypto\\property\\property.c"
 * interface:
 *   signature: void sub_141281c60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141281c60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
    uint64_t f0x10_64; /* struct s_1411f1200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281c60_1) == 24, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

// 0x141281c60 sub_141281c60 (90 bytes)
// likely: that there is no result (heuristic)
void sub_141281c60(uint64_t a1, struct s_141281c60_1 *a2)
{
    if (a2 != NULL) {
        __chkstk();
        sub_1411ec580(a2->f0x8_64, sub_141281ed0);
        sub_1411f1200(a2->f0x10_64, sub_141281e90);
        sub_1411f13b0(a2->f0x10_64);
        sub_1411e1720();
    }
    return;
}
