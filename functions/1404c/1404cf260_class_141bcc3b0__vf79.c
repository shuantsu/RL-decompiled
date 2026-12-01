/* class_141bcc3b0::vf79 @ 0x1404cf260
 * name: class_141bcc3b0::vf79 (vtable); C name class_141bcc3b0__vf79
 * 528 bytes, 12 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cf2a0 sub_1403963c0
 *   0x1404cf2da (indirect)
 *   0x1404cf34d (indirect)
 *   0x1404cf37a cosf (import)
 *   0x1404cf38a sinf (import)
 *   0x1404cf3a4 (indirect)
 *   0x1404cf3b0 (indirect)
 *   0x1404cf3df sinf (import)
 *   0x1404cf3ef cosf (import)
 *   0x1404cf402 (indirect)
 *   0x1404cf40e (indirect)
 *   0x1404cf41c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141bb4d38 u"Invalid mapping type %u"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141bcc3b0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcc3b0 vtable_141bcc3b0 [code]
 * interface:
 *   signature: i64@rax class_141bcc3b0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcc3b0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404cf260 class_141bcc3b0__vf79 (528 bytes)
// likely: the result (heuristic)
uint64_t class_141bcc3b0__vf79(struct class_141bcc3b0 *this, void *a2)
{
    uint8_t v1;
    void *v2, *v6, *v8, *v18;
    uint64_t v3, v4, v7, v15, v16, v17, v25, v26, v27;
    float v5;
    uint128_t v9, v10, v11, v12, v13, v14, v19, v20, v21, v22, v23, v24;

    v1 = this->f0xc0_8;
    if (v1 == 0) {
        v2 = *(ptr_u *)a2;
        v3 = 3;
    } else if (v1 == 1) {
        v2 = *(ptr_u *)a2;
        v3 = 3;
    } else if (v1 == 2) {
        v2 = *(ptr_u *)a2;
        v3 = 4;
    } else {
        if (v1 != 3) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Invalid mapping type %u", v1, (uint32_t)v1 - 2) /* likely */;
            return 0xffffffff;
        }
        v2 = *(ptr_u *)a2;
        v3 = 5;
    }
    v4 = ((fn_t)*(uint64_u *)(v2 + 296))(a2, v3, 0, 0) /* likely */;
    v5 = this->f0xc4_f32;
    if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
        v5 = 1.0f;
    }
    v6 = *(ptr_u *)a2;
    v7 = VTCALL(v6, 13)(a2, this->f0xcc_32, this->f0xd0_32) /* likely */;
    v8 = *(ptr_u *)a2;
    v9 = v_fconvert32to64x2((uint64_t)as_u32(this->f0xc8_f32 * 3.1415927f));
    v10 = insert128(v9, as_u64(as_f64((uint64_t)v9) / 180.0), 0, 64);
    v11 = v_fconvert64to32x2(v10);
    v12 = cosf(v11, v10) /* likely */;
    v13 = sinf(v11) /* likely */ ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) / v5), 0, 32);
    v15 = VTCALL(v8, 13)(a2, v14, insert128(v12, as_u32(as_f32((uint32_t)v12) / v5), 0, 32)) /* likely */;
    v16 = (uint32_t)v4;
    v17 = VTCALL(v8, 58)(a2, v16, (uint32_t)v15) /* likely */;
    v18 = *(ptr_u *)a2;
    v19 = v_fconvert32to64x2((uint64_t)as_u32(this->f0xc8_f32 * 3.1415927f));
    v20 = insert128(v19, as_u64(as_f64((uint64_t)v19) / 180.0), 0, 64);
    v21 = v_fconvert64to32x2(v20);
    v22 = sinf(v21, v20) /* likely */;
    v23 = cosf(v21) /* likely */;
    v24 = insert128(v23, as_u32(as_f32((uint32_t)v23) / v5), 0, 32);
    v25 = VTCALL(v18, 13)(a2, v24, insert128(v22, as_u32(as_f32((uint32_t)v22) / v5), 0, 32)) /* likely */;
    v26 = VTCALL(v18, 58)(a2, v16, (uint32_t)v25) /* likely */;
    v27 = VTCALL(v8, 68)(a2, (uint32_t)v26, (uint32_t)v17) /* likely */;
    return VTCALL(v6, 54)(a2, (uint32_t)v27, (uint32_t)v7) /* likely */;
}
