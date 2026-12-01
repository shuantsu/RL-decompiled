/* sub_1415ce6f0 @ 0x1415ce6f0
 * 692 bytes, 7 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ce735 sub_1415c9580
 *   0x1415ce7d0 (indirect)
 *   0x1415ce819 sub_1413cb9f0
 *   0x1415ce850 sub_1414f5630
 *   0x1415ce8c7 sqrtf (import)
 *   0x1415ce900 sqrtf (import)
 *   0x1415ce939 sqrtf (import)
 *   0x1415ce957 sub_1413cdf70
 *   0x1415ce961 class_1420107d0::vf14
 *   0x1415ce96f sub_1413ca990
 *   0x1415ce97d (indirect)
 *   0x1415ce98a __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415ce6f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ce6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415ce6f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce6f0_0) == 72, "");

struct s_1415ce6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce6f0_32) == 8, "");

// 0x1415ce6f0 sub_1415ce6f0 (692 bytes)
// likely: that there is no result (heuristic)
void sub_1415ce6f0(struct s_1415ce6f0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415ce6f0_32 *v1, *v9, *v30, *v31;
    uint32_t v2, v3, v4, v5, v6;
    float v7, v8, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28;
    double v10;
    uint128_t v11, v17, v23, v29;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_1415ce6f0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (a3 == NULL) {
        if ((uint8_t)class_1420107d0__vf14((struct class_1420107d0 *)v1) != 0) {
            sub_1413ca990(v1, 0);
        }
    } else {
        sub_1415c9580(a3, local_78);
        v2 = *(uint32_u *)local_78;
        local_a4 = *(uint32_u *)&local_78[4];
        local_98 = *(uint32_u *)&local_70[8];
        v3 = *(uint32_u *)local_60;
        local_a8 = v2;
        v4 = *(uint32_u *)local_70;
        local_90 = v3;
        v5 = *(uint32_u *)&local_58[4];
        local_a0 = v4;
        v6 = *(uint32_u *)&local_70[12];
        local_84 = v5;
        v7 = *(float_u *)&local_70[4];
        local_94 = v6;
        local_88 = *(uint32_u *)local_58;
        local_80 = *(uint32_u *)&local_58[8];
        v8 = *(float_u *)&local_60[4];
        local_9c = as_u32(v7 * 20.0f);
        local_7c = as_u32(*(float_u *)&local_58[12] * 20.0f);
        local_8c = as_u32(v8 * 20.0f);
        VCALL(v1, 5)(v1, &local_a8, 20.0f) /* likely */;
        v9 = (struct s_1415ce6f0_32 *)a1->f0x40_64;
        *(uint64_u *)local_58 = 0x3f800000;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)local_70 = 0x4059000000000000;
        *(uint64_u *)&local_70[8] = 0x4059000000000000;
        *(uint64_u *)local_78 = 0;
        local_48 = 0x3f80000000000000;
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0x4059000000000000;
        *(uint64_u *)local_60 = 0;
        *(uint128_u *)local_28 = 0;
        sub_1413cb9f0(v9, local_78);
        *(uint32_u *)local_78 = f32_to_i32_trunc(as_f32(local_9c));
        *(uint32_u *)&local_78[4] = f32_to_i32_trunc(as_f32(local_8c));
        *(uint64_u *)local_38 = v_sitof32to64x2((uint64_t)f32_to_i32_trunc(as_f32(local_7c)));
        sub_1414f5630(&local_a8, &local_b4, &local_b0, &local_b8);
        v10 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)local_b0)) * 180.0 / 3.141592653589793;
        *(double_u *)local_60 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)local_b8)) * 180.0 / 3.141592653589793;
        v11 = v_fconvert32to64x2((uint64_t)local_b4);
        *(double_u *)&local_28[8] = v10;
        *(double_u *)local_28 = as_f64((uint64_t)v11) * 180.0 / 3.141592653589793;
        v12 = as_f32(local_a8);
        v13 = as_f32(local_98);
        v14 = as_f32(local_88);
        v15 = v13 * v13;
        v16 = v14 * v14;
        v17 = sqrtf(v12 * v12 + v15 + v16, v15, v16, 180.0) /* likely */;
        v18 = as_f32(local_94);
        v19 = as_f32(local_84);
        v20 = v18 * v18;
        *(double_u *)local_70 = (double)(as_f32((uint32_t)v17) * 100.0f);
        v21 = as_f32(local_a4);
        v22 = v19 * v19;
        v23 = sqrtf(v21 * v21 + v20 + v22, v20, v22) /* likely */;
        v24 = as_f32(local_90);
        v25 = as_f32(local_80);
        v26 = v24 * v24;
        *(double_u *)&local_70[8] = (double)(as_f32((uint32_t)v23) * 100.0f);
        v27 = as_f32(local_a0);
        v28 = v25 * v25;
        v29 = sqrtf(v27 * v27 + v26 + v28, v26, v28) /* likely */;
        v30 = (struct s_1415ce6f0_32 *)a1->f0x40_64;
        *(double_u *)&local_38[8] = (double)(as_f32((uint32_t)v29) * 100.0f);
        sub_1413cdf70(v30, local_78);
    }
    v31 = (struct s_1415ce6f0_32 *)a1->f0x40_64;
    VCALL(v31, 53)(v31, 0) /* likely */;
    return;
}
