/* sub_1410a8160 @ 0x1410a8160
 * 717 bytes, 48 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a817d EnterCriticalSection (import)
 *   0x1410a8187 QueryPerformanceCounter (import)
 *   0x1410a8199 sub_1410a7d50
 *   0x1410a81d3 (indirect)
 *   0x1410a8204 (indirect)
 *   0x1410a820e void AK::MemoryMgr::Free(int, void*)
 *   0x1410a8221 EnterCriticalSection (import)
 *   0x1410a8233 LeaveCriticalSection (import)
 *   0x1410a826e (indirect)
 *   0x1410a82b6 (indirect)
 *   0x1410a82eb (indirect)
 *   0x1410a82f5 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a830e EnterCriticalSection (import)
 *   0x1410a8320 LeaveCriticalSection (import)
 *   0x1410a8335 (indirect)
 *   0x1410a8401 sub_1410a7fa0
 *   0x1410a8418 LeaveCriticalSection (import)
 * structure: 25 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142518a2c g_142518a2c read 4
 * interface:
 *   signature: i64@rax sub_1410a8160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23f78; /* likely: a class, its layout is in types.h; fields used here: f0x6c_8, f0x70_64, f0x80_64 */

struct s_1410a8160_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1410a8160_32 * */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[16];
    uint8_t f0x85_8;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8160_32) == 137, "");

// 0x1410a8160 sub_1410a8160 (717 bytes)
// likely: the result (heuristic)
void *sub_1410a8160(struct class_141f23f78 *a1, void *a2)
{
    void *v1, *v4, *v11;
    struct s_1410a8160_32 *v2, *v3, *v7, *v10, *v20, *v22;
    uint8_t v5, v8, v12, v14;
    uint128_t v6, v13;
    float v9, v18;
    int8_t v15, v16;
    uint64_t v17, v19, v21;

    v1 = (void *)a1 + 152;
    EnterCriticalSection(v1) /* likely */;
    QueryPerformanceCounter((void *)a1 + 112) /* likely */;
    if (a1->f0x6c_8 == 0) {
        v2 = (struct s_1410a8160_32 *)a1->f0x80_64;
        v3 = NULL;
        while (v2 != NULL) {
            if (v2->f0x85_8 == 0) {
                v4 = (void *)v2 + 48;
                EnterCriticalSection(v4) /* likely */;
                v5 = v2->f0x88_8;
                LeaveCriticalSection(v4) /* likely */;
                if (v5 != 0) {
                    v6 = VCALL(v2, 7)(v2) /* likely */;
                    v7 = (struct s_1410a8160_32 *)v2->f0x18_64;
                    v8 = v2->f0x86_8;
                    if (v7 == NULL) {
                        v9 = as_f32((uint32_t)v6);
                    } else {
                        v10 = v2;
                        v9 = as_f32((uint32_t)v6);
                        do {
                            if (v7->f0x85_8 == 0) {
                                v11 = (void *)v7 + 48;
                                EnterCriticalSection(v11) /* likely */;
                                v12 = v7->f0x88_8;
                                LeaveCriticalSection(v11) /* likely */;
                                if (v12 != 0) {
                                    v13 = VCALL(v7, 7)(v7) /* likely */;
                                    v14 = v7->f0x86_8;
                                    if (v8 != 0) {
                                        if (v14 == 0) {
                                            v2 = v7;
                                            v7 = (struct s_1410a8160_32 *)v7->f0x18_64;
                                            continue;
                                        }
                                    } else if (v14 != 0) {
                                        v8 = 1;
                                        goto L_b38;
                                    }
                                    if (f32_lessgreater(as_f32((uint32_t)v13), 0.0f)) {
                                        if (as_f32((uint32_t)v13) >= v9) {
                                            v2 = v7;
                                            v7 = (struct s_1410a8160_32 *)v7->f0x18_64;
                                            continue;
                                        }
                                        v8 = v14;
                                    } else {
                                        v15 = v10->f0x74_8;
                                        v16 = v7->f0x74_8;
                                        if (v16 > v15) {
                                            v8 = v14;
                                            v10 = v7;
                                            v9 = as_f32((uint32_t)v13);
                                            goto L_b39;
                                        }
                                        if (v9 > 0.0f) {
                                            v8 = v14;
                                        } else {
                                            if (v16 != v15) {
                                                v2 = v7;
                                                v7 = (struct s_1410a8160_32 *)v7->f0x18_64;
                                                continue;
                                            }
                                            v17 = a1->f0x70_64;
                                            v18 = 1.0f / *(float_u *)&g_142518a2c;
                                            if (!((float)(int64_t)(v17 - v7->f0x58_64) * v18 > (float)(int64_t)(v17 - v10->f0x58_64) * v18)) {
                                                v2 = v7;
                                                v7 = (struct s_1410a8160_32 *)v7->f0x18_64;
                                                continue;
                                            }
                                            v8 = v14;
                                        }
                                    }
                                L_b38:
                                    v10 = v7;
                                    v9 = as_f32((uint32_t)v13);
                                    v2 = v7;
                                    v7 = (struct s_1410a8160_32 *)v7->f0x18_64;
                                    continue;
                                }
                            L_b39:
                                v2 = v7;
                                v7 = (struct s_1410a8160_32 *)v7->f0x18_64;
                            } else {
                                v19 = VCALL(v7, 2)(v7) /* likely */;
                                v20 = (struct s_1410a8160_32 *)v7->f0x18_64;
                                if ((uint8_t)v19 == 0) {
                                    v2 = v7;
                                    v7 = v20;
                                } else {
                                    if ((uint64_t)v7 != a1->f0x80_64) {
                                        v2->f0x18_64 = (uint64_t)v20;
                                    } else {
                                        a1->f0x80_64 = (uint64_t)v20;
                                    }
                                    if (v7 == NULL) {
                                        v7 = v20;
                                    } else {
                                        VCALL(v7, 0)(v7, 0) /* likely */;
                                        AK__MemoryMgr__Free(7) /* likely */;
                                        v7 = v20;
                                    }
                                }
                            }
                        } while (v7 != NULL);
                        v2 = v10;
                    }
                    *(float_u *)a2 = v9;
                    if (v8 == 0) goto L_b43;
                    LeaveCriticalSection(v1) /* likely */;
                    return (void *)v2;
                }
                v3 = v2;
                v2 = (struct s_1410a8160_32 *)v2->f0x18_64;
            } else {
                v21 = VCALL(v2, 2)(v2) /* likely */;
                v22 = (struct s_1410a8160_32 *)v2->f0x18_64;
                if ((uint8_t)v21 == 0) {
                    v3 = v2;
                    v2 = v22;
                } else {
                    if ((uint64_t)v2 != a1->f0x80_64) {
                        v3->f0x18_64 = (uint64_t)v22;
                    } else {
                        a1->f0x80_64 = (uint64_t)v22;
                    }
                    if (v2 == NULL) {
                        v2 = v22;
                    } else {
                        VCALL(v2, 0)(v2, 0) /* likely */;
                        AK__MemoryMgr__Free(7) /* likely */;
                        v2 = v22;
                    }
                }
            }
        }
    L_b43:
        v2 = (struct s_1410a8160_32 *)sub_1410a7fa0(a1);
        LeaveCriticalSection(v1) /* likely */;
        return (void *)v2;
    }
    v2 = (struct s_1410a8160_32 *)sub_1410a7d50(a1, a2);
    LeaveCriticalSection(v1) /* likely */;
    return (void *)v2;
}
