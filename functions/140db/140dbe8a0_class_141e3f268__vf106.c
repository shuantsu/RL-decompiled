/* class_141e3f268::vf106 @ 0x140dbe8a0
 * name: class_141e3f268::vf106 (vtable); C name class_141e3f268__vf106
 * 186 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbe909 (indirect)
 *   0x140dbe91e sub_140db7820
 *   0x140dbe93f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 106, overrides _purecall) [likely]
 * vtable slots:
 *   slot 106 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf106(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i32 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140dbe8a0 class_141e3f268__vf106 (186 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_141e3f268__vf106(struct class_141e3f268 *this, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v5, *v7;
    uint64_t v3, v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = v1 == NULL ? 0 : (uint64_t)v1 - 16;
    v4 = (void *)this->f0xa8_64;
    shadow_1 = *(uint64_u *)(v2 == NULL ? 24 : (uint64_t)v2 + 8);
    VCALL(v4, 25)(v4, a3, 1, &shadow_1) /* likely */;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (void *)(v3 + 16);
    }
    v6 = sub_140db7820(this, v5);
    v7 = (void *)this->f0xa8_64;
    a5 = v6;
    VCALL(v7, 26)(v7, a4, 1, &a5) /* likely */;
    return;
}
