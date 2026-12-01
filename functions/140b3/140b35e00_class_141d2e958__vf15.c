/* class_141d2e958::vf15 @ 0x140b35e00
 * name: class_141d2e958::vf15 (vtable); C name class_141d2e958__vf15
 * 344 bytes, 7 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b35ea8 sub_140842df0
 *   0x140b35ed2 sub_140842df0
 *   0x140b35ef9 sub_1402d2e70
 *   0x140b35f18 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d2e958 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x141d2e958 vtable_141d2e958 [code]
 * interface:
 *   signature: void class_141d2e958__vf15(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e958::vf5 at 0x140b2fd41, through class_141d2e958::vf15
 */
struct class_141d2e958; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32, f0xc8_32, f0xd0_64, f0x19c_32 */

// 0x140b35e00 class_141d2e958__vf15 (344 bytes)
// likely: that there is no result (heuristic)
void class_141d2e958__vf15(struct class_141d2e958 *this, uint64_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint8_t v1;
    int32_t v2, v7;
    void *v3, *v4, *v5;
    uint64_t v6;
    uint8_t local_68[4];
    uint8_t local_64;
    uint16_t local_63;
    uint8_t local_61;
    uint8_t local_60[24];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if ((int32_t)this->f0xc4_32 < 1) {
        return;
    }
    v1 = a5;
    v2 = 0;
    do {
        v3 = (void *)((int32_t)(v2 * this->f0xc8_32) + (int64_t)(int32_t)this->f0x19c_32 + this->f0xd0_64);
        if (*(uint32_u *)(v3 + 88) != 0) {
            *(uint16_u *)&shadow_0[1] = 255;
            *(uint8_t *)shadow_0 = 0;
            *(uint8_t *)&shadow_0[3] = 255;
            sub_140842df0(a3, v3, 20.0f, *(uint32_u *)shadow_0, v1);
            *(uint16_u *)&local_68[1] = 0xff00;
            v4 = v3 + 28;
            *(uint8_t *)local_68 = 0;
            *(uint8_t *)&local_68[3] = 255;
            sub_140842df0(a3, v4, 20.0f, *(uint32_u *)local_68, v1);
            v5 = *(ptr_u *)a3;
            local_63 = 0xffff;
            local_64 = 0;
            local_61 = 255;
            v6 = *(uint64_u *)(v5 + 48);
            sub_1402d2e70(local_60, &local_64);
            ((fn_t)v6)(a3, v3, v4, local_60, v1, 0) /* likely */;
        }
        v7 = v2 + 1;
        v2 = v7;
    } while (v2 < (int32_t)this->f0xc4_32);
    return;
}
