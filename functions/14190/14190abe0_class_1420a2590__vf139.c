/* class_1420a2590::vf139 @ 0x14190abe0
 * name: class_1420a2590::vf139 (vtable); C name class_1420a2590__vf139
 * 73 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190abf8 sub_14191a1f0
 *   0x14190ac04 sub_14191a6b0
 *   0x14190ac0f sub_14191ac90
 * tail calls:
 *   sub_14191adb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (slot 139, introduced)
 * vtable slots:
 *   slot 139 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf139(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_14180a2d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14190abe0 class_1420a2590__vf139 (73 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf139(struct class_1420a2590 *this, struct s_14180a2d0_0 *a2)
{
    uint32_t v1;

    v1 = this->f0x8_32;
    if (v1 != 1) {
        if (v1 == 2) {
            sub_14191a6b0(this, a2);
        }
    } else {
        sub_14191a1f0(this, a2);
    }
    sub_14191ac90(this, a2);
    sub_14191adb0(this, a2); return;
}
