/* sub_140fc7180 @ 0x140fc7180
 * 497 bytes, 23 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc71ea void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fc722b sub_140fc2e10
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f192f8 g_141f192f8 read|addr|indexed 4
 *   0x14238f530 g_14238f530 read|addr|indexed 8
 *   0x14238f558 g_14238f558 read|addr|indexed 4
 *   0x142518420 g_142518420 read|write|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_140fc7180(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc7180 sub_140fc7180 (497 bytes)
// likely: the result (heuristic)
void *sub_140fc7180(int32_t a1)
{
    uint64_t v1, v2, v3, v12, v13, v16, v17, v23, v24;
    void *v4, *v5, *v10, *v11, *v25, *v26, *v27, *v28, *v29;
    uint32_t v6, v7, v8, v14, v19, v20, v22, v30, v31;
    bool v9;
    float v15, v18, v21;

    v1 = a1;
    v2 = v1 << 3;
    v3 = v2 + (uint64_t)g_142518420;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        return v4;
    }
    if (a1 < 0) {
        return v4;
    }
    v5 = *(ptr_u *)(g_14238f530 + v2);
    v6 = *(uint32_u *)(g_14238f558 + (v1 << 2));
    v7 = a1 + 2;
    v8 = v7 * v7;
    v4 = (void *)AK__MemoryMgr__Malloc(0, (uint64_t)(v8 * v6) << 2) /* likely */;
    if (v4 == NULL) {
        return v4;
    }
    v9 = v6 == 0;
    if (!v9) {
        v10 = v5 + 4;
        v11 = v4;
        v12 = v6;
        do {
            sub_140fc2e10(*(uint32_u *)(v10 - 4), *(uint32_u *)v10, *(uint32_u *)(v10 + 4), (uint32_t)(a1 + 1), v6, v11);
            v10 = v10 + 16;
            v11 = v11 + 4;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if (v8 == 0) {
        *(ptr_u *)v3 = v4;
        return v4;
    }
    v13 = 1;
    v14 = 0;
    do {
        if (v6 < 4) {
            if (v9) goto continue_b18;
            v15 = *(float_u *)(g_141f192f8 + ((uint64_t)(uint32_t)(v13 - 1) << 2));
            v16 = v14 * v6;
            v17 = 0;
        } else {
            v18 = *(float_u *)(g_141f192f8 + ((uint64_t)(uint32_t)(v13 - 1) << 2));
            v19 = v14 * v6;
            v20 = ((v6 - 4) >> 2) + 1;
            v21 = v18 * v18;
            v22 = v20 << 2;
            v23 = v19 + 2;
            v24 = v20;
            do {
                v25 = v4 + ((uint64_t)(uint32_t)(v23 - 2) << 2);
                *(float_u *)v25 = v21 * *(float_u *)v25;
                v26 = v4 + ((uint64_t)(uint32_t)(v23 - 1) << 2);
                *(float_u *)v26 = v21 * *(float_u *)v26;
                v27 = v4 + (v23 << 2);
                *(float_u *)v27 = v21 * *(float_u *)v27;
                v28 = v4 + ((uint64_t)(uint32_t)(v23 + 1) << 2);
                *(float_u *)v28 = v21 * *(float_u *)v28;
                v23 = (uint32_t)(v23 + 4);
                v24 = v24 - 1;
            } while (v24 != 0);
            if (v22 >= v6) goto continue_b18;
            v15 = v18;
            v16 = v19;
            v17 = v22;
        }
        do {
            v29 = v4 + ((uint64_t)(uint32_t)(v16 + v17) << 2);
            v30 = (uint32_t)v17 + 1;
            *(float_u *)v29 = v15 * v15 * *(float_u *)v29;
            v17 = v30;
        } while (v30 < v6);
    continue_b18:
        v31 = v14 + 1;
        v13 = (uint32_t)v13 + v31 / ((uint32_t)v13 * (uint32_t)v13);
        v14 = v31;
    } while (v14 < v8);
    *(ptr_u *)v3 = v4;
    return v4;
}
