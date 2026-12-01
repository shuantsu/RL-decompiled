/* class_141cdac60::vf18 @ 0x1408c9080
 * name: class_141cdac60::vf18 (vtable); C name class_141cdac60__vf18
 * 883 bytes, 44 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c90d2 sub_140324c10
 *   0x1408c90f3 memcpy (import)
 *   0x1408c9102 sub_1403c4d50
 *   0x1408c9122 _wcsicmp (import)
 *   0x1408c9138 sub_140324820
 *   0x1408c916c sub_140324c10
 *   0x1408c918d memcpy (import)
 *   0x1408c919c sub_1403c4d50
 *   0x1408c91b5 _wcsicmp (import)
 *   0x1408c91cb sub_140324820
 *   0x1408c9202 sub_1402edb20
 *   0x1408c9256 sub_140324c10
 *   0x1408c9277 memcpy (import)
 *   0x1408c9286 sub_1403c4d50
 *   0x1408c929f _wcsicmp (import)
 *   0x1408c92b4 sub_140324820
 *   0x1408c92e7 sub_140324c10
 *   0x1408c9308 memcpy (import)
 *   0x1408c9317 sub_1403c4d50
 *   0x1408c9330 _wcsicmp (import)
 *   0x1408c9345 sub_140324820
 *   0x1408c9378 sub_140324c10
 *   0x1408c9399 memcpy (import)
 *   0x1408c93a8 sub_1403c4d50
 *   0x1408c93c1 _wcsicmp (import)
 *   0x1408c93d4 sub_140324820
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cd40a8 u"EndTime"
 *   0x141cd40b8 u"SamplesPerSecond"
 *   0x141cd40e0 u"Trail_MaxSampleRate"
 *   0x141cd4108 u"AnimNotify"
 *   0x141cd4120 u"FirstEdgeSocketName"
 *   0x141cd4148 u"SecondEdgeSocketName"
 *   0x141cd4178 u"ControlPointSocketName"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 * class: class_141cdac60 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cdac60 vtable_141cdac60 [code]
 * interface:
 *   signature: void class_141cdac60__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdac60; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32 */

struct s_1408c9080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c9080_32) == 60, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1408c9080 class_141cdac60__vf18 (883 bytes)
// likely: that there is no result (heuristic)
void class_141cdac60__vf18(struct class_141cdac60 *this, void *a2)
{
    struct s_1408c9080_32 *v1;
    uint32_t v2, v7, v12, v17;
    uint64_t v3, v5, v6, v8, v10, v11, v13, v15, v16, v18, v20, v21, v23, v25;
    int32_t v4, v9, v14, v19, v24;
    bool v22;
    float v26, v27;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_28);
        v2 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v3;
        v4 = *(uint32_u *)local_20;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_20;
        }
    }
    v5 = _wcsicmp(v2 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"EndTime") /* likely */;
    *(uint64_u *)local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if ((uint32_t)v5 == 0) {
        return;
    }
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_28);
        v7 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v8 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v8;
        v9 = *(uint32_u *)local_20;
        if (v9 == 0) {
            v7 = v9;
        } else {
            memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
            v7 = *(uint32_u *)local_20;
        }
    }
    v10 = _wcsicmp(v7 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"SamplesPerSecond") /* likely */;
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    if ((uint32_t)v10 != 0) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_28);
            v12 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v13 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v13;
            v14 = *(uint32_u *)local_20;
            if (v14 == 0) {
                v12 = v14;
            } else {
                memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                v12 = *(uint32_u *)local_20;
            }
        }
        v15 = _wcsicmp(v12 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"FirstEdgeSocketName") /* likely */;
        *(uint64_u *)local_20 = 0;
        v16 = local_28;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        if ((uint32_t)v15 == 0) {
            return;
        }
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
        v20 = _wcsicmp(v17 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"SecondEdgeSocketName") /* likely */;
        *(uint64_u *)local_20 = 0;
        v21 = local_28;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        if ((uint32_t)v20 == 0) {
            return;
        }
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_28);
            v22 = *(uint32_u *)local_20 == 0;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v23 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v23;
            v24 = *(uint32_u *)local_20;
            v22 = v24 == 0;
            if (!v22) {
                memcpy(v23, u"<uninitialized>", (int64_t)v24 << 1) /* likely */;
                v22 = *(uint32_u *)local_20 == 0;
            }
        }
        _wcsicmp(v22 ? (uint64_t)&g_141a682c0 : local_28, u"ControlPointSocketName") /* likely */;
        *(uint64_u *)local_20 = 0;
        v25 = local_28;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
    } else {
        shadow_1 = 0x43480000;
        sub_1402edb20(*(uint64_u *)&g_1423b0d78, u"AnimNotify", u"Trail_MaxSampleRate", &shadow_1, &g_1423b9700);
        v26 = this->f0xb0_f32;
        if (0.01f > v26) {
            v27 = 0.01f;
        } else {
            v27 = f32_min_x86(v26, as_f32(shadow_1));
        }
        this->f0xb0_f32 = v27;
    }
    return;
}
