/* sub_1410a7d50 @ 0x1410a7d50
 * 582 bytes, 40 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a7d92 (indirect)
 *   0x1410a7dc3 (indirect)
 *   0x1410a7dcd void AK::MemoryMgr::Free(int, void*)
 *   0x1410a7de6 EnterCriticalSection (import)
 *   0x1410a7df7 LeaveCriticalSection (import)
 *   0x1410a7e39 (indirect)
 *   0x1410a7e79 (indirect)
 *   0x1410a7eae (indirect)
 *   0x1410a7eb8 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a7edc EnterCriticalSection (import)
 *   0x1410a7eee LeaveCriticalSection (import)
 *   0x1410a7efe (indirect)
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142518a2c g_142518a2c read 4
 * interface:
 *   signature: i64@rax sub_1410a7d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23f78; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x80_64 */

struct s_1410a7d50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1410a7d50_32 * */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[3];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[9];
    uint8_t f0x85_8;
    uint8_t _pad_0x86[2];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7d50_32) == 137, "");

// 0x1410a7d50 sub_1410a7d50 (582 bytes)
// likely: the result (heuristic)
uint64_t sub_1410a7d50(struct class_141f23f78 *a1, void *a2)
{
    struct s_1410a7d50_32 *v1, *v2, *v6, *v8, *v17, *v19;
    void *v3, *v9;
    uint8_t v4, v10;
    uint128_t v5;
    float v7, v11, v15;
    int8_t v12, v13;
    uint64_t v14, v16, v18;

    v1 = (struct s_1410a7d50_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = NULL;
    do {
        if (v1->f0x85_8 == 0) {
            if (v1->f0x78_32 == 0) {
                v3 = (void *)v1 + 48;
                EnterCriticalSection(v3) /* likely */;
                v4 = v1->f0x88_8;
                LeaveCriticalSection(v3) /* likely */;
                if (v4 != 0) {
                    v5 = VCALL(v1, 7)(v1) /* likely */;
                    v6 = (struct s_1410a7d50_32 *)v1->f0x18_64;
                    if (v6 == NULL) {
                        v7 = as_f32((uint32_t)v5);
                        *(float_u *)a2 = v7;
                        return (uint64_t)v1;
                    }
                    v8 = v1;
                    v7 = as_f32((uint32_t)v5);
                    do {
                        if (v6->f0x85_8 == 0) {
                            if (v6->f0x78_32 == 0) {
                                v9 = (void *)v6 + 48;
                                EnterCriticalSection(v9) /* likely */;
                                v10 = v6->f0x88_8;
                                LeaveCriticalSection(v9) /* likely */;
                                if (v10 == 0) {
                                    v1 = v6;
                                    v6 = (struct s_1410a7d50_32 *)v6->f0x18_64;
                                    continue;
                                }
                                v11 = as_f32((uint32_t)VCALL(v6, 7)(v6) /* likely */);
                                if (f32_lessgreater(v11, 0.0f)) {
                                    if (v11 >= v7) {
                                        v1 = v6;
                                        v6 = (struct s_1410a7d50_32 *)v6->f0x18_64;
                                        continue;
                                    }
                                    v8 = v6;
                                    v7 = v11;
                                } else {
                                    v12 = v8->f0x74_8;
                                    v13 = v6->f0x74_8;
                                    if (v13 > v12) {
                                        v8 = v6;
                                        v1 = v6;
                                        v7 = v11;
                                        v6 = (struct s_1410a7d50_32 *)v6->f0x18_64;
                                        continue;
                                    }
                                    if (v7 > 0.0f) {
                                        v8 = v6;
                                        v7 = v11;
                                    } else {
                                        if (v13 != v12) {
                                            v1 = v6;
                                            v6 = (struct s_1410a7d50_32 *)v6->f0x18_64;
                                            continue;
                                        }
                                        v14 = a1->f0x70_64;
                                        v15 = 1.0f / *(float_u *)&g_142518a2c;
                                        if (!((float)(int64_t)(v14 - v6->f0x58_64) * v15 > (float)(int64_t)(v14 - v8->f0x58_64) * v15)) {
                                            v1 = v6;
                                            v6 = (struct s_1410a7d50_32 *)v6->f0x18_64;
                                            continue;
                                        }
                                        v8 = v6;
                                        v7 = v11;
                                    }
                                }
                            }
                            v1 = v6;
                            v6 = (struct s_1410a7d50_32 *)v6->f0x18_64;
                        } else {
                            v16 = VCALL(v6, 2)(v6) /* likely */;
                            v17 = (struct s_1410a7d50_32 *)v6->f0x18_64;
                            if ((uint8_t)v16 == 0) {
                                v1 = v6;
                                v6 = v17;
                            } else {
                                if ((uint64_t)v6 != a1->f0x80_64) {
                                    v1->f0x18_64 = (uint64_t)v17;
                                } else {
                                    a1->f0x80_64 = (uint64_t)v17;
                                }
                                if (v6 == NULL) {
                                    v6 = v17;
                                } else {
                                    VCALL(v6, 0)(v6, 0) /* likely */;
                                    AK__MemoryMgr__Free(7) /* likely */;
                                    v6 = v17;
                                }
                            }
                        }
                    } while (v6 != NULL);
                    v1 = v8;
                    *(float_u *)a2 = v7;
                    return (uint64_t)v1;
                }
            }
            v2 = v1;
            v1 = (struct s_1410a7d50_32 *)v1->f0x18_64;
        } else {
            v18 = VCALL(v1, 2)(v1) /* likely */;
            v19 = (struct s_1410a7d50_32 *)v1->f0x18_64;
            if ((uint8_t)v18 == 0) {
                v2 = v1;
                v1 = v19;
            } else {
                if ((uint64_t)v1 != a1->f0x80_64) {
                    v2->f0x18_64 = (uint64_t)v19;
                } else {
                    a1->f0x80_64 = (uint64_t)v19;
                }
                if (v1 == NULL) {
                    v1 = v19;
                } else {
                    VCALL(v1, 0)(v1, 0) /* likely */;
                    AK__MemoryMgr__Free(7) /* likely */;
                    v1 = v19;
                }
            }
        }
    } while (v1 != NULL);
    return 0;
}
