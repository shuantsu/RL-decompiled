/* sub_1412a6ac0 @ 0x1412a6ac0
 * source (likely, from 1 reporter call): crypto\ui\ui_lib.c:83
 * 107 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a6acb __chkstk
 *   0x1412a6ae3 (indirect)
 *   0x1412a6af1 sub_1411ec580
 *   0x1412a6b02 sub_1411ecfc0
 *   0x1412a6b0b sub_1411ecb70
 *   0x1412a6b20 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba7f0 "crypto\\ui\\ui_lib.c"
 * interface:
 *   signature: void sub_1412a6ac0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a66b0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412a6ac0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a6ac0_0) == 56, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a6ac0 sub_1412a6ac0 (107 bytes)
// likely: that there is no result (heuristic)
void sub_1412a6ac0(struct s_1412a6ac0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        if ((a1->f0x28_8 & 2) != 0) {
            VCALL(a1, 7)(a1, a1->f0x10_64) /* likely */;
        }
        sub_1411ec580(a1->f0x8_64, sub_1412a72c0);
        sub_1411ecfc0(11, a1, (void *)a1 + 24);
        sub_1411ecb70(a1->f0x30_64);
        sub_1411e1720();
    }
    return;
}
