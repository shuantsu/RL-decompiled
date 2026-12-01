/* class_14201bc88::vf3_off32 @ 0x141528750
 * name: class_14201bc88::vf3_off32 (vtable); C name class_14201bc88__vf3_off32
 * 153 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141528786 (indirect)
 *   0x14152879e sub_141521670
 *   0x1415287af sub_1414e77a0
 *   0x1415287cf sub_141528a50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201bc88 (slot 3 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14201bcd0 vtable_14201bcd0 [code]
 * interface:
 *   signature: void class_14201bc88__vf3_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141528a50_1; /* likely: accessed elsewhere (types.h) */

// 0x141528750 class_14201bc88__vf3_off32 (153 bytes)
// likely: that there is no result (heuristic)
void class_14201bc88__vf3_off32(struct class_14201a6b0 *this, struct s_141528a50_1 *a2, void *a3, struct s_1414d64f0_1 *a4)
{
    void *v1;
    uint8_t local_28[2];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    *(uint16_u *)local_28 = 0;
    if ((uint8_t)((struct class_14201a6b0_vtbl *)v1)->vf5__purecall(this, (void *)a2 + 232) /* likely */ != 0) {
        *(uint8_t *)&local_28[1] = 0;
        sub_141521670((void *)this + 24, a3, local_28);
    }
    if (*(uint8_t *)local_28 >= 5) {
        sub_1414e77a0(local_28);
    }
    shadow_0 = 0;
    sub_141528a50(this, a2, a3, a4, &shadow_0);
    return;
}
