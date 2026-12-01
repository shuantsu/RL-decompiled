/* sub_140fc6e90 @ 0x140fc6e90
 * 738 bytes, 35 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc6ef6 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fc6f3a sub_140fc2e10
 *   0x140fc706e memset (import)
 * structure: 19 ifs, 0 switches, 5 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f192f8 g_141f192f8 read|addr|indexed 4
 *   0x14238f570 g_14238f570 read|addr|indexed 8
 *   0x14238f598 g_14238f598 read|addr|indexed 4
 *   0x142518450 g_142518450 read|write|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_140fc6e90(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc6e90 sub_140fc6e90 (738 bytes)
// likely: the result (heuristic)
void *sub_140fc6e90(int32_t a1)
{
    uint64_t v1, v2, v3, v12, v13, v14, v22, v23, v28, v29, v39, v40, v45, v46;
    void *v4, *v7, *v10, *v11, *v24, *v25, *v26, *v27, *v30, *v41, *v42, *v43, *v44, *v47;
    int32_t v5, v31, v34, v35, v48;
    uint32_t v6, v8, v17, v20, v21, v33, v36, v37, v38;
    bool v9, v19, v32;
    float v15, v16, v18;
    uint8_t local_88[48];
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1;
    v2 = v1 << 3;
    v3 = v2 + (uint64_t)g_142518450;
    v4 = *(ptr_u *)v3;
    v5 = a1 + 1;
    if (v4 != NULL) {
        return v4;
    }
    if (a1 < 0) {
        return v4;
    }
    v6 = a1 + 2;
    v7 = *(ptr_u *)(g_14238f570 + v2);
    v8 = *(uint32_u *)(g_14238f598 + (v1 << 2));
    v4 = (void *)AK__MemoryMgr__Malloc(0, (uint64_t)(v6 * v6 * v8) << 2) /* likely */;
    if (v4 == NULL) {
        return v4;
    }
    v9 = v8 == 0;
    if (!v9) {
        v10 = v7 + 4;
        v11 = v4;
        v12 = v8;
        do {
            sub_140fc2e10(*(uint32_u *)(v10 - 4), *(uint32_u *)v10, *(uint32_u *)(v10 + 4), (uint32_t)v5, v8, v11);
            v10 = v10 + 16;
            v11 = v11 + 4;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    local_48 = 0x3f233045;
    local_44 = 0x3f1b981c;
    local_58 = u128(0x3f2d166c3f3af4ba, 0x3f5105ec3f800000);
    if (v5 < 0) {
        *(ptr_u *)v3 = v4;
        return v4;
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = *(float_u *)(g_141f192f8 + v13);
        v16 = *(float_u *)(local_88 + v13 + 48);
        v17 = (uint32_t)v14 * (uint32_t)v14;
        v18 = v16 * v16 * (v15 * v15);
        v19 = v8 < 4;
        if (!v19) {
            v20 = v17 * v8;
            v21 = ((v8 - 4) >> 2) + 1;
            v22 = v20 + 2;
            v23 = v21;
            do {
                v24 = v4 + ((uint64_t)(uint32_t)(v22 - 2) << 2);
                *(float_u *)v24 = v18 * *(float_u *)v24;
                v25 = v4 + ((uint64_t)(uint32_t)(v22 - 1) << 2);
                *(float_u *)v25 = v18 * *(float_u *)v25;
                v26 = v4 + (v22 << 2);
                *(float_u *)v26 = v18 * *(float_u *)v26;
                v27 = v4 + ((uint64_t)(uint32_t)(v22 + 1) << 2);
                *(float_u *)v27 = v18 * *(float_u *)v27;
                v22 = (uint32_t)(v22 + 4);
                v23 = v23 - 1;
            } while (v23 != 0);
            v28 = v21 << 2;
            v29 = v20;
            goto L_b15;
        }
        if (!v9) {
            v29 = v17 * v8;
            v28 = 0;
        L_b14:
            v30 = v4 + ((uint64_t)(uint32_t)(v29 + v28) << 2);
            *(float_u *)v30 = v18 * *(float_u *)v30;
            v28 = (uint32_t)v28 + 1;
        L_b15:
            if ((uint32_t)v28 < v8) goto L_b14;
        }
        v31 = 1 - (uint32_t)v14;
        if (v31 >= (int32_t)v14) {
            v32 = (uint32_t)v31 == (uint32_t)v14;
            v33 = v31;
        } else {
            v34 = v31;
            do {
                if (!v9) {
                    memset(v4 + ((uint64_t)(((uint32_t)(v14 + 1) * (uint32_t)v14 + v34) * v8) << 2), 0, (uint64_t)v8 << 2) /* likely */;
                }
                v35 = v34 + 1;
                v34 = v35;
            } while (v34 < (int32_t)v14);
            v32 = (uint32_t)v35 == (uint32_t)v14;
            v33 = v35;
        }
        if (!v32) goto continue_b29;
        v36 = (uint32_t)(v14 + 1) * (uint32_t)v14 + v33;
        if (!v19) {
            v37 = v36 * v8;
            v38 = ((v8 - 4) >> 2) + 1;
            v39 = v37 + 2;
            v40 = v38;
            do {
                v41 = v4 + ((uint64_t)(uint32_t)(v39 - 2) << 2);
                *(float_u *)v41 = v18 * *(float_u *)v41;
                v42 = v4 + ((uint64_t)(uint32_t)(v39 - 1) << 2);
                *(float_u *)v42 = v18 * *(float_u *)v42;
                v43 = v4 + (v39 << 2);
                *(float_u *)v43 = v18 * *(float_u *)v43;
                v44 = v4 + ((uint64_t)(uint32_t)(v39 + 1) << 2);
                *(float_u *)v44 = v18 * *(float_u *)v44;
                v39 = (uint32_t)(v39 + 4);
                v40 = v40 - 1;
            } while (v40 != 0);
            v45 = v38 << 2;
            v46 = v37;
            goto L_b28;
        }
        if (v9) goto continue_b29;
        v46 = v36 * v8;
        v45 = 0;
    L_b27:
        v47 = v4 + ((uint64_t)(uint32_t)(v46 + v45) << 2);
        *(float_u *)v47 = v18 * *(float_u *)v47;
        v45 = (uint32_t)v45 + 1;
    L_b28:
        if ((uint32_t)v45 < v8) goto L_b27;
    continue_b29:
        v48 = (uint32_t)v14 + 1;
        v13 = v13 + 4;
        v14 = (uint32_t)v48;
    } while (v48 <= v5);
    *(ptr_u *)v3 = v4;
    return v4;
}
