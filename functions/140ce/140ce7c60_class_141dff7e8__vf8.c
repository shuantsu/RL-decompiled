/* class_141dff7e8::vf8 @ 0x140ce7c60
 * name: class_141dff7e8::vf8 (vtable); C name class_141dff7e8__vf8
 * 235 bytes, 22 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce7c7f _wcsicmp (import)
 *   0x140ce7ca4 _wcsicmp (import)
 *   0x140ce7cd9 sub_140ce1a80
 *   0x140ce7ce7 sub_14137b5a0
 *   0x140ce7cfb sub_141377410
 *   0x140ce7d0e sub_14135f680
 *   0x140ce7d21 sub_14135f700
 *   0x140ce7d34 sub_141377860
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfd00c g_141dfd00c arg
 * class: class_141dff7e8 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141dff7e8 vtable_141dff7e8 [code]
 * interface:
 *   signature: i32@rax class_141dff7e8__vf8(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dff7e8::vf7 at 0x140ce7c47, through class_141dff7e8::vf8 (vf8__purecall)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x7c_32 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce7c60 class_141dff7e8__vf8 (235 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t class_141dff7e8__vf8(struct class_141dff7e8 *this, uint64_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_14137b5a0_0 *v4;
    struct s_14135f680_0 *v5, *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint32_t)_wcsicmp(a2, &g_141dfd00c) /* likely */ == 0) {
        v1 = 1;
    } else {
        if (this->f0x30_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = this->f0x28_64;
        }
        if ((uint32_t)_wcsicmp(v2, a2) /* likely */ == 0) {
            v1 = 1;
        } else {
            v1 = 0;
        }
    }
    if (this->f0x40_64 == 0 || v1 == 0 || this->f0x7c_32 != 0) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    if (this->f0x7c_32 == 0) {
        return v3;
    }
    if (this->f0x40_64 != 0) {
        sub_140ce1a80(this);
    }
    v4 = (struct s_14137b5a0_0 *)this->f0x38_64;
    if (v4 != NULL) {
        sub_14137b5a0(v4);
    }
    this->f0x38_64 = 0;
    sub_141377410(&shadow_0, 0);
    v5 = (struct s_14135f680_0 *)shadow_0;
    if (v5 != NULL) {
        sub_14135f680(v5);
        v5 = (struct s_14135f680_0 *)shadow_0;
    }
    v6 = (struct s_14135f680_0 *)this->f0x48_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
        v5 = (struct s_14135f680_0 *)shadow_0;
    }
    this->f0x48_64 = (uint64_t)v5;
    sub_141377860(&shadow_0);
    return v3;
}
