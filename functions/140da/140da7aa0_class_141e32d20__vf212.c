/* class_141e32d20::vf212 @ 0x140da7aa0
 * name: class_141e32d20::vf212 (vtable); C name class_141e32d20__vf212
 * 115 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da7acd (indirect)
 *   0x140da7af6 sub_140d9d6b0
 * tail calls:
 *   sub_140da7640
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e32d20 (slot 212, introduced)
 * vtable slots:
 *   slot 212 of 0x141e32d20 vtable_141e32d20 [code]
 * interface:
 *   signature: void class_141e32d20__vf212(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e32d20; /* likely: a class, its layout is in types.h; fields used here: f0x270_8, f0x270_32 */

struct s_140da7aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7aa0_32) == 1888, "");

struct s_140da7640_0; /* likely: accessed elsewhere (types.h) */

// 0x140da7aa0 class_141e32d20__vf212 (115 bytes)
// likely: that there is no result (heuristic)
void class_141e32d20__vf212(struct class_141e32d20 *this)
{
    struct s_140da7aa0_32 *v1;
    void *v2;
    struct s_140da7640_0 *v3;

    if ((this->f0x270_8 & 4) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 != NULL) {
        if (VCALL(v2, 86)(v2) /* likely */ != 0) {
            v3 = (struct s_140da7640_0 *)sub_140d9d6b0(__noarg, this, 0, (uint8_t)(this->f0x270_32 >> 1) & 1);
            if (v3 != NULL) {
                sub_140da7640(v3); return;
            }
        }
    }
    return;
}
