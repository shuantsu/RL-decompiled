/* sub_1402ab8e0 @ 0x1402ab8e0
 * 904 bytes, 36 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ab996 sqrtf (import)
 *   0x1402ab9bd (indirect)
 *   0x1402aba06 (indirect)
 *   0x1402aba1b (indirect)
 *   0x1402aba4b (indirect)
 *   0x1402abbfa (indirect)
 *   0x1402abc3c __security_check_cookie
 * structure: 17 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61ba8 slot 17, class_141a61ca0 slot 17
 * vtable slots:
 *   slot 17 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 17 of 0x141a61ca0 vtable_141a61ca0 [code]
 * interface:
 *   signature: i64@rax sub_1402ab8e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ab8e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ab8e0_1) == 16, "");

// 0x1402ab8e0 sub_1402ab8e0 (904 bytes)
// likely: the result (heuristic)
struct s_1402ab8e0_1 *sub_1402ab8e0(void *a1, struct s_1402ab8e0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v6, v8, v20;
    float v4, v7, v9, v10, v12, v24, v27, v29, v31, v34;
    uint32_t v11, v16;
    int32_t v13, v14, v17, v36;
    uint64_t v15, v19, v23, v26, v33, v37;
    int64_t v18, v21, v22;
    bool v25, v28, v30, v32, v35;
    uint8_t local_8d8[48];
    uint8_t local_8a8[2048];

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v1 = *(uint128_u *)a3;
    v2 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
    v3 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
    v4 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1) + as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + as_f32((uint32_t)v3) * as_f32((uint32_t)v3);
    v5 = insert128(v1, as_u32(v4), 0, 32);
    if (!(0.0001f > v4)) {
        if (0.0f > v4) {
            v6 = sqrtf(v5) /* likely */;
        } else {
            v6 = (uint128_t)as_u32(f32_sqrt(v4));
        }
        v7 = 1.0f / as_f32((uint32_t)v6);
        v5 = insert128(0x3f800000, as_u32(v7), 0, 32);
        v8 = insert128(v2, as_u32(as_f32((uint32_t)v2) * v7), 0, 32);
        v9 = as_f32((uint32_t)v1) * v7;
        v10 = as_f32((uint32_t)v3) * v7;
    } else {
        v8 = 0;
        v9 = 1.0f;
        v10 = 0.0f;
    }
    if ((int32_t)VCALL(a1, 24)(a1, v5) /* likely */ < 1) {
        return a2;
    }
    v11 = 0;
    v12 = -1e18f;
    for (;;) {
        if ((int32_t)((uint32_t)VCALL(a1, 24)(a1) /* likely */ - v11) > 127) {
            v13 = 128;
        } else {
            v14 = (uint32_t)VCALL(a1, 24)(a1) /* likely */ - v11;
            if (v14 < 1) {
                v13 = v14;
                goto L_b14;
            }
            v13 = v14;
        }
        v15 = (uint64_t)local_8a8;
        v16 = 0;
        do {
            VCALL(a1, 27)(a1, v16, v15) /* likely */;
            v17 = v16 + 1;
            v15 = v15 + 16;
            v16 = v17;
        } while ((int32_t)v16 < v13);
    L_b14:
        v18 = v13;
        if (v13 >= 4) {
            v19 = 0;
            v20 = 0xff7fffff;
            v21 = 0;
            v22 = 0xffffffffffffffff;
            do {
                v23 = (uint64_t)local_8d8 + v19;
                v24 = as_f32((uint32_t)v8) * *(float_u *)(v23 + 52) + v9 * *(float_u *)(v23 + 48) + v10 * *(float_u *)(v23 + 56);
                v25 = !(v24 > as_f32((uint32_t)v20));
                if (!v25) {
                    v20 = insert128(v8, as_u32(v24), 0, 32);
                }
                v26 = (uint64_t)local_8d8 + (v21 << 4);
                v27 = as_f32((uint32_t)v8) * *(float_u *)(v26 + 68) + v9 * *(float_u *)(v26 + 64) + v10 * *(float_u *)(v26 + 72);
                v28 = !(v27 > as_f32((uint32_t)v20));
                if (!v28) {
                    v20 = insert128(v8, as_u32(v27), 0, 32);
                }
                v29 = as_f32((uint32_t)v8) * *(float_u *)(v26 + 84) + v9 * *(float_u *)(v26 + 80) + v10 * *(float_u *)(v26 + 88);
                v30 = !(v29 > as_f32((uint32_t)v20));
                if (!v30) {
                    v20 = insert128(v8, as_u32(v29), 0, 32);
                }
                v31 = as_f32((uint32_t)v8) * *(float_u *)(v26 + 100) + v9 * *(float_u *)(v26 + 96) + v10 * *(float_u *)(v26 + 104);
                v32 = !(v31 > as_f32((uint32_t)v20));
                if (!v32) {
                    v20 = insert128(v8, as_u32(v31), 0, 32);
                }
                v22 = v32 ? (v30 ? (v28 ? (v25 ? v22 : v21) : v21 + 1) : v21 + 2) : v21 + 3;
                v21 = v21 + 4;
                v19 = v19 + 64;
            } while (v21 < v18 - 3);
            goto L_b30;
        }
        if (v13 < 1) {
            v20 = 0xff7fffff;
            v22 = 0xffffffffffffffff;
        } else {
            v21 = 0;
            v20 = 0xff7fffff;
            v22 = 0xffffffffffffffff;
        L_b27:
            v33 = (uint64_t)local_8d8 + (v21 << 4);
            v34 = as_f32((uint32_t)v8) * *(float_u *)(v33 + 52) + v9 * *(float_u *)(v33 + 48) + v10 * *(float_u *)(v33 + 56);
            v35 = !(v34 > as_f32((uint32_t)v20));
            if (!v35) {
                v20 = insert128(v8, as_u32(v34), 0, 32);
            }
            v22 = v35 ? v22 : v21;
            v21 = v21 + 1;
        L_b30:
            if (v21 < v18) goto L_b27;
        }
        if (as_f32((uint32_t)v20) > v12) {
            *(uint128_u *)a2 = *(uint128_u *)(local_8d8 + (v22 << 4) + 48);
            v12 = as_f32((uint32_t)v20);
        }
        v36 = v11 + 128;
        v37 = *(uint64_u *)(*(uint64_u *)a1 + 192);
        if (v36 < (int32_t)((fn_t)v37)(a1, v37, v20) /* likely */) {
            v11 = v36;
        } else {
            break;
        }
    }
    return a2;
}
