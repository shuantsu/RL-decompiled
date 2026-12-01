/* class_141bcb410::vf79 @ 0x1404ceca0
 * name: class_141bcb410::vf79 (vtable); C name class_141bcb410__vf79
 * 621 bytes, 13 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ced1a sub_1404fb520
 *   0x1404ced2b sub_1404fb520
 *   0x1404ced38 sub_1404d0c00
 *   0x1404ced52 sub_1404fb520
 *   0x1404ced6e (indirect)
 *   0x1404ced78 (indirect)
 *   0x1404ced95 (indirect)
 *   0x1404ced9f (indirect)
 *   0x1404cedcc (indirect)
 *   0x1404cedda (indirect)
 *   0x1404cee01 sub_1404fb520
 *   0x1404cee15 (indirect)
 *   0x1404cee1f (indirect)
 *   0x1404cee2c (indirect)
 *   0x1404cee37 (indirect)
 *   0x1404cee4c (indirect)
 *   0x1404cee56 (indirect)
 *   0x1404cee86 (indirect)
 *   0x1404cee94 (indirect)
 *   0x1404cee9f (indirect)
 *   0x1404ceeb7 (indirect)
 *   0x1404ceec5 (indirect)
 *   0x1404ceed7 (indirect)
 * tail calls:
 *   sub_1404fbb90
 *   sub_1404fbb90
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141bb44b8 u"Missing input A"
 *   0x141bb44d8 u"Missing input B"
 * class: class_141bcb410 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcb410 vtable_141bcb410 [code]
 * interface:
 *   signature: i64@rax class_141bcb410__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcb410; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_64, f0x130_64, f0x168_64, f0x1a0_32, f0x1a4_32 */

// 0x1404ceca0 class_141bcb410__vf79 (621 bytes)
// likely: the result (heuristic)
uint64_t class_141bcb410__vf79(struct class_141bcb410 *this, void *a2)
{
    uint64_t v1, v2, v4, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v26, v27, v28, v30, v31, v32;
    void *v3, *v20, *v25, *v29;
    uint128_t v5, v6;
    float v14;

    if (this->f0xc0_64 == 0) {
        return sub_1404fbb90(a2, u"Missing input A") /* likely */;
    }
    if (this->f0xf8_64 == 0) {
        return sub_1404fbb90(a2, u"Missing input B") /* likely */;
    }
    v1 = sub_1404fb520((void *)this + 192, a2);
    v2 = sub_1404d0c00(a2, (uint32_t)v1, (uint32_t)sub_1404fb520((void *)this + 248, a2)) /* likely */;
    v3 = *(ptr_u *)a2;
    if (this->f0x130_64 == 0) {
        VTCALL(v3, 12)(a2, insert128(0x3f800000, as_u32(1.0f / f32_max_x86(1e-5f, this->f0x1a0_f32)), 0, 32), /*out rax*/ &v4) /* likely */;
        v5 = 0x3f800000;
        v6 = 0x3727c5ac;
    } else {
        v7 = sub_1404fb520((void *)this + 304, a2);
        v8 = *(uint64_u *)(*(uint64_u *)a2 + 96);
        v9 = ((fn_t)v8)(a2, v8) /* likely */;
        v10 = VTCALL(v3, 65)(a2, (uint32_t)v9, (uint32_t)v7) /* likely */;
        v11 = *(uint64_u *)(*(uint64_u *)a2 + 96);
        v12 = ((fn_t)v11)(a2, v11) /* likely */;
        VTCALL(v3, 57)(a2, (uint32_t)v12, (uint32_t)v10, /*out rax*/ &v4) /* likely */;
        v5 = 0x3f800000;
        v6 = 0x3727c5ac;
    }
    v13 = VCALL(a2, 56)(a2, (uint32_t)v2, (uint32_t)v4) /* likely */;
    if (this->f0x168_64 == 0) {
        v14 = f32_max_x86(as_f32((uint32_t)v5) - this->f0x1a4_f32 * 0.01f, as_f32((uint32_t)v6));
        VCALL(a2, 12)(a2, insert128(v5, as_u32(as_f32((uint32_t)v5) / v14), 0, 32), insert128(v5, as_u32(v14), 0, 32), /*out rax*/ &v15) /* likely */;
    } else {
        v16 = *(uint64_u *)(*(uint64_u *)a2 + 440);
        v17 = sub_1404fb520((void *)this + 360, a2);
        v18 = *(uint64_u *)(*(uint64_u *)a2 + 96);
        v19 = ((fn_t)v16)(a2, (uint32_t)((fn_t)v18)(a2, v18) /* likely */, (uint32_t)v17) /* likely */;
        v20 = *(ptr_u *)a2;
        v21 = VTCALL(v20, 12)(a2, v6) /* likely */;
        v22 = VTCALL(v20, 65)(a2, (uint32_t)v19, (uint32_t)v21) /* likely */;
        v23 = *(uint64_u *)(*(uint64_u *)a2 + 96);
        v24 = ((fn_t)v23)(a2, v23) /* likely */;
        VTCALL(v20, 57)(a2, (uint32_t)v24, (uint32_t)v22, /*out rax*/ &v15) /* likely */;
    }
    v25 = *(ptr_u *)a2;
    v26 = VTCALL(v25, 12)(a2, v5) /* likely */;
    v27 = VTCALL(v25, 55)(a2, (uint32_t)v26, (uint32_t)v13) /* likely */;
    v28 = VCALL(a2, 56)(a2, (uint32_t)v27, (uint32_t)v15) /* likely */;
    v29 = *(ptr_u *)a2;
    v30 = VTCALL(v29, 12)(a2, v5) /* likely */;
    v31 = *(uint64_u *)(*(uint64_u *)a2 + 96);
    v32 = ((fn_t)v31)(a2, v31) /* likely */;
    return VTCALL(v29, 66)(a2, (uint32_t)v28, (uint32_t)v32, (uint32_t)v30) /* likely */;
}
