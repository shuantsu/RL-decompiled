/* sub_14074b200 @ 0x14074b200
 * 760 bytes, 33 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074b27f memset (import)
 *   0x14074b303 memset (import)
 *   0x14074b317 memset (import)
 *   0x14074b32b memset (import)
 *   0x14074b33f memset (import)
 *   0x14074b4da __security_check_cookie
 *   0x14074b4f2 __report_rangecheckfailure
 * structure: 18 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14074b200(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14074b200 sub_14074b200 (760 bytes)
// likely: that there is no result (heuristic)
void sub_14074b200(void *a1, int32_t a2, void *a3)
{
    uint64_t v1, v3, v12, v25, v27, v28, v33, v35, v38;
    void *v2, *v16, *v22, *v23;
    int32_t v4, v7, v31, v34, v39;
    uint32_t v5, v11, v13, v14, v18, v20, v24, v26, v29, v32, v36, v37;
    uint8_t v6, v9, v10, v15, v19, v21, v30;
    int64_t v8, v17;
    uint8_t local_598[32];
    uint64_t local_578;
    uint8_t local_158;

    v1 = a2;
    local_578 = v1;
    *(uint8_t *)a3 = *(uint8_t *)(a1 + v1 + 284) != 0;
    v2 = (void *)(*(uint64_u *)(a1 + (v1 << 3) + 296) + 1);
    v3 = 0;
    v4 = 1;
    v5 = 0;
    do {
        v6 = *(uint8_t *)v2;
        if (v6 != 0) {
            memset((void *)&local_158 + v3, (uint8_t)v4, v6) /* likely */;
            v3 = v3 + v6;
            v5 = v5 + v6;
        }
        v7 = v4 + 1;
        v2 = v2 + 1;
        v4 = v7;
    } while (v4 < 17);
    v8 = (int32_t)v5;
    if (v5 > 256) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint8_t *)(local_598 + v8 + 1088) = 0;
    v9 = local_158;
    v10 = v9;
    v11 = v9;
    v12 = 0;
    v13 = 0;
    while (v10 != 0) {
        if (v10 != v11) goto continue_b10;
        do {
            v14 = *(uint8_t *)(local_598 + v12 + 1089);
            *(uint32_u *)(local_598 + (v12 << 2) + 48) = v13;
            v12 = v12 + 1;
            v13 = v13 + 1;
        } while (v14 == v11);
    continue_b10:
        v15 = *(uint8_t *)(local_598 + v12 + 1088);
        v10 = v15;
        v11 = v11 + 1;
        v13 = v13 << 1;
    }
    memset(a3 + 4, 0, 1024) /* likely */;
    memset(a3 + 1028, 0, 1024) /* likely */;
    memset(a3 + 2308, 0, 2048) /* likely */;
    memset(a3 + 2052, 0, 256) /* likely */;
    if ((int32_t)v5 < 1) {
        return;
    }
    v16 = a1 + (local_578 << 3);
    v17 = 0;
    v18 = 0xffffffff;
    do {
        v19 = *(uint8_t *)(local_598 + v17 + 1088);
        v20 = *(uint32_u *)(local_598 + (v17 << 2) + 48);
        v21 = *(uint8_t *)(*(uint64_u *)(v16 + 360) + v17);
        *(uint8_t *)(a3 + v21 + 2052) = v19;
        if (v19 > 8) {
            v22 = a3 + ((uint64_t)(uint8_t)((uint64_t)v20 >> ((v19 - 8) & 0x3f)) << 2);
            v23 = v22 + 4;
            v24 = *(uint32_u *)v23;
            if (v24 != 0) {
                v25 = v24;
            } else {
                *(uint32_u *)v23 = v18;
                *(uint32_u *)(v22 + 1028) = v18;
                v25 = v18;
                v18 = v18 - 2;
            }
            v26 = v20 << ((24 - v19) & 0x1f);
            if (v19 >= 10) {
                v27 = (uint32_t)((uint64_t)v19 - 9);
                do {
                    v28 = (uint64_t)a3 + ((int64_t)(int32_t)~((v26 >> 15) & 1 ? (uint32_t)v25 : (uint32_t)(v25 - 1)) << 2) + 2308;
                    v29 = *(uint32_u *)v28;
                    if (v29 != 0) {
                        v25 = v29;
                    } else {
                        *(uint32_u *)v28 = v18;
                        v25 = v18;
                        v18 = v18 - 2;
                    }
                    v26 = v26 << 1;
                    v27 = v27 - 1;
                } while (v27 != 0);
            }
            *(uint32_u *)(a3 + ((int64_t)(int32_t)~((v26 >> 15) & 1 ? (uint32_t)v25 : (uint32_t)(v25 - 1)) << 2) + 2308) = v21;
        } else {
            v30 = (8 - v19) & 0x1f;
            v31 = shl32(1, v30);
            if (v31 < 1) goto continue_b30;
            v32 = (uint32_t)v21 & 0xf;
            v33 = shl32(v20, v30);
            v34 = v31;
            do {
                v35 = (uint32_t)v33;
                *(uint32_u *)(a3 + (v33 << 2) + 4) = v21;
                if (v32 != 0) {
                    v36 = v32 + (uint64_t)v19;
                    if (v36 <= 8) {
                        v37 = (((uint32_t)v33 >> ((uint8_t)(8 - v36) & 0x1f) << 16) & (((uint32_t)rol16(1, v21 & 0x1f) << 16) - 0x10000)) | ((v36 | 0x80) << 8);
                        v38 = v35 + 257;
                        goto continue_b20;
                    }
                }
                v37 = (uint32_t)v19 << 8;
                v38 = v35 + 257;
            continue_b20:
                v39 = v34 - 1;
                *(uint32_u *)(a3 + (v38 << 2)) = v37 | v21;
                v33 = (uint32_t)v33 + 1;
                v34 = v39;
            } while (v34 > 0);
        }
    continue_b30:
        v17 = v17 + 1;
    } while (v17 < v8);
    return;
}
