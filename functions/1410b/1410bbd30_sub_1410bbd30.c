/* sub_1410bbd30 @ 0x1410bbd30
 * 1149 bytes, 43 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bbd72 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410bbd8d void AK::MemoryMgr::Free(int, void*)
 *   0x1410bbdcb void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410bbdf0 void AK::MemoryMgr::Free(int, void*)
 *   0x1410bbe32 sub_1410bb210
 *   0x1410bbe4c sub_1410bb210
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410bbd30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bbd30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bbd30_32) == 60, "");

// 0x1410bbd30 sub_1410bbd30 (1149 bytes)
// likely: the result (heuristic)
int32_t sub_1410bbd30(void *a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v8, v10, v15, v16, v21, v35, v46, v49, v51;
    void *v2, *v5, *v19, *v27, *v29, *v31, *v33, *v34, *v44, *v45;
    struct s_1410bbd30_32 *v3;
    uint64_t v4, v6, v7, v11, v13, v20, v22, v23, v32, v38, v47, v48, v50;
    int32_t v9, v12, v14, v18, v25, v26, v28, v30, v36, v37, v39, v40, v41, v42, v43;
    int64_t v17;
    int16_t v24;
    uint32_t local_48;
    uint8_t local_40[8];

    v1 = a5;
    v2 = (void *)a6;
    v3 = (struct s_1410bbd30_32 *)a7;
    if ((int32_t)v3->f0x8_32 <= 1) {
        v4 = AK__MemoryMgr__Malloc(5, 256) /* likely */;
        if (v4 == 0) {
            return 2;
        }
        if (v3->f0x0_64 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
        }
        v3->f0x8_32 = 256;
        v3->f0x0_64 = v4;
    }
    *(uint16_u *)v3->f0x0_64 = a4;
    v5 = a3 + ((int64_t)a4 << 2);
    v6 = (~*(uint32_u *)(v5 + 4) >> 31) + (~*(uint32_u *)v5 >> 31);
    if ((int32_t)v3->f0x18_32 <= 0) {
        v7 = AK__MemoryMgr__Malloc(5, 256) /* likely */;
        if (v7 == 0) {
            return 2;
        }
        if (v3->f0x10_64 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
        }
        v3->f0x18_32 = 256;
        v3->f0x10_64 = v7;
    }
    *(uint32_u *)local_40 = 1;
    v8 = 0;
    v9 = 1;
    do {
        if (v8 != 0) break;
        v10 = (uint8_t)sub_1410bb210((void *)v3 + 32, (uint32_t)(v6 << 1)) == 0 ? 2 : v8;
        v11 = sub_1410bb210((void *)v3 + 48, (uint32_t)(v6 << 2));
        v12 = *(uint32_u *)local_40;
        v13 = *(uint32_u *)a2;
        v8 = (uint8_t)v11 == 0 ? 2 : v10;
        *(uint32_u *)&a7 = 0;
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v14 = v13 + ((int64_t)v12 << 1);
        if (v12 < 1) {
            v15 = v14;
            v16 = 0;
            v6 = 0;
        } else {
            v17 = 0;
            v18 = v13;
            v15 = v14;
            v19 = a1 + v14;
            v20 = 0;
            v21 = 0;
            do {
                if (v8 != 0) break;
                v22 = v17 << 1;
                v23 = *(int16_u *)(v3->f0x0_64 + v22);
                if (v9 >= 2) {
                    v24 = *(uint16_u *)(v3->f0x10_64 + v22);
                    v25 = (uint32_t)v13 - ((uint32_t)v24 & 0xfffffffe);
                    v26 = v25 - (v25 >> 31);
                    *(uint8_t *)(a1 + v24) = (uint8_t)((uint32_t)v26 >> 1);
                    v18 = *(uint32_u *)a2;
                    v8 = v26 >> 1 > 127 ? 1 : v8;
                }
                v27 = a3 + (v23 << 2);
                v28 = *(uint32_u *)v27;
                v29 = v27 + 4;
                v30 = *(uint32_u *)v29;
                if (v28 > -1) {
                    if (v30 > -1) {
                        v31 = (void *)v3->f0x20_64;
                        *(uint32_u *)&a7 = (uint32_t)a7 + 2;
                        *(uint16_u *)(v31 + v20) = v28;
                        *(uint16_u *)(v3->f0x20_64 + v20 + 2) = *(uint16_u *)v29;
                        *(uint16_u *)(v20 + v3->f0x30_64) = *(uint16_u *)a2;
                        *(uint16_u *)(v3->f0x30_64 + v20 + 2) = *(uint16_u *)a2 + 1;
                        *(uint64_u *)v27 = 0;
                        v32 = v20 + v3->f0x20_64;
                        v33 = a3 + ((int64_t)*(int16_u *)v32 << 2);
                        v34 = a3 + ((int64_t)*(int16_u *)(v32 + 2) << 2);
                        v35 = (~*(uint32_u *)v33 >> 31) + v21 + ((~*(uint32_u *)(v34 + 4) >> 31) + (~*(uint32_u *)(v33 + 4) >> 31) + (~*(uint32_u *)v34 >> 31));
                        v20 = v20 + 4;
                        local_48 = v35;
                        v21 = v35;
                        goto continue_b35;
                    }
                    *(uint16_u *)(v20 + v3->f0x30_64) = v18;
                    if (v1 != 1) {
                        v36 = *(uint32_u *)a2;
                        v37 = v15 - v36;
                        *(uint8_t *)(a1 + v36 + 1) = (uint8_t)((uint32_t)(v37 - (v37 >> 31)) >> 1) | 0x80;
                        *(uint16_u *)v19 = *(uint16_u *)v29;
                        v15 = v15 + 2;
                        v19 = v19 + 2;
                    } else {
                        *(uint8_t *)(a1 + *(int32_u *)a2 + 1) = *(uint8_t *)v29 | 0x80;
                    }
                    *(uint16_u *)(v20 + v3->f0x20_64) = *(uint16_u *)v27;
                    *(uint32_u *)v27 = 0;
                } else {
                    if (v30 <= -1) {
                        v38 = v18;
                        if (v1 != 1) {
                            v39 = v15 - v18;
                            *(uint8_t *)(a1 + v38) = (uint8_t)((uint32_t)(v39 - (v39 >> 31)) >> 1) | 0x80;
                            v40 = *(uint32_u *)a2;
                            v41 = v15 - v40 + 2;
                            *(uint8_t *)(a1 + v40 + 1) = (uint8_t)((uint32_t)(v41 - (v41 >> 31)) >> 1) | 0x80;
                            *(uint16_u *)v19 = *(uint16_u *)v27;
                            *(uint16_u *)(v19 + 2) = *(uint16_u *)v29;
                            *(uint32_u *)v2 = *(uint32_u *)v2 - 2;
                            v15 = v15 + 4;
                            v19 = v19 + 4;
                            goto continue_b35;
                        }
                        *(uint8_t *)(a1 + v38) = (uint8_t)v28 | 0x80;
                        *(uint8_t *)(a1 + *(int32_u *)a2 + 1) = *(uint8_t *)v29 | 0x80;
                        *(uint32_u *)v2 = *(uint32_u *)v2 - 2;
                        goto continue_b35;
                    }
                    *(uint16_u *)(v20 + v3->f0x30_64) = (uint16_t)v18 + 1;
                    if (v1 != 1) {
                        v42 = *(uint32_u *)a2;
                        v43 = v15 - v42;
                        *(uint8_t *)(a1 + v42) = (uint8_t)((uint32_t)(v43 - (v43 >> 31)) >> 1) | 0x80;
                        *(uint16_u *)v19 = *(uint16_u *)v27;
                        v15 = v15 + 2;
                        v19 = v19 + 2;
                    } else {
                        *(uint8_t *)(a1 + *(int32_u *)a2) = *(uint8_t *)v27 | 0x80;
                    }
                    *(uint16_u *)(v20 + v3->f0x20_64) = *(uint16_u *)v29;
                    *(uint32_u *)v29 = 0;
                }
                v44 = (void *)v3->f0x20_64;
                *(uint32_u *)&a7 = (uint32_t)a7 + 1;
                v45 = a3 + ((int64_t)*(int16_u *)(v44 + v20) << 2);
                v46 = (~*(uint32_u *)v45 >> 31) + v21 + (~*(uint32_u *)(v45 + 4) >> 31);
                *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
                v20 = v20 + 2;
                local_48 = v46;
                v21 = v46;
            continue_b35:
                v47 = *(uint64_u *)local_40;
                *(uint32_u *)a2 = *(uint32_u *)a2 + 2;
                v17 = v47 + 1;
                v13 = *(uint32_u *)a2;
                *(uint64_u *)local_40 = v17;
                v18 = v13;
            } while (v17 < v12);
            v16 = a7;
            v6 = v21;
        }
        if (v1 == 2) {
            *(uint32_u *)a2 = v15;
        }
        v48 = v3->f0x0_64;
        v49 = v3->f0x8_32;
        v3->f0x0_64 = v3->f0x20_64;
        v3->f0x8_32 = v3->f0x28_32;
        v3->f0x20_64 = v48;
        v3->f0x28_32 = v49;
        v50 = v3->f0x10_64;
        v51 = v3->f0x18_32;
        v3->f0x10_64 = v3->f0x30_64;
        v3->f0x18_32 = v3->f0x38_32;
        v3->f0x30_64 = v50;
        v3->f0x38_32 = v51;
        *(uint32_u *)local_40 = v16;
        v9 = v9 + 1;
    } while (v16 != 0);
    return v8;
}
