/* class_142070668::vf2_off88 @ 0x14173cab0
 * name: class_142070668::vf2_off88 (vtable); C name class_142070668__vf2_off88
 * 178 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173cacb sub_14105ab00
 *   0x14173caf9 sub_14105ab10
 *   0x14173cb14 sub_14105ab70
 *   0x14173cb24 (indirect)
 *   0x14173cb39 (indirect)
 *   0x14173cb46 sub_140fa4d30
 * tail calls:
 *   sub_14105ab70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070668 (slot 2 of its table at +0x58, overrides _purecall)
 * vtable slots:
 *   slot 2 of 0x1420706a0 vtable_1420706a0 [code]
 * interface:
 *   signature: void class_142070668__vf2_off88(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22230; /* likely: a class, its layout is in types.h */

// 0x14173cab0 class_142070668__vf2_off88 (178 bytes)
// likely: that there is no result (heuristic)
void class_142070668__vf2_off88(struct class_141f22230 *this, uint32_t a2)
{
    void *v1, *v2, *v4, *v5;
    uint32_t v3;
    uint64_t v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this - 88;
    sub_14105ab00(v1);
    if (a2 == -1) {
        v2 = (void *)this + 324;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 8;
        *(uint32_u *)((void *)this + 320) = 0;
        sub_14105ab10(v1);
        v3 = *(uint32_u *)v2;
        if (((uint8_t)v3 & 2) == 0) {
            *(uint32_u *)v2 = v3 | 2;
            sub_14105ab70(v1);
        }
    } else {
        v4 = (void *)this + 320;
        if (a2 < *(uint32_u *)v4) {
            *(uint32_u *)v4 = a2;
        }
    }
    v5 = (void *)this + 24;
    v6 = VCALL(v5, 7)(v5) /* likely */;
    sub_140fa4d30(v5, VCALL(v5, 6)(v5, shadow_0) /* likely */, (uint8_t)v6);
    sub_14105ab70(v1); return;
}
