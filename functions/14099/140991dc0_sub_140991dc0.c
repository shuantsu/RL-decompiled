/* sub_140991dc0 @ 0x140991dc0
 * 1387 bytes, 4 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140991e9b sub_1402d2e70
 *   0x140991ebf (indirect)
 *   0x140991ed4 sub_1402d2e70
 *   0x140991f68 (indirect)
 *   0x140991f7c sub_1402d2e70
 *   0x140992062 sub_1402d2e70
 *   0x140992084 (indirect)
 *   0x140992099 sub_1402d2e70
 *   0x140992122 (indirect)
 *   0x140992136 sub_1402d2e70
 *   0x1409921b6 (indirect)
 *   0x1409921ca sub_1402d2e70
 *   0x140992256 (indirect)
 *   0x14099226a sub_1402d2e70
 *   0x1409922f3 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422de23c g_1422de23c arg
 *   0x1422de240 g_1422de240 arg
 * interface:
 *   signature: void sub_140991dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140991dc0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140991dc0_3) == 12, "");

struct s_140991dc0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140991dc0_2) == 12, "");

struct s_140991dc0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140991dc0_1) == 12, "");

// 0x140991dc0 sub_140991dc0 (1387 bytes)
// likely: that there is no result (heuristic)
void sub_140991dc0(void *a1, struct s_140991dc0_1 *a2, struct s_140991dc0_2 *a3, struct s_140991dc0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v24,
        v25, v26, v27, v29, v30, v31, v32, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51;
    void *v3;
    uint64_t v13, v19, v23, v28, v33, v38;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_6c[20];

    v1 = a3->f0x0_f32;
    v2 = a3->f0x4_f32;
    v3 = *(ptr_u *)a1;
    v4 = a3->f0x8_f32;
    v5 = a2->f0x0_f32;
    v6 = a2->f0x4_f32;
    v7 = as_f32(a7) * 16.0f;
    v8 = a2->f0x8_f32;
    if (a6 == 0) {
        v9 = v7 * 1.5f;
        v10 = v9 * v1;
        v11 = v9 * v2;
        v12 = v9 * v4;
        local_a8 = as_u32(v5 - v10);
        local_a4 = as_u32(v6 - v11);
        local_98 = as_u32(v10 + v5);
        local_94 = as_u32(v11 + v6);
        local_a0 = as_u32(v8 - v12);
        local_90 = as_u32(v12 + v8);
        sub_1402d2e70(local_6c, &g_1422de240);
        VTCALL(v3, 6)(a1, &local_a8, &local_98, local_6c, 1, 0) /* likely */;
        v13 = *(uint64_u *)(*(uint64_u *)a1 + 48);
        sub_1402d2e70(local_6c, &g_1422de23c);
        v14 = v7 * 0.2f;
        v15 = v14 * a3->f0x4_f32 + as_f32(local_a4);
        v16 = v14 * a4->f0x4_f32;
        local_7c = as_u32(v14 * a3->f0x0_f32 + as_f32(local_a8) + v14 * a4->f0x0_f32);
        v17 = v14 * a4->f0x8_f32;
        v18 = v14 * a3->f0x8_f32 + as_f32(local_a0);
        local_78 = as_u32(v15 + v16);
        local_74 = as_u32(v18 + v17);
        ((fn_t)v13)(a1, &local_a8, &local_7c, local_6c, 1, 0) /* likely */;
        v19 = *(uint64_u *)(*(uint64_u *)a1 + 48);
        sub_1402d2e70(local_6c, &g_1422de23c);
        v20 = v14 * a3->f0x4_f32 + as_f32(local_a4);
        local_7c = as_u32(v14 * a3->f0x0_f32 + as_f32(local_a8) - v14 * a4->f0x0_f32);
        v21 = v14 * a4->f0x8_f32;
        v22 = v14 * a3->f0x8_f32 + as_f32(local_a0);
        local_78 = as_u32(v20 - v14 * a4->f0x4_f32);
        local_74 = as_u32(v22 - v21);
        ((fn_t)v19)(a1, &local_a8, &local_7c, local_6c, 1, 0) /* likely */;
        v23 = *(uint64_u *)(*(uint64_u *)a1 + 48);
        sub_1402d2e70(local_6c, &g_1422de23c);
        v24 = v14 * a3->f0x4_f32;
        v25 = v14 * a4->f0x4_f32;
        local_7c = as_u32(as_f32(local_98) - v14 * a3->f0x0_f32 + v14 * a4->f0x0_f32);
        v26 = v14 * a3->f0x8_f32;
        v27 = v14 * a4->f0x8_f32;
        local_78 = as_u32(as_f32(local_94) - v24 + v25);
        local_74 = as_u32(as_f32(local_90) - v26 + v27);
        ((fn_t)v23)(a1, &local_98, &local_7c, local_6c, 1, 0) /* likely */;
        v28 = *(uint64_u *)(*(uint64_u *)a1 + 48);
        sub_1402d2e70(local_6c, &g_1422de23c);
        v29 = v14 * a3->f0x4_f32;
        v30 = v14 * a4->f0x4_f32;
        local_7c = as_u32(as_f32(local_98) - v14 * a3->f0x0_f32 - v14 * a4->f0x0_f32);
        v31 = v14 * a4->f0x8_f32;
        v32 = as_f32(local_90) - v14 * a3->f0x8_f32;
        local_78 = as_u32(as_f32(local_94) - v29 - v30);
        local_74 = as_u32(v32 - v31);
        local_b0 = 0;
        v33 = (uint64_t)&local_98;
    } else {
        v34 = as_f32(a5);
        v35 = v2 * v34;
        v36 = v1 * v34;
        v37 = v4 * v34;
        local_94 = as_u32(v6 - v35);
        local_98 = as_u32(v5 - v36);
        local_a8 = as_u32(v36 + v5);
        local_a4 = as_u32(v35 + v6);
        local_90 = as_u32(v8 - v37);
        local_a0 = as_u32(v37 + v8);
        sub_1402d2e70(&local_7c, &g_1422de23c);
        VTCALL(v3, 6)(a1, &local_98, &local_a8, &local_7c, 1, 0) /* likely */;
        v38 = *(uint64_u *)(*(uint64_u *)a1 + 48);
        sub_1402d2e70(local_6c, &g_1422de23c);
        v39 = v7 * 0.2f;
        v40 = as_f32(local_98);
        v41 = as_f32(local_94);
        v42 = as_f32(local_90);
        v43 = v39 * a4->f0x0_f32;
        v44 = v39 * a4->f0x4_f32;
        v45 = v39 * a4->f0x8_f32;
        local_88 = as_u32(v43 + v40);
        local_84 = as_u32(v44 + v41);
        local_7c = as_u32(v40 - v43);
        local_78 = as_u32(v41 - v44);
        local_80 = as_u32(v45 + v42);
        local_74 = as_u32(v42 - v45);
        ((fn_t)v38)(a1, &local_7c, &local_88, local_6c, 1, 0) /* likely */;
        v28 = *(uint64_u *)(*(uint64_u *)a1 + 48);
        sub_1402d2e70(local_6c, &g_1422de23c);
        v46 = as_f32(local_a8);
        v47 = v39 * a4->f0x0_f32;
        v48 = v39 * a4->f0x4_f32;
        v49 = v39 * a4->f0x8_f32;
        local_7c = as_u32(v47 + v46);
        v50 = as_f32(local_a4);
        v51 = as_f32(local_a0);
        local_b0 = 0;
        local_88 = as_u32(v46 - v47);
        local_78 = as_u32(v48 + v50);
        local_74 = as_u32(v49 + v51);
        local_84 = as_u32(v50 - v48);
        local_80 = as_u32(v51 - v49);
        v33 = (uint64_t)&local_88;
    }
    ((fn_t)v28)(a1, v33, &local_7c, local_6c, 1) /* likely */;
    return;
}
