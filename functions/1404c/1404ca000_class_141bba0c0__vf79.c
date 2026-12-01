/* class_141bba0c0::vf79 @ 0x1404ca000
 * name: class_141bba0c0::vf79 (vtable); C name class_141bba0c0__vf79
 * 547 bytes, 12 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ca068 sub_1404fb520
 *   0x1404ca07a (indirect)
 *   0x1404ca0b0 sub_1404fb520
 *   0x1404ca0cb (indirect)
 *   0x1404ca0e9 (indirect)
 *   0x1404ca0f3 (indirect)
 *   0x1404ca112 (indirect)
 *   0x1404ca134 sub_1404fb520
 *   0x1404ca14f (indirect)
 *   0x1404ca16c sub_1404fb520
 *   0x1404ca187 (indirect)
 *   0x1404ca197 (indirect)
 *   0x1404ca1a2 (indirect)
 *   0x1404ca1b1 (indirect)
 *   0x1404ca1c0 (indirect)
 *   0x1404ca1de (indirect)
 *   0x1404ca1ec (indirect)
 * tail calls:
 *   sub_1404fbb90
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141bb2010 u"Missing Height input"
 * class: class_141bba0c0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bba0c0 vtable_141bba0c0 [code]
 * interface:
 *   signature: i64@rax class_141bba0c0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bba0c0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_64, f0x130_64, f0x168_32, f0x16c_32 */

// 0x1404ca000 class_141bba0c0__vf79 (547 bytes)
// likely: the result (heuristic)
uint64_t class_141bba0c0__vf79(struct class_141bba0c0 *this, void *a2)
{
    void *v1, *v4, *v12, *v16, *v20;
    uint64_t v2, v3, v5, v6, v8, v9, v10, v11, v13, v14, v15, v17, v18, v19, v21;
    uint128_t v7;

    if (this->f0xf8_64 == 0) {
        return sub_1404fbb90(a2, u"Missing Height input") /* likely */;
    }
    v1 = *(ptr_u *)a2;
    v2 = *(uint64_u *)(v1 + 432);
    if (this->f0xc0_64 == 0) {
        VTCALL(v1, 37)(a2, 0, 0, 0, /*out rax*/ &v3) /* likely */;
    } else {
        sub_1404fb520((void *)this + 192, a2, /*out rax*/ &v3);
    }
    v4 = *(ptr_u *)a2;
    v5 = *(uint64_u *)(v4 + 432);
    v6 = *(uint64_u *)(v4 + 448);
    if (this->f0x130_64 == 0) {
        v7 = (uint128_t)this->f0x16c_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        VTCALL(v4, 12)(a2, insert128(v7, as_u32(as_f32((uint32_t)v7) * this->f0x168_f32), 0, 32), /*out rax*/ &v8) /* likely */;
    } else {
        v9 = sub_1404fb520((void *)this + 304, a2);
        v10 = VTCALL(v4, 6)(a2, (uint32_t)v9, 1, 0, 0) /* likely */;
        v11 = *(uint64_u *)(*(uint64_u *)a2 + 96);
        ((fn_t)v6)(a2, (uint32_t)((fn_t)v11)(a2, v11) /* likely */, (uint32_t)v10, /*out rax*/ &v8) /* likely */;
    }
    v12 = *(ptr_u *)a2;
    v13 = *(uint64_u *)(v12 + 448);
    v14 = sub_1404fb520((void *)this + 248, a2);
    v15 = VTCALL(v12, 6)(a2, (uint32_t)v14, 1, 0, 0) /* likely */;
    v16 = *(ptr_u *)a2;
    if (this->f0x130_64 == 0) {
        VTCALL(v16, 12)(a2, this->f0x168_32, /*out rax*/ &v17) /* likely */;
    } else {
        v18 = sub_1404fb520((void *)this + 304, a2);
        VTCALL(v16, 6)(a2, (uint32_t)v18, 1, 0, 0, /*out rax*/ &v17) /* likely */;
    }
    v19 = ((fn_t)v5)(a2, (uint32_t)((fn_t)v13)(a2, (uint32_t)v17, (uint32_t)v15) /* likely */, (uint32_t)v8) /* likely */;
    v20 = *(ptr_u *)a2;
    v21 = VTCALL(v20, 27)(a2) /* likely */;
    return ((fn_t)v2)(a2, (uint32_t)((fn_t)v6)(a2, (uint32_t)VTCALL(v20, 67)(a2, (uint32_t)v21, 1, 1, 0, 0) /* likely */, (uint32_t)v19) /* likely */, (uint32_t)v3) /* likely */;
}
