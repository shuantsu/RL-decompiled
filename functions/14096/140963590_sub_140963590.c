/* sub_140963590 @ 0x140963590
 * 199 bytes, 14 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140963615 (indirect)
 *   0x140963642 sub_140963660
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140963590(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x280_64, f0x2f8_64, f0x308_32, f0x4e0_32, f0x4e8_8, f0x4e8_32 */

struct s_140963590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963590_32) == 202, "");

// 0x140963590 sub_140963590 (199 bytes)
// likely: that there is no result (heuristic)
void sub_140963590(struct class_141cdf598 *a1)
{
    struct s_140963590_32 *v1;

    if (a1->f0x280_64 == 0 || a1->f0x2f8_64 == 0) {
        return;
    }
    if (!(a1->f0x308_f32 > 1e-5f)) {
        if ((a1->f0x4e8_32 & 0x8000800) != 0x8000000) {
            return;
        }
    }
    if ((a1->f0x4e8_8 & 0x10) != 0 && (int32_t)a1->f0x4e0_32 >= 6) {
        if ((uint32_t)a1->vt->vf123(a1, 0) /* likely */ == 0) {
            v1 = (struct s_140963590_32 *)a1->f0x90_64;
            if (v1 != NULL && v1->f0xc9_8 == 9) {
                return;
            }
        }
    }
    sub_140963660(a1, (void *)a1 + 880, a1->f0x308_32);
    return;
}
