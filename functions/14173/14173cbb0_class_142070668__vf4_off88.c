/* class_142070668::vf4_off88 @ 0x14173cbb0
 * name: class_142070668::vf4_off88 (vtable); C name class_142070668__vf4_off88
 * 52 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173cbd2 sub_14105b510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070668 (slot 4 of its table at +0x58, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x1420706a0 vtable_1420706a0 [code]
 * interface:
 *   signature: void class_142070668__vf4_off88(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22230; /* likely: a class, its layout is in types.h */

struct s_14105b510_0; /* likely: accessed elsewhere (types.h) */

// 0x14173cbb0 class_142070668__vf4_off88 (52 bytes)
// likely: that there is no result (heuristic)
void class_142070668__vf4_off88(struct class_141f22230 *this)
{
    struct s_14105b510_0 *v1;
    void *v2;

    v1 = *(ptr_u *)((void *)this + 128);
    if (v1 != NULL && (*(uint8_t *)((void *)this + 324) & 1) != 0) {
        sub_14105b510(v1, (void *)this - 88);
    }
    v2 = (void *)this + 324;
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfffffffe;
    return;
}
