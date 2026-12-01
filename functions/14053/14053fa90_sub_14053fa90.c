/* sub_14053fa90 @ 0x14053fa90
 * 316 bytes, 17 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053fb44 rand (import)
 * structure: 9 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14053fa90(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14053fa90 sub_14053fa90 (316 bytes)
// likely: the result (heuristic)
int32_t sub_14053fa90(uint64_t a1)
{
    void *rdx; // = rdx at entry
    uint64_t v1, v4, v9, v12;
    int32_t v2, v13;
    bool v3;
    int64_t v5, v6, v11, v18;
    float v7, v8, v14, v15, v19;
    void *v10, *v16;
    uint32_t v17;

    v1 = a1 + 160;
    v2 = *(uint32_u *)v1;
    v3 = v2 < 1;
    if (v3) {
        return 0xffffffff;
    }
    if (v2 < 4) {
        if (v3) {
            v4 = a1;
            v5 = v2;
            v6 = 0;
            v7 = 0.0f;
            goto L_b9;
        }
        v6 = 0;
        v8 = 0.0f;
    } else {
        v9 = ((uint64_t)((int64_t)v2 - 4) >> 2) + 1;
        v6 = v9 << 2;
        v8 = 0.0f;
        v10 = (void *)(*(uint64_u *)(a1 + 152) + 96);
        for (;;) {
            v7 = v8 + *(float_u *)(v10 - 80) + *(float_u *)v10 + *(float_u *)(v10 + 80) + *(float_u *)(v10 + 160);
            v8 = v7;
            v4 = v9 - 1;
            if (v9 != 1) {
                v10 = v10 + 320;
                v9 = v4;
            } else {
                break;
            }
        }
        if (v6 >= v2) {
            v5 = v2;
            goto L_b9;
        }
    }
    v4 = v6 * 80;
    rdx = (void *)(*(uint64_u *)(a1 + 152) + 16 + v4);
    v11 = v2 - v6;
    for (;;) {
        v7 = v8 + *(float_u *)rdx;
        rdx = rdx + 80;
        v5 = v11 - 1;
        if (v11 != 1) {
            v8 = v7;
            v11 = v5;
        } else {
            break;
        }
    }
L_b9:
    v12 = rand(v4, rdx, v5, v6) /* likely */;
    v13 = *(uint32_u *)v1;
    v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12)) / 32767.0f * (v7 - 0.0f) + 0.0f;
    if (v13 < 1) {
        return 0xffffffff;
    }
    v15 = 0.0f;
    v16 = (void *)(*(uint64_u *)(a1 + 152) + 16);
    v17 = 0;
    v18 = 0;
    for (;;) {
        v19 = v15 + *(float_u *)v16;
        if (v19 >= v14) break;
        v18 = v18 + 1;
        if (v18 >= v13) {
            return 0xffffffff;
        }
        v15 = v19;
        v16 = v16 + 80;
        v17 = v17 + 1;
    }
    return v17;
}
