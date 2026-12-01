/* class_1420159c0::vf99 @ 0x14146c2d0
 * name: class_1420159c0::vf99 (vtable); C name class_1420159c0__vf99
 * 136 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146c2f3 sub_141492760
 *   0x14146c309 sub_1414923a0
 *   0x14146c319 sub_1414923a0
 *   0x14146c329 sub_141494830
 *   0x14146c331 sub_1413cc2a0
 *   0x14146c339 sub_14147aae0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 99, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 99 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i8@rax class_1420159c0__vf99(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xfc_32 */

struct s_1414923a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146c2d0 class_1420159c0__vf99 (136 bytes)
// likely: the result (heuristic)
int8_t class_1420159c0__vf99(struct class_1420159c0 *this, uint32_t a2)
{
    int32_t v1, v2;
    uint32_t v3;

    if (((uint8_t)(this->f0xfc_32 >> 7) & 1) == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_141492760(this->f0xe0_64) - a2;
    v2 = v1 > -1 ? v1 : 0;
    if (v2 <= (int32_t)sub_1414923a0(this->f0xe0_64)) {
        v3 = v2;
    } else {
        v3 = (uint32_t)sub_1414923a0(this->f0xe0_64);
    }
    sub_141494830(this->f0xe0_64, v3);
    sub_14147aae0(sub_1413cc2a0(this));
    return 1;
}
