/* class_141ec5df8::vf80 @ 0x140f64470
 * name: class_141ec5df8::vf80 (vtable); C name class_141ec5df8__vf80
 * 385 bytes, 25 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f644af sub_140f59930
 *   0x140f644c7 sub_140f59930
 *   0x140f64511 sub_140324c10
 *   0x140f6453c memcpy (import)
 *   0x140f64558 sub_1403a9c70
 *   0x140f6456a (indirect)
 *   0x140f6457a sub_140324820
 *   0x140f645b2 sub_140324820
 *   0x140f645d2 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142516320 g_142516320 read 8
 *   0x142516328 g_142516328 read 8
 *   0x142516ff0 g_142516ff0 read 8
 * class: class_141ec5df8 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141ec5df8 vtable_141ec5df8 [code]
 * interface:
 *   signature: i64@rax class_141ec5df8__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec5df8; /* likely: a class, its layout is in types.h */

struct s_140f59930_0; /* likely: accessed elsewhere (types.h) */

// 0x140f64470 class_141ec5df8__vf80 (385 bytes)
// likely: the result (heuristic)
uint64_t class_141ec5df8__vf80(struct class_141ec5df8 *this)
{
    struct s_140f59930_0 *v1;
    uint64_t v2, v4, v6, v11, v13, v14, v15, v18, v19, v20, v21, v22;
    struct s_140f59930_0 *v3;
    int32_t v5, v8, v10, v16, v17;
    void *v7;
    bool v9;
    uint32_t v12;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint32_u *)local_20 = 0;
    *(uint32_u *)&local_20[4] = 0;
    v1 = *(ptr_u *)&g_142516320;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_140f59930(v1, &local_28) /* likely */;
        v2 = *(uint32_u *)local_20;
    }
    v3 = *(ptr_u *)&g_142516328;
    if (v3 != NULL) {
        sub_140f59930(v3, &local_28) /* likely */;
        v2 = *(uint32_u *)local_20;
    }
    if ((int32_t)v2 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = local_28 + v4;
            local_38 = 0;
            *(uint64_u *)local_30 = 0;
            if ((uint64_t)&local_38 != v6) {
                v7 = (void *)(v6 + 8);
                v8 = *(uint32_u *)v7;
                *(uint32_u *)&local_30[4] = v8;
                *(uint32_u *)local_30 = v8;
                if (v8 < 1) {
                    v9 = v8 == 0;
                    v10 = v8;
                    v11 = 0;
                } else {
                    v11 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                    local_38 = v11;
                    v12 = *(uint32_u *)local_30;
                    v9 = v12 == 0;
                    v10 = v12;
                }
                if (!v9) {
                    if (*(uint32_u *)v7 == 0) {
                        v13 = (uint64_t)&g_141a682c0;
                    } else {
                        v13 = *(uint64_u *)v6;
                    }
                    memcpy(v11, v13, (int64_t)v10 << 1) /* likely */;
                }
            }
            v14 = (uint64_t)this->vt->vf67;
            ((fn_t)v14)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516ff0, 0), &local_38, 0) /* likely */;
            *(uint64_u *)local_30 = 0;
            v15 = local_38;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_38 = 0;
            }
            v16 = v5 + 1;
            v17 = *(uint32_u *)local_20;
            v4 = v4 + 16;
            v5 = v16;
        } while (v5 < v17);
        v2 = (uint32_t)v17;
    }
    if ((int32_t)v2 >= 1) {
        v18 = 0;
        v19 = (int32_t)v2;
        do {
            v20 = local_28 + v18;
            *(uint64_u *)(v20 + 8) = 0;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                v2 = sub_140324820(v21) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v18 = v18 + 16;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v22 = local_28;
    if (v22 != 0) {
        v2 = sub_140324820(v22) /* likely */;
    }
    return v2;
}
