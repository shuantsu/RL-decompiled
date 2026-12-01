/* class_1420133e0::vf62 @ 0x1414091a0
 * name: class_1420133e0::vf62 (vtable); C name class_1420133e0__vf62
 * 94 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414091d1 (indirect)
 *   0x1414091de sub_141360210
 *   0x1414091ee __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_1420133e0 (slot 62, overrides sub_1402abc70) [likely]
 * vtable slots:
 *   slot 62 of 0x1420133e0 vtable_1420133e0 [code]
 * interface:
 *   signature: i64@rax class_1420133e0__vf62(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf48 at 0x1413cbc0c, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf46 at 0x1413cc7cc, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce2a0, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413cfee7, through class_1420107d0::vf62
 */
struct class_1420133e0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

// 0x1414091a0 class_1420133e0__vf62 (94 bytes)
// likely: the result (heuristic)
void *class_1420133e0__vf62(struct class_1420133e0 *this, void *a2, void *a3)
{
    void *v1, *v2;
    uint8_t local_28[16];

    v1 = (void *)this->f0x90_64;
    v2 = *(ptr_u *)v1;
    sub_141360210(a3, a2, VTCALL(v2, 7)(v1, local_28, v2) /* likely */);
    return a2;
}
