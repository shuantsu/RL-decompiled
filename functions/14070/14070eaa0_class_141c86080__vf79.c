/* class_141c86080::vf79 @ 0x14070eaa0
 * name: class_141c86080::vf79 (vtable); C name class_141c86080__vf79
 * 244 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070eb25 (indirect)
 *   0x14070eb55 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86080 (slot 79, overrides sub_1402edbb0) [likely]
 * vtable slots:
 *   slot 79 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: v128@xmm0 class_141c86080__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0xc8_64, f0xd0_32 */

// 0x14070eaa0 class_141c86080__vf79 (244 bytes)
// likely: the result (heuristic)
uint128_t class_141c86080__vf79(struct class_141c86080 *this, void *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3, *v7;
    uint128_t v4;
    uint64_t v5;
    int32_t v6, v10;
    float v8, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (this->f0x78_32 == 0) {
        if (this->f0xd0_32 != 0) {
            *(uint32_u *)a2 = *(uint32_u *)this->f0xc8_64;
            v1 = *(uint32_u *)((int64_t)(int32_t)this->f0xd0_32 * 68 + this->f0xc8_64 - 68);
            *(uint32_u *)a3 = v1;
            return v1;
        }
        *(uint32_u *)a2 = 0;
        *(uint32_u *)a3 = 0;
        return 0;
    }
    v2 = (void *)this->f0x70_64;
    shadow_0 = 0;
    shadow_3 = 0;
    v3 = *(ptr_u *)v2;
    v4 = VCALL(v3, 79)(v3) /* likely */;
    if ((int32_t)this->f0x78_32 >= 2) {
        v5 = 8;
        v6 = 1;
        do {
            v7 = *(ptr_u *)(v5 + this->f0x70_64);
            VCALL(v7, 79)(v7, &shadow_0, &shadow_3) /* likely */;
            v8 = f32_min_x86(as_f32(shadow_0), *(float_u *)a2);
            v9 = as_f32(shadow_3);
            v10 = v6 + 1;
            *(float_u *)a2 = v8;
            *(float_u *)a3 = f32_max_x86(v9, *(float_u *)a3);
            v5 = v5 + 8;
            v6 = v10;
        } while (v6 < (int32_t)this->f0x78_32);
        v4 = (uint128_t)as_u32(v8);
    }
    return v4;
}
