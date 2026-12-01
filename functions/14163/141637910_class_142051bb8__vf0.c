/* class_142051bb8::vf0 @ 0x141637910
 * name: class_142051bb8::vf0 (vtable); C name class_142051bb8__vf0
 * 125 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163792c sub_141637880
 *   0x141637941 (indirect)
 *   0x141637953 (indirect)
 *   0x141637967 sub_141637e50
 * tail calls:
 *   sub_141637380
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051bb8 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x142051bb8 vtable_142051bb8 [code]
 * interface:
 *   signature: void class_142051bb8__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051bb8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_64 */

struct s_141637e50_0; /* likely: accessed elsewhere (types.h) */

// 0x141637910 class_142051bb8__vf0 (125 bytes)
// likely: that there is no result (heuristic)
void class_142051bb8__vf0(struct class_142051bb8 *this, uint64_t a2, uint64_t a3)
{
    struct s_141637e50_0 *v1;

    sub_141637880((void *)this + 40, a2, a3);
    if (this->f0x88_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 136) /* likely */;
    }
    if (this->f0x90_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 144) /* likely */;
    }
    v1 = (struct s_141637e50_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_141637e50(v1, a2, a3);
    }
    sub_141637380(a2, (void *)this + 168, a3); return;
}
