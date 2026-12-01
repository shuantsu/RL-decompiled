/* sub_140389070 @ 0x140389070
 * 1264 bytes, 28 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403890af sub_140384e90
 *   0x1403890cb (indirect)
 *   0x1403890e9 (indirect)
 *   0x1403890f9 (indirect)
 *   0x140389109 (indirect)
 *   0x14038921f sqrt (import)
 *   0x140389307 sqrt (import)
 *   0x1403893d9 sqrt (import)
 *   0x14038949f sqrt (import)
 *   0x14038954f __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 14 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 * interface:
 *   signature: i64@rax sub_140389070(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140389070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389070_1) == 32, "");

struct s_140384e90_1; /* likely: accessed elsewhere (types.h) */

struct s_140384e90_0; /* likely: accessed elsewhere (types.h) */

// 0x140389070 sub_140389070 (1264 bytes)
// likely: the result (heuristic)
uint64_t sub_140389070(struct s_140384e90_1 *a1, struct s_140389070_1 *a2, uint8_t a3)
{
    uint32_t v1, v4;
    int32_t v2;
    int64_t v3;
    float v5, v6, v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v21, v22, v26, v27, v28, v29, v30, v34,
        v35, v36, v37, v38, v42, v43;
    uint128_t v13, v14, v15, v23, v24, v25, v31, v32, v33, v39, v40, v41;
    double v16;
    uint8_t local_98[16];
    uint8_t local_88[16];

    if (a2->f0x1c_32 != 0) {
        *(uint128_u *)local_88 = *(uint128_u *)sub_140384e90(local_98, a1, a3);
    }
    VCALL(a2, 4)(a2, &local_88[12], 4) /* likely */;
    v1 = (uint32_t)1 << (a3 & 0x1f);
    v2 = v1 - 1;
    VCALL(a2, 4)(a2, local_88, v1) /* likely */;
    VCALL(a2, 4)(a2, &local_88[4], v1) /* likely */;
    v3 = VCALL(a2, 4)(a2, &local_88[8], v1) /* likely */;
    if (a2->f0x18_32 == 0) {
        return v3;
    }
    v4 = *(uint32_u *)&local_88[12];
    if (v4 == 0) {
        v5 = (float)v2;
        v3 = *(uint32_u *)&local_88[8];
        v6 = (float)(int64_t)(uint64_t)*(uint32_u *)local_88 / v5 - 0.5f;
        v7 = (float)(int64_t)(uint64_t)*(uint32_u *)&local_88[4] / v5 - 0.5f;
        v8 = (float)v3 / v5 - 0.5f;
        v9 = (v6 + v6) * 0.70710677f;
        v10 = (v7 + v7) * 0.70710677f;
        v11 = (v8 + v8) * 0.70710677f;
        v12 = v11 * v11;
        v13 = insert128(0x3f800000, as_u32(1.0f - v9 * v9 - v10 * v10 - v12), 0, 32);
        v14 = v_fconvert32to64x2((uint64_t)v13);
        if (0.0 > as_f64((uint64_t)v14)) {
            v3 = sqrt(v14, v12, v13, /*out xmm0*/ &v15) /* likely */;
            v16 = as_f64((uint64_t)v15);
        } else {
            v16 = as_f64((uint64_t)v_fsqrt64x2(v14));
        }
        v17 = (float)v16;
    } else if (v4 == 1) {
        v18 = (float)v2;
        v3 = *(uint32_u *)&local_88[8];
        v19 = (float)(int64_t)(uint64_t)*(uint32_u *)local_88 / v18 - 0.5f;
        v20 = (float)(int64_t)(uint64_t)*(uint32_u *)&local_88[4] / v18 - 0.5f;
        v21 = (float)v3 / v18 - 0.5f;
        v17 = (v19 + v19) * 0.70710677f;
        v10 = (v20 + v20) * 0.70710677f;
        v11 = (v21 + v21) * 0.70710677f;
        v22 = v11 * v11;
        v23 = insert128(0x3f800000, as_u32(1.0f - v17 * v17 - v10 * v10 - v22), 0, 32);
        v24 = v_fconvert32to64x2((uint64_t)v23);
        if (0.0 > as_f64((uint64_t)v24)) {
            v3 = sqrt(v24, v22, v23, /*out xmm0*/ &v25) /* likely */;
            v9 = (float)as_f64((uint64_t)v25);
        } else {
            v9 = (float)as_f64((uint64_t)v_fsqrt64x2(v24));
        }
    } else if (v4 == 2) {
        v26 = (float)v2;
        v3 = *(uint32_u *)&local_88[8];
        v27 = (float)(int64_t)(uint64_t)*(uint32_u *)local_88 / v26 - 0.5f;
        v28 = (float)(int64_t)(uint64_t)*(uint32_u *)&local_88[4] / v26 - 0.5f;
        v29 = (float)v3 / v26 - 0.5f;
        v17 = (v27 + v27) * 0.70710677f;
        v9 = (v28 + v28) * 0.70710677f;
        v11 = (v29 + v29) * 0.70710677f;
        v30 = v11 * v11;
        v31 = insert128(0x3f800000, as_u32(1.0f - v17 * v17 - v9 * v9 - v30), 0, 32);
        v32 = v_fconvert32to64x2((uint64_t)v31);
        if (0.0 > as_f64((uint64_t)v32)) {
            v3 = sqrt(v32, v30, v31, /*out xmm0*/ &v33) /* likely */;
            v10 = (float)as_f64((uint64_t)v33);
        } else {
            v10 = (float)as_f64((uint64_t)v_fsqrt64x2(v32));
        }
    } else if (v4 != 3) {
        v9 = *(float_u *)&local_88[4];
        v17 = *(float_u *)local_88;
        v10 = *(float_u *)&local_88[8];
        v11 = *(float_u *)&local_88[12];
        v3 = v4 - 2;
    } else {
        v34 = (float)v2;
        v3 = *(uint32_u *)&local_88[8];
        v35 = (float)(int64_t)(uint64_t)*(uint32_u *)local_88 / v34 - 0.5f;
        v36 = (float)(int64_t)(uint64_t)*(uint32_u *)&local_88[4] / v34 - 0.5f;
        v37 = (float)v3 / v34 - 0.5f;
        v17 = (v35 + v35) * 0.70710677f;
        v9 = (v36 + v36) * 0.70710677f;
        v10 = (v37 + v37) * 0.70710677f;
        v38 = v10 * v10;
        v39 = insert128(0x3f800000, as_u32(1.0f - v17 * v17 - v9 * v9 - v38), 0, 32);
        v40 = v_fconvert32to64x2((uint64_t)v39);
        if (0.0 > as_f64((uint64_t)v40)) {
            v3 = sqrt(v40, v38, v39, /*out xmm0*/ &v41) /* likely */;
            v11 = (float)as_f64((uint64_t)v41);
        } else {
            v11 = (float)as_f64((uint64_t)v_fsqrt64x2(v40));
        }
    }
    v42 = v17 * v17 + v9 * v9 + v10 * v10 + v11 * v11;
    if (!(v42 > 1e-8f)) {
        *(uint128_u *)local_88 = *(uint128_u *)&g_1422b4be0;
    } else {
        v43 = 1.0f / f32_sqrt(v42);
        *(float_u *)local_88 = v17 * v43;
        *(float_u *)&local_88[4] = v9 * v43;
        *(float_u *)&local_88[8] = v10 * v43;
        *(float_u *)&local_88[12] = v11 * v43;
    }
    *(uint128_u *)a1 = *(uint128_u *)local_88;
    return v3;
}
