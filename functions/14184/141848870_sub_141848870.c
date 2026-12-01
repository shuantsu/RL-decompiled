/* sub_141848870 @ 0x141848870
 * 177 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141848880 class_14208bc40::vf2
 *   0x141848894 (indirect)
 *   0x1418488ac sub_141840990
 *   0x1418488b9 sub_141840870
 *   0x1418488cd (indirect)
 *   0x1418488e2 (indirect)
 *   0x14184890c sub_14180a950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * interface:
 *   signature: void sub_141848870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h */

struct class_142075960; /* likely: a class, its layout is in types.h */

// 0x141848870 sub_141848870 (177 bytes)
// likely: that there is no result (heuristic)
void sub_141848870(struct class_14208bc40 *a1, void *a2)
{
    struct class_142075960 *v1;
    struct class_142075960 *v2;
    uint128_t v3;
    struct class_142075960 *v4;
    float v5;
    uint8_t local_38[16];
    uint8_t local_28[16];

    class_14208bc40__vf2(a1, a2);
    v1 = *(ptr_u *)&g_14255ab80;
    if (f32_lessgreater(as_f32((uint32_t)v1->vt->vf3(v1, 28) /* likely */), 0.0f)) {
        sub_141840990(a1, local_28);
        sub_141840870(a1, local_38);
        v2 = *(ptr_u *)&g_14255ab80;
        v3 = v2->vt->vf3(v2, 28) /* likely */;
        v4 = *(ptr_u *)&g_14255ab80;
        v5 = as_f32((uint32_t)v3) * as_f32((uint32_t)v4->vt->vf3(v4, 9) /* likely */);
        sub_14180a950(a2, local_28, local_38, 1.0f, v5, 0xffffff);
    }
    return;
}
