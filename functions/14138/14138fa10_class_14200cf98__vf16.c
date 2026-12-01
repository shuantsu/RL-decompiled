/* class_14200cf98::vf16 @ 0x14138fa10
 * name: class_14200cf98::vf16 (vtable); C name class_14200cf98__vf16
 * 170 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138fab2 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf16(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xec_32 */

// 0x14138fa10 class_14200cf98__vf16 (170 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf16(struct class_14200cf98 *this, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    this->f0xec_32 = a2;
    v1 = this->f0xcc_32;
    v2 = this->f0xd0_32;
    local_48 = this->f0xa0_32;
    local_44 = this->f0xa4_32;
    local_40 = this->f0xa8_32;
    local_3c = this->f0xac_32;
    local_38 = this->f0xb0_32;
    local_34 = this->f0xb4_32;
    local_20 = this->f0xc8_32;
    local_30 = this->f0xb8_32;
    local_2c = this->f0xbc_32;
    local_28 = this->f0xc0_32;
    v3 = this->f0xc4_32;
    this->f0xc8_32 = this->f0xc8_32 + 1;
    local_24 = v3;
    v4 = (void *)(uint64_t)this->vt;
    local_1c = v1;
    local_18 = v2;
    ((struct class_14200cf98_vtbl *)v4)->vf12(this, &local_48) /* likely */;
    return;
}
