/* class_141c38520::vf102 @ 0x1405f83e0
 * name: class_141c38520::vf102 (vtable); C name class_141c38520__vf102
 * 163 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f840b sub_1403a9c70
 *   0x1405f841c (indirect)
 * tail calls:
 *   sub_1405f99b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc130 g_1424fc130 read 8
 * class: class_141c38520 (slot 102, overrides sub_1405f8320) [likely]
 * vtable slots:
 *   slot 102 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: void class_141c38520__vf102(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38520; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x15c_32, f0x170_64, f0x178_32, f0x180_64 */

struct s_1405f83e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[19];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f83e0_32) == 344, "");

// 0x1405f83e0 class_141c38520__vf102 (163 bytes)
// likely: that there is no result (heuristic)
void class_141c38520__vf102(struct class_141c38520 *this)
{
    uint64_t v1;
    int32_t v2;
    struct s_1405f83e0_32 *v3;

    if ((this->f0x90_8 & 0x40) != 0) {
        v1 = (uint64_t)this->vt->vf67;
        ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc130, 0), 0, 0) /* likely */;
    }
    v2 = this->f0x15c_32;
    if (v2 < 0 || v2 >= (int32_t)this->f0x178_32) {
        sub_1405f99b0(this, 0.0, 0.0); return;
    }
    v3 = (struct s_1405f83e0_32 *)this->f0x180_64;
    if (v3 != NULL && v3->f0x150_64 != 0) {
        if ((v3->f0x13c_8 & 1) != 0) {
            if ((*(uint8_t *)(((int64_t)v2 << 5) + this->f0x170_64 + 20) & 1) == 0) {
                return;
            }
        }
    }
    sub_1405f99b0(this, 0.0, 0.0); return;
}
