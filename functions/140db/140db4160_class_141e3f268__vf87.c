/* class_141e3f268::vf87 @ 0x140db4160
 * name: class_141e3f268::vf87 (vtable); C name class_141e3f268__vf87
 * 159 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db418b sub_14038f5c0
 *   0x140db41bc class_141e3f068::class_141e3f068
 *   0x140db41e3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 87, overrides _purecall) [likely]
 * vtable slots:
 *   slot 87 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h */

struct class_141e3f068; /* likely: a class, its layout is in types.h */

// 0x140db4160 class_141e3f268__vf87 (159 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf87(struct class_141e3f268 *this, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct class_141e3f068 *v3;
    struct class_141e3f068 *v4;
    void *v5, *v6;

    v1 = a5;
    v2 = a6;
    v3 = (struct class_141e3f068 *)sub_14038f5c0(88) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_141e3f068 *)class_141e3f068__ctor(v3, this, a3, a4, v1, v2);
    }
    v5 = (void *)(v4 == NULL ? 0 : (uint64_t)v4 + 16);
    *(ptr_u *)a2 = v5;
    if (v5 != NULL) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 191)(v6, v5) /* likely */;
    }
    return a2;
}
