/* class_141bc6f50::vf79 @ 0x1404ce300
 * name: class_141bc6f50::vf79 (vtable); C name class_141bc6f50__vf79
 * 334 bytes, 10 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ce340 (indirect)
 *   0x1404ce35a sub_1404fb520
 *   0x1404ce367 (indirect)
 *   0x1404ce375 (indirect)
 *   0x1404ce37d (indirect)
 *   0x1404ce39e (indirect)
 *   0x1404ce3b8 sub_1404fb520
 *   0x1404ce3c5 (indirect)
 *   0x1404ce3d3 (indirect)
 *   0x1404ce3db (indirect)
 *   0x1404ce3ef sub_1404fb520
 *   0x1404ce404 (indirect)
 *   0x1404ce418 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bc6f50 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc6f50 vtable_141bc6f50 [code]
 * interface:
 *   signature: i64@rax class_141bc6f50__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc6f50; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_64, f0x130_32, f0x134_32 */

// 0x1404ce300 class_141bc6f50__vf79 (334 bytes)
// likely: the result (heuristic)
uint64_t class_141bc6f50__vf79(struct class_141bc6f50 *this, void *a2)
{
    void *v1, *v7, *v14;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v15;

    v1 = *(ptr_u *)a2;
    v2 = *(uint64_u *)(v1 + 144);
    v3 = *(uint64_u *)(v1 + 448);
    v4 = VTCALL(v1, 12)(a2, this->f0x130_32) /* likely */;
    if (this->f0xf8_64 == 0) {
        VCALL(a2, 16)(a2, /*out rax*/ &v5) /* likely */;
    } else {
        sub_1404fb520((void *)this + 248, a2, /*out rax*/ &v5);
    }
    v6 = ((fn_t)v2)(a2, (uint32_t)((fn_t)v3)(a2, (uint32_t)v5, (uint32_t)v4) /* likely */) /* likely */;
    v7 = *(ptr_u *)a2;
    v8 = *(uint64_u *)(v7 + 144);
    v9 = *(uint64_u *)(v7 + 448);
    v10 = VTCALL(v7, 12)(a2, v7) /* likely */;
    if (this->f0xf8_64 == 0) {
        VCALL(a2, 16)(a2, /*out rax*/ &v11) /* likely */;
    } else {
        sub_1404fb520((void *)this + 248, a2, /*out rax*/ &v11);
    }
    v12 = ((fn_t)v8)(a2, (uint32_t)((fn_t)v9)(a2, (uint32_t)v11, (uint32_t)v10) /* likely */) /* likely */;
    if (this->f0xc0_64 == 0) {
        VCALL(a2, 37)(a2, 0, 0, 0, /*out rax*/ &v13) /* likely */;
    } else {
        sub_1404fb520((void *)this + 192, a2, /*out rax*/ &v13);
    }
    v14 = *(ptr_u *)a2;
    v15 = VTCALL(v14, 68)(a2, (uint32_t)v6, (uint32_t)v12) /* likely */;
    return VTCALL(v14, 54)(a2, (uint32_t)v15, (uint32_t)v13) /* likely */;
}
