/* class_141dff7e8::vf6 @ 0x140ce88e0
 * name: class_141dff7e8::vf6 (vtable); C name class_141dff7e8__vf6
 * 170 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce88f1 sub_14135e0c0
 *   0x140ce890e sub_14135e7f0
 *   0x140ce8916 sub_140ce1a80
 *   0x140ce891f sub_14135e760
 *   0x140ce892d sub_14137b5a0
 *   0x140ce8941 sub_141377410
 *   0x140ce8954 sub_14135f680
 *   0x140ce8967 sub_14135f700
 *   0x140ce897a sub_141377860
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dff7e8 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141dff7e8 vtable_141dff7e8 [code]
 * interface:
 *   signature: void class_141dff7e8__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dff7e8::vf5 at 0x140ce88cf, through class_141dff7e8::vf6 (vf6__purecall)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce88e0 class_141dff7e8__vf6 (170 bytes)
// likely: that there is no result (heuristic)
void class_141dff7e8__vf6(struct class_141dff7e8 *this)
{
    void *v1;
    struct s_14137b5a0_0 *v2;
    struct s_14135f680_0 *v3, *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 80;
    sub_14135e0c0(v1);
    if (this->f0x40_64 != 0) {
        sub_14135e7f0((void *)this + 128, v1, 0xffffffff) /* likely */;
        sub_140ce1a80(this);
    }
    sub_14135e760(v1);
    v2 = (struct s_14137b5a0_0 *)this->f0x38_64;
    if (v2 != NULL) {
        sub_14137b5a0(v2);
    }
    this->f0x38_64 = 0;
    sub_141377410(&shadow_0, 0);
    v3 = (struct s_14135f680_0 *)shadow_0;
    if (v3 != NULL) {
        sub_14135f680(v3);
        v3 = (struct s_14135f680_0 *)shadow_0;
    }
    v4 = (struct s_14135f680_0 *)this->f0x48_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
        v3 = (struct s_14135f680_0 *)shadow_0;
    }
    this->f0x48_64 = (uint64_t)v3;
    sub_141377860(&shadow_0);
    return;
}
