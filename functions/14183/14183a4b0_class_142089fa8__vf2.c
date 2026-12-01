/* class_142089fa8::vf2 @ 0x14183a4b0
 * name: class_142089fa8::vf2 (vtable); C name class_142089fa8__vf2
 * 879 bytes, 6 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183a505 (indirect)
 *   0x14183a525 (indirect)
 *   0x14183a53b (indirect)
 *   0x14183a54a sub_141839710
 *   0x14183a5e8 sub_14180a360
 *   0x14183a629 sub_14180a360
 *   0x14183a66c sub_14180a360
 *   0x14183a680 (indirect)
 *   0x14183a69e (indirect)
 *   0x14183a6a8 sub_141839710
 *   0x14183a721 sub_14180ae20
 *   0x14183a77c sub_14180ae20
 *   0x14183a7d7 sub_14180ae20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142089fa8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142089fa8 vtable_142089fa8 [code]
 * interface:
 *   signature: void class_142089fa8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142089fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14180ae20_0; /* likely: accessed elsewhere (types.h) */

struct class_142075960; /* likely: a class, its layout is in types.h */

// 0x14183a4b0 class_142089fa8__vf2 (879 bytes)
// likely: that there is no result (heuristic)
void class_142089fa8__vf2(struct class_142089fa8 *this, struct s_14180ae20_0 *a2)
{
    struct class_142075960 *v1;
    struct class_142075960 *v2;
    uint128_t v3;
    struct class_142075960 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct class_142075960 *v19;
    void *v20;
    uint32_t v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = *(ptr_u *)&g_14255ab80;
    if (f32_lessgreater(as_f32((uint32_t)v1->vt->vf3(v1, 40) /* likely */), 0.0f)) {
        v2 = *(ptr_u *)&g_14255ab80;
        v3 = v2->vt->vf3(v2, 40) /* likely */;
        v4 = *(ptr_u *)&g_14255ab80;
        v5 = as_f32((uint32_t)v3) * as_f32((uint32_t)v4->vt->vf3(v4, 9) /* likely */);
        sub_141839710(this, &local_c8);
        v6 = as_f32(local_b8);
        v7 = as_f32(local_ac);
        v8 = as_f32(local_c0);
        v9 = as_f32(local_b4);
        v10 = as_f32(local_a8);
        v11 = as_f32(local_b0) * v5;
        v12 = as_f32(local_a0) + as_f32(local_bc) * v5;
        v13 = as_f32(local_c4) * v5;
        local_d8 = as_u32(as_f32(local_a4) + as_f32(local_c8) * v5);
        v14 = as_f32(local_9c) + v11;
        local_d4 = as_u32(v12);
        local_d0 = as_u32(v14);
        sub_14180a360(a2, &local_a4, &local_d8, 0xcf0000);
        v15 = as_f32(local_a0) + v6 * v5;
        local_d8 = as_u32(as_f32(local_a4) + v13);
        v16 = as_f32(local_9c) + v7 * v5;
        local_d4 = as_u32(v15);
        local_d0 = as_u32(v16);
        sub_14180a360(a2, &local_a4, &local_d8, 0xcf00);
        v17 = as_f32(local_a0) + v9 * v5;
        local_d8 = as_u32(as_f32(local_a4) + v8 * v5);
        v18 = as_f32(local_9c) + v10 * v5;
        local_d4 = as_u32(v17);
        local_d0 = as_u32(v18);
        sub_14180a360(a2, &local_a4, &local_d8, 207);
    }
    v19 = *(ptr_u *)&g_14255ab80;
    if (f32_lessgreater(as_f32((uint32_t)v19->vt->vf3(v19, 45) /* likely */), 0.0f)) {
        v20 = (void *)this->f0x18_64;
        VCALL(v20, 10)(v20, &local_d8) /* likely */;
        sub_141839710(this, &local_c8);
        v21 = local_d4;
        v22 = local_c8;
        v23 = local_bc;
        v24 = local_b0;
        v25 = local_c4;
        v26 = local_b8;
        v27 = local_ac;
        v28 = local_c0;
        v29 = local_b4;
        v30 = local_a8;
        local_a4 = local_d8;
        local_9c = local_d0;
        v31 = local_cc;
        local_a0 = v21;
        sub_14180ae20(a2, 20, &local_c8, 0xffff00ff, v31, 0);
        v32 = local_cc;
        local_c8 = v25;
        local_bc = v26;
        local_b0 = v27;
        local_c4 = v28;
        local_b8 = v29;
        local_ac = v30;
        local_c0 = v22;
        local_b4 = v23;
        local_a8 = v24;
        sub_14180ae20(a2, 20, &local_c8, 0xffff00ff, v32, 0);
        v33 = local_cc;
        local_c8 = v28;
        local_bc = v29;
        local_b0 = v30;
        local_c4 = v22;
        local_b8 = v23;
        local_ac = v24;
        local_c0 = v25;
        local_b4 = v26;
        local_a8 = v27;
        sub_14180ae20(a2, 20, &local_c8, 0xffff00ff, v33, 0);
    }
    return;
}
