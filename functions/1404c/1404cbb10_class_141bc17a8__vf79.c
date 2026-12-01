/* class_141bc17a8::vf79 @ 0x1404cbb10
 * name: class_141bc17a8::vf79 (vtable); C name class_141bc17a8__vf79
 * 243 bytes, 4 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cbb3a sub_1404fb520
 *   0x1404cbb58 (indirect)
 *   0x1404cbb6e (indirect)
 *   0x1404cbb79 (indirect)
 *   0x1404cbb87 (indirect)
 *   0x1404cbb98 (indirect)
 *   0x1404cbba3 (indirect)
 *   0x1404cbbb9 (indirect)
 *   0x1404cbbc4 (indirect)
 *   0x1404cbbda (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141bc17a8 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc17a8 vtable_141bc17a8 [code]
 * interface:
 *   signature: i64@rax class_141bc17a8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc17a8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc8_64 */

// 0x1404cbb10 class_141bc17a8__vf79 (243 bytes)
// likely: the result (heuristic)
uint64_t class_141bc17a8__vf79(struct class_141bc17a8 *this, void *a2)
{
    void *v1, *v4, *v7, *v10, *v13;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v12, v14;

    v1 = *(ptr_u *)a2;
    if (this->f0xc8_64 == 0) {
        VTCALL(v1, 14)(a2, 0.0, 0.0, 1.0f, /*out rax*/ &v2) /* likely */;
    } else {
        v3 = sub_1404fb520((void *)this + 200, a2);
        VTCALL(v1, 6)(a2, (uint32_t)v3, 4, 1, 1, /*out rax*/ &v2) /* likely */;
    }
    v4 = *(ptr_u *)a2;
    v5 = VTCALL(v4, 27)(a2) /* likely */;
    v6 = VTCALL(v4, 58)(a2, (uint32_t)v2, (uint32_t)v5) /* likely */;
    v7 = *(ptr_u *)a2;
    v8 = VTCALL(v7, 12)(a2, 0.0) /* likely */;
    v9 = VTCALL(v7, 65)(a2, (uint32_t)v8, (uint32_t)v6) /* likely */;
    v10 = *(ptr_u *)a2;
    v11 = VTCALL(v10, 12)(a2, 1.0f) /* likely */;
    v12 = VTCALL(v10, 55)(a2, (uint32_t)v11, (uint32_t)v9) /* likely */;
    v13 = *(ptr_u *)a2;
    v14 = VTCALL(v13, 12)(a2, this->f0xc0_32) /* likely */;
    return VTCALL(v13, 60)(a2, (uint32_t)v12, (uint32_t)v14) /* likely */;
}
