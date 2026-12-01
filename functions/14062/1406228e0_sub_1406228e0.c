/* sub_1406228e0 @ 0x1406228e0
 * 295 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062298c rand (import)
 * structure: 9 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1406228e0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c46bd8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32 */

// 0x1406228e0 sub_1406228e0 (295 bytes)
// likely: the result (heuristic)
int32_t sub_1406228e0(struct class_141c46bd8 *a1)
{
    void *rdx; // = rdx at entry
    int32_t v1, v11;
    struct class_141c46bd8 *v2, *v7;
    int64_t v3, v4, v9, v16;
    float v5, v6, v12, v13, v17;
    void *v8, *v14;
    uint64_t v10;
    uint32_t v15;

    v1 = a1->f0xb0_32;
    if (v1 == 0) {
        return v1;
    }
    if (v1 < 4) {
        if (v1 < 1) {
            v2 = a1;
            v3 = v1;
            v4 = 0;
            v5 = 0.0f;
            goto L_b10;
        }
        v4 = 0;
        v6 = 0.0f;
        v2 = a1;
    } else {
        v7 = (struct class_141c46bd8 *)(((uint64_t)((int64_t)v1 - 4) >> 2) + 1);
        v4 = (uint64_t)v7 << 2;
        v6 = 0.0f;
        v8 = (void *)(a1->f0xa8_64 + 40);
        for (;;) {
            v5 = v6 + *(float_u *)(v8 - 24) + *(float_u *)v8 + *(float_u *)(v8 + 24) + *(float_u *)(v8 + 48);
            v6 = v5;
            v2 = (void *)v7 - 1;
            if ((uint64_t)v7 != 1) {
                v8 = v8 + 96;
                v7 = v2;
            } else {
                break;
            }
        }
        if (v4 >= v1) {
            v3 = v1;
            goto L_b10;
        }
    }
    rdx = (void *)(a1->f0xa8_64 + ((v4 + ((v4 + 1) << 1)) << 3));
    v9 = v1 - v4;
    for (;;) {
        v5 = v6 + *(float_u *)rdx;
        rdx = rdx + 24;
        v3 = v9 - 1;
        if (v9 != 1) {
            v6 = v5;
            v9 = v3;
        } else {
            break;
        }
    }
L_b10:
    v10 = rand(v2, rdx, v3, v4) /* likely */;
    v11 = a1->f0xb0_32;
    v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v10)) / 32767.0f * v5;
    if (v11 < 1) {
        return a1->f0xb0_32 - 1;
    }
    v13 = 0.0f;
    v14 = (void *)(a1->f0xa8_64 + 16);
    v15 = 0;
    v16 = 0;
    for (;;) {
        v17 = v13 + *(float_u *)v14;
        if (v17 >= v12) break;
        v16 = v16 + 1;
        if (v16 >= v11) {
            return a1->f0xb0_32 - 1;
        }
        v13 = v17;
        v14 = v14 + 24;
        v15 = v15 + 1;
    }
    return v15;
}
