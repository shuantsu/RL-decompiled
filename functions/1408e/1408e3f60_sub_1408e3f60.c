/* sub_1408e3f60 @ 0x1408e3f60
 * 446 bytes, 24 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e3fe5 sub_1402d7bd0
 *   0x1408e4009 sub_140324c10
 *   0x1408e4056 sub_140906ef0
 *   0x1408e4079 sub_140906ef0
 *   0x1408e40ad (indirect)
 *   0x1408e40c8 (indirect)
 *   0x1408e40df sub_140324820
 *   0x1408e40f9 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408e3f60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x318_64, f0x500_64, f0x508_32, f0x510_64, f0x518_32 */

struct class_141ce4200; /* likely: a class, its layout is in types.h */

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408e3f60 sub_1408e3f60 (446 bytes)
// likely: that there is no result (heuristic)
void sub_1408e3f60(struct class_141cdf598 *a1, int32_t a2)
{
    struct class_141ce4200 *v1, *v19, *v21;
    uint64_t v2, v5, v7, v8, v10, v11, v12, v13, v15, v16, v20, v22;
    int32_t v3, v18;
    void *v4, *v6;
    uint32_t v9;
    struct s_140906ef0_0 *v14, *v17;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (struct class_141ce4200 *)a1->f0x318_64;
    if (v1 == NULL) {
        return;
    }
    if (a2 < 0 || a2 >= (int32_t)a1->f0x518_32) {
        return;
    }
    v2 = ((int64_t)a2 << 5) + a1->f0x510_64;
    if (*(uint8_t *)(v2 + 20) != 0) {
        v1->vt->vf6__purecall(v1, (*(uint32_u *)(v2 + 16) >> 1) & 1, (uint32_t)a2) /* likely */;
    } else {
        v3 = a1->f0x508_32;
        if (v3 < 1) {
            v4 = (void *)(v2 + 16);
            *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffffe;
            return;
        }
        local_38 = 0;
        *(uint32_u *)&local_30[4] = 0;
        *(uint32_u *)local_30 = v3;
        v5 = sub_1402d7bd0((uint32_t)v3, 0, 8);
        *(uint32_u *)&local_30[4] = v5;
        v6 = (void *)local_38;
        if (v6 != NULL || (int32_t)v5 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
            local_38 = (uint64_t)v6;
        }
        if ((int32_t)a1->f0x508_32 >= 1) {
            v7 = 0;
            v8 = 0;
            v9 = 0;
            for (;;) {
                v10 = v7 + (uint64_t)v6;
                v11 = a1->f0x500_64 + v8;
                v12 = *(uint64_u *)v11;
                if (v12 == 0) {
                    v13 = 0xffffffff;
                } else {
                    v14 = (struct s_140906ef0_0 *)a1->f0x280_64;
                    if (v14 == NULL) {
                        v13 = 0xffffffff;
                    } else {
                        v13 = sub_140906ef0(v14, v12);
                    }
                }
                *(uint32_u *)v10 = v13;
                v15 = *(uint64_u *)(v11 + 8);
                if (v15 == 0) {
                    v16 = 0xffffffff;
                } else {
                    v17 = (struct s_140906ef0_0 *)a1->f0x280_64;
                    if (v17 == NULL) {
                        v16 = 0xffffffff;
                    } else {
                        v16 = sub_140906ef0(v17, v15);
                    }
                }
                *(uint32_u *)(v10 + 4) = v16;
                v18 = v9 + 1;
                if (v18 >= (int32_t)a1->f0x508_32) break;
                v7 = v7 + 8;
                v6 = (void *)local_38;
                v8 = v8 + 16;
                v9 = v18;
            }
        }
        v19 = (struct class_141ce4200 *)a1->f0x318_64;
        v20 = (uint32_t)a2;
        v19->vt->vf6__purecall(v19, 1, v20) /* likely */;
        v21 = (struct class_141ce4200 *)a1->f0x318_64;
        v21->vt->vf7__purecall(v21, v20, &local_38, 1) /* likely */;
        *(uint64_u *)local_30 = 0;
        v22 = local_38;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
    }
    v4 = (void *)(v2 + 16);
    *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffffe;
    return;
}
