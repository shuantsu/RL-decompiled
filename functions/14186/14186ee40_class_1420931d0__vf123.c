/* class_1420931d0::vf123 @ 0x14186ee40
 * name: class_1420931d0::vf123 (vtable); C name class_1420931d0__vf123
 * 76 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186ee6a sub_1417bd820
 *   0x14186ee7c sub_1417ee0d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ac6c g_14255ac6c read 4
 * class: class_1420931d0 (slot 123, introduced)
 * vtable slots:
 *   slot 123 of 0x1420931d0 vtable_1420931d0 [code]
 * interface:
 *   signature: void class_1420931d0__vf123(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420931d0; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_64 */

struct s_1417ee0d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417ee0d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14186ee40 class_1420931d0__vf123 (76 bytes)
// likely: that there is no result (heuristic)
void class_1420931d0__vf123(struct class_1420931d0 *this, void *a2)
{
    struct s_1417ee0d0_2 *v1;

    if (this->f0x1b8_64 != 0) {
        if (f32_lessgreater(*(float_u *)&g_14255ac6c, 0.0f)) {
            v1 = (struct s_1417ee0d0_2 *)sub_1417bd820(this);
            sub_1417ee0d0(this->f0x1b8_64, a2, v1);
        }
    }
    return;
}
