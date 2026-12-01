/* class_14200cf98::vf14 @ 0x14138fb00
 * name: class_14200cf98::vf14 (vtable); C name class_14200cf98__vf14
 * 237 bytes, 3 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138fb3b (indirect)
 *   0x14138fbdf (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf14(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xe8_32, f0x228_64 */

// 0x14138fb00 class_14200cf98__vf14 (237 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf14(struct class_14200cf98 *this, uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;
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
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (void *)this->f0x228_64;
    if (v1 != NULL) {
        shadow_0_4 = 0;
        shadow_0 = (int32_t)-(int32_t)(a2 != 0) + 25;
        VCALL(v1, 1)(v1, this, &shadow_0) /* likely */;
    }
    this->f0xe8_32 = a2;
    v2 = this->f0xcc_32;
    v3 = this->f0xd0_32;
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
    v4 = this->f0xc4_32;
    this->f0xc8_32 = this->f0xc8_32 + 1;
    local_24 = v4;
    v5 = (void *)(uint64_t)this->vt;
    local_1c = v2;
    local_18 = v3;
    ((struct class_14200cf98_vtbl *)v5)->vf12(this, &local_48) /* likely */;
    return;
}
