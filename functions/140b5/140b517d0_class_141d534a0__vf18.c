/* class_141d534a0::vf18 @ 0x140b517d0
 * name: class_141d534a0::vf18 (vtable); C name class_141d534a0__vf18
 * 1013 bytes, 53 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b517f4 sub_1403b22b0
 *   0x140b51820 sub_140324c10
 *   0x140b51841 memcpy (import)
 *   0x140b5186d sub_140324c10
 *   0x140b5188e memcpy (import)
 *   0x140b5189d sub_1403c4d50
 *   0x140b518bd _wcsicmp (import)
 *   0x140b518d2 sub_140324820
 *   0x140b51912 sub_140324c10
 *   0x140b51933 memcpy (import)
 *   0x140b5195f sub_140324c10
 *   0x140b51980 memcpy (import)
 *   0x140b5198f sub_1403c4d50
 *   0x140b519a8 _wcsicmp (import)
 *   0x140b519bd sub_140324820
 *   0x140b51a00 sub_140324c10
 *   0x140b51a21 memcpy (import)
 *   0x140b51a4d sub_140324c10
 *   0x140b51a6e memcpy (import)
 *   0x140b51a7d sub_1403c4d50
 *   0x140b51a96 _wcsicmp (import)
 *   0x140b51aab sub_140324820
 *   0x140b51aee sub_140324c10
 *   0x140b51b0f memcpy (import)
 *   0x140b51b3b sub_140324c10
 *   0x140b51b5c memcpy (import)
 *   0x140b51b6b sub_1403c4d50
 *   0x140b51b84 _wcsicmp (import)
 *   0x140b51b99 sub_140324820
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d50e10 u"MaxTessellationBetweenParticles"
 *   0x141d50e50 u"SheetsPerTrail"
 *   0x141d50e70 u"MaxTrailCount"
 *   0x141d50e90 u"MaxParticleInTrailCount"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d534a0 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d534a0 vtable_141d534a0 [code]
 * interface:
 *   signature: void class_141d534a0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d534a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32 */

struct s_140b517d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b517d0_32) == 60, "");

// 0x140b517d0 class_141d534a0__vf18 (1013 bytes)
// likely: that there is no result (heuristic)
void class_141d534a0__vf18(struct class_141d534a0 *this, void *a2)
{
    struct s_140b517d0_32 *v1;
    bool v2, v24;
    uint32_t v3, v10, v17;
    uint64_t v4, v6, v8, v9, v11, v13, v15, v16, v18, v20, v22, v23, v25, v27, v29, v30;
    int32_t v5, v7, v12, v14, v19, v21, v26, v28;
    uint64_t local_28;
    uint8_t local_20[8];

    sub_1403b22b0(this);
    v1 = *(ptr_u *)a2;
    v2 = v1 != NULL;
    if (v2) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_28);
            v3 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v4;
            v5 = *(uint32_u *)local_20;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_20;
            }
        }
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 5;
        *(uint32_u *)&local_20[4] = 5;
        v6 = sub_140324c10(0, 10, 8) /* likely */;
        local_28 = v6;
        v7 = *(uint32_u *)local_20;
        if (v7 == 0) {
            v3 = v7;
        } else {
            memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
            v3 = *(uint32_u *)local_20;
        }
    }
    v8 = _wcsicmp(v3 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"MaxTessellationBetweenParticles") /* likely */;
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if ((uint32_t)v8 != 0) {
        if (v2) {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_28);
                v10 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v11 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v11;
                v12 = *(uint32_u *)local_20;
                if (v12 == 0) {
                    v10 = v12;
                } else {
                    memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                    v10 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v13 = sub_140324c10(0, 10, 8) /* likely */;
            local_28 = v13;
            v14 = *(uint32_u *)local_20;
            if (v14 == 0) {
                v10 = v14;
            } else {
                memcpy(v13, u"None", (int64_t)v14 << 1) /* likely */;
                v10 = *(uint32_u *)local_20;
            }
        }
        v15 = _wcsicmp(v10 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"SheetsPerTrail") /* likely */;
        *(uint64_u *)local_20 = 0;
        v16 = local_28;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        if ((uint32_t)v15 != 0) {
            if (v2) {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v1 + 72, &local_28);
                    v17 = *(uint32_u *)local_20;
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 16;
                    *(uint32_u *)&local_20[4] = 16;
                    v18 = sub_140324c10(0, 32, 8) /* likely */;
                    local_28 = v18;
                    v19 = *(uint32_u *)local_20;
                    if (v19 == 0) {
                        v17 = v19;
                    } else {
                        memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                        v17 = *(uint32_u *)local_20;
                    }
                }
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 5;
                *(uint32_u *)&local_20[4] = 5;
                v20 = sub_140324c10(0, 10, 8) /* likely */;
                local_28 = v20;
                v21 = *(uint32_u *)local_20;
                if (v21 == 0) {
                    v17 = v21;
                } else {
                    memcpy(v20, u"None", (int64_t)v21 << 1) /* likely */;
                    v17 = *(uint32_u *)local_20;
                }
            }
            v22 = _wcsicmp(v17 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"MaxTrailCount") /* likely */;
            *(uint64_u *)local_20 = 0;
            v23 = local_28;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
            if ((uint32_t)v22 != 0) {
                if (v2) {
                    if (v1->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v1 + 72, &local_28);
                        v24 = *(uint32_u *)local_20 == 0;
                    } else {
                        local_28 = 0;
                        *(uint32_u *)local_20 = 16;
                        *(uint32_u *)&local_20[4] = 16;
                        v25 = sub_140324c10(0, 32, 8) /* likely */;
                        local_28 = v25;
                        v26 = *(uint32_u *)local_20;
                        v24 = v26 == 0;
                        if (!v24) {
                            memcpy(v25, u"<uninitialized>", (int64_t)v26 << 1) /* likely */;
                            v24 = *(uint32_u *)local_20 == 0;
                        }
                    }
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 5;
                    *(uint32_u *)&local_20[4] = 5;
                    v27 = sub_140324c10(0, 10, 8) /* likely */;
                    local_28 = v27;
                    v28 = *(uint32_u *)local_20;
                    v24 = v28 == 0;
                    if (!v24) {
                        memcpy(v27, u"None", (int64_t)v28 << 1) /* likely */;
                        v24 = *(uint32_u *)local_20 == 0;
                    }
                }
                v29 = _wcsicmp(v24 ? (uint64_t)&g_141a682c0 : local_28, u"MaxParticleInTrailCount") /* likely */;
                *(uint64_u *)local_20 = 0;
                v30 = local_28;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                }
                if ((uint32_t)v29 == 0) {
                    if ((int32_t)this->f0x7c_32 < (int32_t)v29) {
                        this->f0x7c_32 = 0;
                    }
                }
            } else if ((int32_t)this->f0x78_32 <= (int32_t)v22) {
                this->f0x78_32 = 1;
            }
        } else if ((int32_t)this->f0x74_32 <= (int32_t)v15) {
            this->f0x74_32 = 1;
        }
    } else if ((int32_t)this->f0x70_32 < (int32_t)v8) {
        this->f0x70_32 = 0;
    }
    return;
}
