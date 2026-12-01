/* sub_141281d30 @ 0x141281d30
 * source (likely, from 1 reporter call): crypto\property\property.c:497
 * 153 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281d40 __chkstk
 *   0x141281d5c sub_1411f1200
 *   0x141281d71 sub_1411ec580
 *   0x141281d7a sub_1411f13b0
 *   0x141281d8f sub_1411e1720
 * tail calls:
 *   sub_1412cabb0
 *   sub_1411f1300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d7b0 "crypto\\property\\property.c"
 * interface:
 *   signature: void sub_141281d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141281d30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
    uint64_t f0x10_64; /* struct s_1411f1200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281d30_1) == 24, "");

struct s_1412cabb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141281d30 sub_141281d30 (153 bytes)
// likely: that there is no result (heuristic)
void sub_141281d30(uint64_t a1, struct s_141281d30_1 *a2, struct s_1412cabb0_0 *a3)
{
    __chkstk();
    sub_1411f1200(a2->f0x10_64, sub_141281e90);
    if (a3 == NULL) {
        sub_1411f1300(a2->f0x10_64); return;
    }
    sub_1411ec580(a2->f0x8_64, sub_141281ed0);
    sub_1411f13b0(a2->f0x10_64);
    sub_1411e1720();
    sub_1412cabb0(a3, a1, 0); return;
}
