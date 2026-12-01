/* sub_14124ef80 @ 0x14124ef80
 * 189 bytes, 16 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124ef90 __chkstk
 *   0x14124efa0 default_check
 *   0x14124efdc sub_1411f24e0
 *   0x14124eff4 default_fixup_args
 *   0x14124f01d OBJ_txt2obj
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14124ef80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124ef80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1411f24e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124ef80_2) == 40, "");

struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

// 0x14124ef80 sub_14124ef80 (189 bytes)
// likely: that there is no result (heuristic)
void sub_14124ef80(uint64_t a1, struct s_1412515d0_1 *a2, struct s_14124ef80_2 *a3)
{
    struct s_1411f24e0_2 *v1;

    __chkstk();
    if ((int32_t)default_check(a1, a2) < 1) {
        return;
    }
    if ((uint32_t)a1 != 1) {
        if ((uint32_t)a1 != 8 || a3->f0x8_32 != 1) goto L_b7;
    } else if (a3->f0x8_32 != 2) goto L_b7;
    v1 = (void *)a3 + 64;
    sub_1411f24e0(v1, 50, a3->f0x20_64, 0);
    a3->f0x20_64 = (uint64_t)v1;
    a3->f0x1c_32 = 0;
L_b7:
    if ((int32_t)default_fixup_args((uint32_t)a1, a2, a3) < 1) {
        return;
    }
    if ((uint32_t)a1 != 7) {
        if ((uint32_t)a1 != 2 || a3->f0x8_32 != 1) {
            return;
        }
    } else if (a3->f0x8_32 != 2) {
        return;
    }
    a3->f0x20_64 = OBJ_txt2obj(a3->f0x20_64, 0);
    return;
}
