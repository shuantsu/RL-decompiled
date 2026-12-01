/* sub_14109bfd0 @ 0x14109bfd0
 * 637 bytes, 46 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109c032 void AK::MemoryMgr::Free(int, void*)
 *   0x14109c07d void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14109c098 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109c0f9 memcpy (import)
 *   0x14109c116 void AK::MemoryMgr::Free(int, void*)
 *   0x14109c169 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14109c1ae void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109c205 memcpy (import)
 *   0x14109c226 void AK::MemoryMgr::Free(int, void*)
 * structure: 23 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109bfd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109bfd0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109bfd0_0) == 32, "");

// 0x14109bfd0 sub_14109bfd0 (637 bytes)
// likely: the result (heuristic)
int32_t sub_14109bfd0(struct s_14109bfd0_0 *a1, void *a2)
{
    void *v1, *v3, *v5, *v7, *v12, *v13, *v16, *v27, *v28, *v32, *v35;
    uint8_t v2;
    uint32_t v4, v6, v8, v10, v19, v20, v21, v24, v34, v36;
    uint64_t v9, v11, v14, v15, v17, v18, v22, v23, v25, v26, v29, v30, v31, v33;

    v1 = *(ptr_u *)a2;
    v2 = *(uint8_t *)v1;
    *(ptr_u *)a2 = v1 + 1;
    a1->f0x8_8 = (v2 == 1) + 2;
    v3 = *(ptr_u *)a2;
    v4 = *(uint32_u *)v3;
    *(ptr_u *)a2 = v3 + 4;
    a1->f0x4_32 = v4;
    v5 = *(ptr_u *)a2;
    v6 = *(uint32_u *)v5;
    *(ptr_u *)a2 = v5 + 4;
    a1->f0x0_32 = v6;
    if (a1->f0x10_64 != 0) {
        a1->f0x18_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x10_64 = 0;
        a1->f0x1c_32 = 0;
    }
    v7 = *(ptr_u *)a2;
    v8 = *(uint32_u *)v7;
    *(ptr_u *)a2 = v7 + 4;
    if (v8 > a1->f0x1c_32) {
        v9 = a1->f0x10_64;
        v10 = a1->f0x18_32;
        v11 = (uint64_t)v8 << 2;
        if (v9 == 0) {
            v12 = (void *)AK__MemoryMgr__Malloc(0, v11) /* likely */;
            if (v12 == NULL) {
                return 2;
            }
            v13 = (void *)a1->f0x10_64;
            if (v13 != NULL && v13 != v12) {
                if (v10 == 0) {
                    AK__MemoryMgr__Free(0) /* likely */;
                } else {
                    if (v10 < 4) {
                        v14 = 0;
                    } else {
                        v15 = (uint64_t)v10 << 2;
                        v16 = v12 + (v15 - 4);
                        if (((uint64_t)v12 > (uint64_t)v13 - 4 + v15 || (uint64_t)v16 < (uint64_t)v13) && ((uint64_t)v12 > (uint64_t)&a1->f0x10_64 || (uint64_t)v16 < (uint64_t)&a1->f0x10_64)) {
                            memcpy(v12, v13, v15, v16) /* likely */;
                            AK__MemoryMgr__Free(0) /* likely */;
                            goto L_b19;
                        }
                        v14 = 0;
                    }
                    do {
                        v17 = v14 << 2;
                        *(uint32_u *)(v12 + v17) = *(uint32_u *)(a1->f0x10_64 + v17);
                        v14 = v14 + 1;
                    } while (v14 < v10);
                    AK__MemoryMgr__Free(0) /* likely */;
                }
            }
        } else {
            v12 = (void *)AK__MemoryMgr__Realloc(0, v9, v11) /* likely */;
            if (v12 == NULL) {
                return 2;
            }
        }
    L_b19:
        a1->f0x10_64 = (uint64_t)v12;
        a1->f0x1c_32 = v8;
    }
    if (v8 == 0) {
        return 1;
    }
    v18 = v8;
    do {
        v19 = a1->f0x18_32;
        v20 = a1->f0x1c_32;
        if (v19 < v20) {
            v21 = a1->f0x18_32;
            a1->f0x18_32 = v21 + 1;
            v22 = a1->f0x10_64 + ((uint64_t)v21 << 2);
        } else {
            if (v20 != 0) {
                v23 = (v20 >> 1) + v20;
            } else {
                v23 = 1;
            }
            v24 = v20 + v23;
            v25 = a1->f0x10_64;
            v26 = (uint64_t)v24 << 2;
            if (v25 == 0) {
                v27 = (void *)AK__MemoryMgr__Malloc(0, v26) /* likely */;
                if (v27 == NULL) {
                    v22 = 0;
                    goto continue_b29;
                }
                v28 = (void *)a1->f0x10_64;
                if (v28 != NULL && v28 != v27) {
                    if (v19 == 0) {
                        AK__MemoryMgr__Free(0) /* likely */;
                    } else {
                        if (v19 < 4) {
                            v29 = 0;
                        } else {
                            v30 = (uint64_t)v19 << 2;
                            v31 = v30 - 4;
                            v32 = v27 + v31;
                            if (((uint64_t)v27 > v31 + (uint64_t)v28 || (uint64_t)v32 < (uint64_t)v28) && ((uint64_t)v27 > (uint64_t)&a1->f0x10_64 || (uint64_t)v32 < (uint64_t)&a1->f0x10_64)) {
                                memcpy(v27, v28, v30, v32) /* likely */;
                                AK__MemoryMgr__Free(0) /* likely */;
                                goto L_b44;
                            }
                            v29 = 0;
                        }
                        do {
                            v33 = v29 << 2;
                            *(uint32_u *)(v27 + v33) = *(uint32_u *)(a1->f0x10_64 + v33);
                            v29 = v29 + 1;
                        } while (v29 < v19);
                        AK__MemoryMgr__Free(0) /* likely */;
                    }
                }
            } else {
                v27 = (void *)AK__MemoryMgr__Realloc(0, v25, v26) /* likely */;
                if (v27 == NULL) {
                    v22 = 0;
                    goto continue_b29;
                }
            }
        L_b44:
            a1->f0x10_64 = (uint64_t)v27;
            a1->f0x1c_32 = v24;
            if (v19 >= v24) {
                v22 = 0;
            } else {
                v34 = a1->f0x18_32;
                a1->f0x18_32 = v34 + 1;
                v22 = a1->f0x10_64 + ((uint64_t)v34 << 2);
            }
        }
    continue_b29:
        v35 = *(ptr_u *)a2;
        v36 = *(uint32_u *)v35;
        *(ptr_u *)a2 = v35 + 4;
        *(uint32_u *)v22 = v36;
        v18 = v18 - 1;
    } while (v18 != 0);
    return 1;
}
