/* sub_1418d0170 @ 0x1418d0170
 * 677 bytes, 18 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d01cb (indirect)
 *   0x1418d0208 (indirect)
 *   0x1418d0256 (indirect)
 *   0x1418d0296 (indirect)
 *   0x1418d02c2 (indirect)
 *   0x1418d02d0 sub_141821590
 *   0x1418d02df (indirect)
 *   0x1418d0318 (indirect)
 *   0x1418d0365 (indirect)
 *   0x1418d03a4 (indirect)
 *   0x1418d03d0 (indirect)
 *   0x1418d03de sub_141821590
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418d0170(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141821590_0; /* likely: accessed elsewhere (types.h) */

struct s_1418d0170_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0170_32) == 12, "");

// 0x1418d0170 sub_1418d0170 (677 bytes)
// likely: that there is no result (heuristic)
void sub_1418d0170(uint64_t a1, struct s_141821590_0 *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v25,
        v26, v27;
    void *v2, *v5, *v17, *v21;
    struct s_1418d0170_32 *v13;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    if (a2 == NULL) {
        return;
    }
    if (a3 == NULL || a4 == NULL) {
        return;
    }
    VCALL(a4, 6)(a4, &local_78) /* likely */;
    v1 = as_f32(a5);
    if (!f32_lessgreater(as_f32(local_78), 0.0f)) {
        if (!f32_lessgreater(as_f32(local_74), 0.0f)) {
            if (!f32_lessgreater(as_f32(local_70), 0.0f)) goto L_b9;
        }
    }
    if ((int8_t)VCALL(a3, 30)(a3) /* likely */ >= 0) {
        v2 = *(ptr_u *)a3;
        v3 = as_f32(local_74) * v1;
        v4 = as_f32(local_70) * v1;
        local_68 = as_u32(as_f32(local_78) * v1);
        local_64 = as_u32(v3);
        local_60 = as_u32(v4);
        VTCALL(v2, 11)(a3, &local_68, 0, 2) /* likely */;
        v5 = *(ptr_u *)a4;
        v6 = 1.0f - v1;
        v7 = as_f32(local_74) * v6;
        local_58 = as_u32(as_f32(local_78) * v6);
        v8 = as_f32(local_70) * v6;
        local_54 = as_u32(v7);
        local_50 = as_u32(v8);
        VTCALL(v5, 7)(a4, &local_58, insert128(0x3f800000, as_u32(v6), 0, 32)) /* likely */;
        v9 = as_f32(local_78);
        v10 = as_f32(local_74);
        v11 = as_f32(local_70);
        v12 = v11 * v11;
        if (v10 * v10 + v9 * v9 + v12 > as_f32((uint32_t)VCALL(a3, 32)(a3, v12) /* likely */)) {
            sub_141821590(a2);
        }
    }
L_b9:
    v13 = (struct s_1418d0170_32 *)VCALL(a4, 8)(a4, &local_58) /* likely */;
    v14 = v13->f0x0_f32;
    local_78 = as_u32(v14);
    v15 = v13->f0x4_f32;
    local_74 = as_u32(v15);
    v16 = v13->f0x8_f32;
    local_70 = as_u32(v16);
    if (f32_lessgreater(v14, 0.0f) || f32_lessgreater(v15, 0.0f) || f32_lessgreater(v16, 0.0f)) {
        if ((int8_t)VCALL(a3, 30)(a3, v15, v16) /* likely */ >= 0) {
            v17 = *(ptr_u *)a3;
            v18 = as_f32(local_74) * v1;
            v19 = as_f32(local_70) * v1;
            local_68 = as_u32(as_f32(local_78) * v1);
            local_64 = as_u32(v18);
            local_60 = as_u32(v19);
            VTCALL(v17, 11)(a3, 0, &local_68, 2) /* likely */;
            v20 = 1.0f - v1;
            v21 = *(ptr_u *)a4;
            v22 = as_f32(local_74) * v20;
            local_58 = as_u32(as_f32(local_78) * v20);
            v23 = as_f32(local_70) * v20;
            local_54 = as_u32(v22);
            local_50 = as_u32(v23);
            VTCALL(v21, 9)(a4, &local_58) /* likely */;
            v24 = as_f32(local_78);
            v25 = as_f32(local_74);
            v26 = as_f32(local_70);
            v27 = v26 * v26;
            if (v25 * v25 + v24 * v24 + v27 > as_f32((uint32_t)VCALL(a3, 34)(a3, v27) /* likely */)) {
                sub_141821590(a2);
            }
        }
    }
    return;
}
