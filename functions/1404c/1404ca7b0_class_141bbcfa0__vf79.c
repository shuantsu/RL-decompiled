/* class_141bbcfa0::vf79 @ 0x1404ca7b0
 * name: class_141bbcfa0::vf79 (vtable); C name class_141bbcfa0__vf79
 * 491 bytes, 29 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ca82a sub_1402d7bd0
 *   0x1404ca851 sub_140324c10
 *   0x1404ca88c sub_1404fb520
 *   0x1404ca8b5 sub_1402d7bd0
 *   0x1404ca8d9 sub_140324c10
 *   0x1404ca948 sub_1404fbb90
 *   0x1404ca95d (indirect)
 *   0x1404ca974 sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb3390 u"Custom material %s missing input %d (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bbcfa0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbcfa0 vtable_141bbcfa0 [code]
 * interface:
 *   signature: i32@rax class_141bbcfa0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbcfa0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32, f0xe8_64, f0xf0_32 */

// 0x1404ca7b0 class_141bbcfa0__vf79 (491 bytes)
// likely: the result (heuristic)
int32_t class_141bbcfa0__vf79(struct class_141bbcfa0 *this, void *a2)
{
    uint64_t v1, v3, v4, v7, v9, v12, v13, v14, v20, v22, v24, v25;
    uint32_t v2, v10, v21;
    int64_t v5;
    void *v6, *v8, *v11, *v19;
    int32_t v15, v16, v17, v18, v23;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint32_u *)local_20 = 0;
    *(uint32_u *)&local_20[4] = 0;
    if ((int32_t)this->f0xf0_32 < 1) {
        v1 = VCALL(a2, 86)(a2, this, &local_28) /* likely */;
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        v7 = 0;
        for (;;) {
            v8 = (void *)this->f0xe8_64;
            v9 = v3 + (uint64_t)v8;
            v10 = *(uint32_u *)(v9 + 8);
            if ((v10 == 0 ? 0 : v10 - 1) != 0) {
                v11 = v8 + (int64_t)(int32_t)v7 * 72;
                if (*(uint64_u *)(v9 + 16) == 0) {
                    if (*(uint32_u *)(v11 + 8) == 0) {
                        v12 = (uint64_t)&g_141a682c0;
                    } else {
                        v12 = *(uint64_u *)v11;
                    }
                    if (this->f0xe0_32 == 0) {
                        v13 = (uint64_t)&g_141a682c0;
                    } else {
                        v13 = this->f0xd8_64;
                    }
                    v14 = sub_1404fbb90(a2, u"Custom material %s missing input %d (%s)", v13, (uint32_t)(v7 + 1), v12) /* likely */;
                    v2 = v14;
                    break;
                }
                v15 = (uint32_t)sub_1404fb520(v11 + 16, a2);
                if (v15 < 0) {
                    v2 = v15;
                    break;
                }
                v16 = *(uint32_u *)local_20;
                v17 = v16 + 1;
                *(uint32_u *)local_20 = v17;
                v18 = *(uint32_u *)&local_20[4];
                if (v17 <= v18) {
                    v19 = (void *)local_28;
                } else {
                    v20 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 4);
                    *(uint32_u *)&local_20[4] = v20;
                    v19 = (void *)local_28;
                    if (v19 != NULL || (int32_t)v20 >= 1) {
                        v19 = (void *)sub_140324c10(v19, (uint32_t)(v20 << 2), 8) /* likely */;
                        local_28 = (uint64_t)v19;
                    }
                }
                *(uint32_u *)(v19 + ((int64_t)v16 << 2)) = v15;
            } else {
                v21 = v4 + 1;
                *(uint32_u *)local_20 = v21;
                if ((int32_t)v21 > (int32_t)v5) {
                    v22 = sub_1402d7bd0(v21, v5, 4);
                    *(uint32_u *)&local_20[4] = v22;
                    v6 = (void *)local_28;
                    if (v6 != NULL || (int32_t)v22 >= 1) {
                        v6 = (void *)sub_140324c10(v6, (uint32_t)(v22 << 2), 8) /* likely */;
                        local_28 = (uint64_t)v6;
                    }
                }
                *(uint32_u *)(v6 + ((int64_t)(int32_t)v4 << 2)) = 0xffffffff;
            }
            v23 = (uint32_t)v7 + 1;
            if (v23 < (int32_t)this->f0xf0_32) goto continue_1404ca8fe;
            v24 = VCALL(a2, 86)(a2, this, &local_28) /* likely */;
            v2 = v24;
            break;
        continue_1404ca8fe:
            v3 = v3 + 72;
            v4 = *(uint32_u *)local_20;
            v5 = *(uint32_u *)&local_20[4];
            v6 = (void *)local_28;
            v7 = (uint32_t)v23;
        }
    }
    *(uint64_u *)local_20 = 0;
    v25 = local_28;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    return v2;
}
