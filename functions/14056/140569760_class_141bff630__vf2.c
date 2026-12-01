/* class_141bff630::vf2 @ 0x140569760
 * name: class_141bff630::vf2 (vtable); C name class_141bff630__vf2
 * 513 bytes, 1 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405697bd sub_14031e620
 *   0x1405697fb sub_140324590
 *   0x14056991b __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141bff630 (slot 2, overrides class_141b90b88::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bff630 vtable_141bff630 [code]
 * interface:
 *   signature: void class_141bff630__vf2(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff630; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0x370_32, f0x374_32, f0x378_32 */

// 0x140569760 class_141bff630__vf2 (513 bytes)
// likely: that there is no result (heuristic)
void class_141bff630__vf2(struct class_141bff630 *this, uint64_t a2, void *a3)
{
    uint64_t v1, v11;
    uint32_t v2, v3, v4, v12, v13, v14;
    uint128_t v5, v6, v7, v8, v9, v10, v15, v16, v17, v18, v19, v20;
    void *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28;
    uint8_t local_108[48];
    uint8_t local_d8[48];

    v1 = sub_14031e620(local_108);
    v2 = this->f0x370_32;
    v3 = this->f0x374_32;
    v4 = this->f0x378_32;
    v5 = *(uint128_u *)v1;
    v6 = *(uint128_u *)(v1 + 16);
    v7 = *(uint128_u *)(v1 + 32);
    v8 = ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2));
    v9 = ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3));
    v10 = ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4));
    v11 = sub_140324590(local_d8);
    v12 = this->f0xd0_32;
    v13 = this->f0xd4_32;
    v14 = this->f0xd8_32;
    v15 = *(uint128_u *)v11;
    v16 = *(uint128_u *)(v11 + 16);
    v17 = *(uint128_u *)(v11 + 32);
    v18 = ((uint128_t)v13 << 96) | (((uint128_t)v13 << 64) | (((uint64_t)v13 << 32) | v13));
    v19 = ((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12));
    v20 = ((uint128_t)v14 << 96) | (((uint128_t)v14 << 64) | (((uint64_t)v14 << 32) | v14));
    *(uint128_u *)a3 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v15, v19), v_fmul32x4(v5, v8)), *(uint128_u *)a3);
    v21 = a3 + 16;
    *(uint128_u *)v21 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v16, v19), v_fmul32x4(v6, v8)), *(uint128_u *)v21);
    v22 = a3 + 32;
    *(uint128_u *)v22 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v17, v19), v_fmul32x4(v7, v8)), *(uint128_u *)v22);
    v23 = a3 + 48;
    *(uint128_u *)v23 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v18, v15), v_fmul32x4(v9, v5)), *(uint128_u *)v23);
    v24 = a3 + 64;
    *(uint128_u *)v24 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v18, v16), v_fmul32x4(v9, v6)), *(uint128_u *)v24);
    v25 = a3 + 80;
    *(uint128_u *)v25 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v18, v17), v_fmul32x4(v9, v7)), *(uint128_u *)v25);
    v26 = a3 + 96;
    *(uint128_u *)v26 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v20, v15), v_fmul32x4(v10, v5)), *(uint128_u *)v26);
    v27 = a3 + 112;
    *(uint128_u *)v27 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v20, v16), v_fmul32x4(v10, v6)), *(uint128_u *)v27);
    v28 = a3 + 128;
    *(uint128_u *)v28 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v20, v17), v_fmul32x4(v10, v7)), *(uint128_u *)v28);
    return;
}
