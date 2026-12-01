/* class_141bca150::vf79 @ 0x1404ce810
 * name: class_141bca150::vf79 (vtable); C name class_141bca150__vf79
 * 726 bytes, 13 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ce846 (indirect)
 *   0x1404ce860 sub_1404fb520
 *   0x1404ce86d (indirect)
 *   0x1404ce87b (indirect)
 *   0x1404ce883 (indirect)
 *   0x1404ce8a4 (indirect)
 *   0x1404ce8be sub_1404fb520
 *   0x1404ce8cb (indirect)
 *   0x1404ce8d9 (indirect)
 *   0x1404ce8e1 (indirect)
 *   0x1404ce8f3 (indirect)
 *   0x1404ce8fe (indirect)
 *   0x1404ce90d (indirect)
 *   0x1404ce92c (indirect)
 *   0x1404ce94f (indirect)
 *   0x1404ce964 sub_1404fb520
 *   0x1404ce979 (indirect)
 *   0x1404ce99f (indirect)
 *   0x1404ce9ad (indirect)
 *   0x1404ce9bc (indirect)
 *   0x1404ce9e0 (indirect)
 *   0x1404ce9ee (indirect)
 *   0x1404ce9fc (indirect)
 *   0x1404cea11 (indirect)
 *   0x1404cea37 (indirect)
 *   0x1404cea4c (indirect)
 *   0x1404cea5a (indirect)
 *   0x1404cea68 (indirect)
 *   0x1404cea74 (indirect)
 *   0x1404cea85 (indirect)
 *   0x1404cea99 (indirect)
 *   0x1404ceaa9 (indirect)
 *   0x1404ceaba (indirect)
 *   0x1404ceac8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bca150 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bca150 vtable_141bca150 [code]
 * interface:
 *   signature: i64@rax class_141bca150__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bca150; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_64, f0x130_32, f0x134_32, f0x138_32 */

// 0x1404ce810 class_141bca150__vf79 (726 bytes)
// likely: the result (heuristic)
uint64_t class_141bca150__vf79(struct class_141bca150 *this, void *a2)
{
    void *v1, *v7, *v13, *v23, *v29, *v34, *v37, *v40, *v44;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v14, v15, v16, v17, v20, v21, v22, v24, v25, v26,
        v27, v28, v30, v31, v32, v33, v35, v36, v38, v39, v41, v42, v43, v45, v46;
    uint32_t v18, v19;

    v1 = *(ptr_u *)a2;
    v2 = *(uint64_u *)(v1 + 160);
    v3 = *(uint64_u *)(v1 + 448);
    v4 = VTCALL(v1, 12)(a2, this->f0x138_32) /* likely */;
    if (this->f0xf8_64 == 0) {
        VCALL(a2, 16)(a2, /*out rax*/ &v5) /* likely */;
    } else {
        sub_1404fb520((void *)this + 248, a2, /*out rax*/ &v5);
    }
    v6 = ((fn_t)v2)(a2, (uint32_t)((fn_t)v3)(a2, (uint32_t)v5, (uint32_t)v4) /* likely */) /* likely */;
    v7 = *(ptr_u *)a2;
    v8 = *(uint64_u *)(v7 + 152);
    v9 = *(uint64_u *)(v7 + 448);
    v10 = VTCALL(v7, 12)(a2, v7) /* likely */;
    if (this->f0xf8_64 == 0) {
        VCALL(a2, 16)(a2, /*out rax*/ &v11) /* likely */;
    } else {
        sub_1404fb520((void *)this + 248, a2, /*out rax*/ &v11);
    }
    v12 = ((fn_t)v8)(a2, (uint32_t)((fn_t)v9)(a2, (uint32_t)v11, (uint32_t)v10) /* likely */) /* likely */;
    v13 = *(ptr_u *)a2;
    v14 = VTCALL(v13, 12)(a2, -1.0f) /* likely */;
    v15 = (uint32_t)v12;
    v16 = VTCALL(v13, 56)(a2, (uint32_t)v14, v15) /* likely */;
    v17 = (uint32_t)v6;
    v18 = (uint32_t)VTCALL(v13, 68)(a2, v17, (uint32_t)v16) /* likely */;
    v19 = (uint32_t)VCALL(a2, 68)(a2, v15, v17) /* likely */;
    v20 = *(uint64_u *)(*(uint64_u *)a2 + 104);
    v21 = ((fn_t)v20)(a2, v20, this->f0x134_32) /* likely */;
    if (this->f0xc0_64 == 0) {
        VCALL(a2, 37)(a2, 0, 0, 0, /*out rax*/ &v22) /* likely */;
    } else {
        sub_1404fb520((void *)this + 192, a2, /*out rax*/ &v22);
    }
    v23 = *(ptr_u *)a2;
    v24 = (uint32_t)v22;
    v25 = VTCALL(v23, 67)(a2, v24, 1, 1, 0, 0) /* likely */;
    v26 = (uint32_t)v21;
    v27 = VTCALL(v23, 55)(a2, (uint32_t)v25, v26) /* likely */;
    v28 = VTCALL(v23, 58)(a2, v18, (uint32_t)v27) /* likely */;
    v29 = *(ptr_u *)a2;
    v30 = VTCALL(v29, 67)(a2, v24, 1, 1, 0, 0) /* likely */;
    v31 = VTCALL(v29, 55)(a2, (uint32_t)v30, v26) /* likely */;
    v32 = VTCALL(v29, 58)(a2, v19, (uint32_t)v31) /* likely */;
    v33 = VCALL(a2, 4)(a2, v24) /* likely */;
    v34 = *(ptr_u *)a2;
    if ((uint32_t)v33 != 4) {
        v35 = VTCALL(v34, 55)(a2, v24, v26) /* likely */;
        v36 = VTCALL(v34, 58)(a2, v18, (uint32_t)v35) /* likely */;
        v37 = *(ptr_u *)a2;
        v38 = VTCALL(v37, 55)(a2, v24, v26) /* likely */;
        v39 = VTCALL(v37, 58)(a2, v19, (uint32_t)v38) /* likely */;
        v40 = *(ptr_u *)a2;
        v41 = VTCALL(v40, 68)(a2, (uint32_t)v36, (uint32_t)v39) /* likely */;
        v42 = VTCALL(v40, 54)(a2, (uint32_t)v41, v26) /* likely */;
    } else {
        v43 = VTCALL(v34, 67)(a2, v24, 0, 0, 1, 0) /* likely */;
        v44 = *(ptr_u *)a2;
        v45 = VTCALL(v44, 68)(a2, (uint32_t)v28, (uint32_t)v32) /* likely */;
        v46 = VTCALL(v44, 54)(a2, (uint32_t)v45, v26) /* likely */;
        v42 = VTCALL(v34, 68)(a2, (uint32_t)v46, (uint32_t)v43) /* likely */;
    }
    return v42;
}
