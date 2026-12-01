/* class_141f1f330::vf4 @ 0x141058600
 * name: class_141f1f330::vf4 (vtable); C name class_141f1f330__vf4
 * 337 bytes, 12 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105863b (indirect)
 *   0x14105865a (indirect)
 *   0x141058679 (indirect)
 *   0x141058698 (indirect)
 *   0x1410586b7 (indirect)
 *   0x1410586e0 (indirect)
 *   0x1410586f8 (indirect)
 *   0x141058710 (indirect)
 *   0x141058731 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f330 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1f330 vtable_141f1f330 [code]
 * interface:
 *   signature: i32@rax class_141f1f330__vf4(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f330; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_16, f0x20_32, f0x28_64, f0x30_64 */

// 0x141058600 class_141f1f330__vf4 (337 bytes)
// likely: the result (heuristic)
int32_t class_141f1f330__vf4(struct class_141f1f330 *this, void *a2, uint16_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_28[16];
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = *(ptr_u *)a2;
    shadow_3 = 0;
    if ((uint8_t)VTCALL(v1, 0)(a2, &shadow_2, 2, &shadow_1) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, (void *)this + 8, 4, &shadow_1) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, (void *)this + 12, 4, &shadow_1) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, (void *)this + 16, 2, &shadow_1) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, (void *)this + 18, 2, &shadow_1) /* likely */ == 0) {
        return 2;
    }
    shadow_1 = this->f0x20_16;
    if ((uint8_t)VCALL(a2, 0)(a2, &shadow_1, 2, local_28) /* likely */ == 0) {
        return 2;
    }
    v2 = ((uint32_t)a3 + 7) >> 3;
    if ((uint8_t)VCALL(a2, 0)(a2, this->f0x28_64, v2, &shadow_3) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, this->f0x30_64, v2, &shadow_3) /* likely */ != 0) {
        v3 = this->f0x20_32;
        if (v3 != 0) {
            if ((uint8_t)VCALL(a2, 0)(a2, this->f0x18_64, v3 << 1, &shadow_3) /* likely */ == 0) {
                return 2;
            }
        }
        return 1;
    }
    return 2;
}
