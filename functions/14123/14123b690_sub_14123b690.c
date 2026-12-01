/* sub_14123b690 @ 0x14123b690
 * source (likely, from 1 reporter call): crypto\encode_decode\encoder_lib.c:250
 * 100 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123b69b __chkstk
 *   0x14123b6b7 (indirect)
 *   0x14123b6c8 sub_14123a2f0
 *   0x14123b6e4 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87680 "crypto\\encode_decode\\encoder_lib.c"
 * interface:
 *   signature: void sub_14123b690(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123b690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123b690_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b690_0) == 16, "");

struct s_14123b690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b690_32) == 72, "");

// 0x14123b690 sub_14123b690 (100 bytes)
// likely: that there is no result (heuristic)
void sub_14123b690(struct s_14123b690_0 *a1)
{
    struct s_14123b690_32 *v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = (struct s_14123b690_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            ((fn_t)v1->f0x40_64)(a1->f0x8_64) /* likely */;
            v1 = (struct s_14123b690_32 *)a1->f0x0_64;
        }
        a1->f0x8_64 = 0;
        sub_14123a2f0(v1);
        a1->f0x0_64 = 0;
        sub_1411e1720();
    }
    return;
}
