/* sub_141995920 @ 0x141995920
 * 579 bytes, 6 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419959a7 sub_141995460
 *   0x141995acd sub_1419b3e50
 *   0x141995aff (indirect)
 *   0x141995b1b __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1420a69a0 g_1420a69a0 addr
 * interface:
 *   signature: i32@rax sub_141995920(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419b3e50_3; /* likely: accessed elsewhere (types.h) */

struct s_141995460_0; /* likely: accessed elsewhere (types.h) */

// 0x141995920 sub_141995920 (579 bytes)
// likely: the result (heuristic)
int32_t sub_141995920(void *a1, struct s_1419b3e50_3 *a2, float a3, struct s_141995460_0 *a4, uint64_t a5)
{
    void *v1, *v2, *v21;
    uint32_t v3;
    uint64_t v4, v5, v9, v20;
    float v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_1b8[64];
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_150[24];
    uint8_t local_138[96];

    v1 = (void *)a5;
    sub_141995460(a4, local_138);
    v2 = (void *)&g_1420a69a0;
    v3 = 0;
    v4 = 12;
    do {
        v5 = (uint64_t)local_1b8 + (uint64_t)*(uint8_t *)v2 * 12;
        v6 = *(float_u *)(v5 + 128);
        v7 = *(float_u *)(v5 + 132);
        v8 = *(float_u *)(v5 + 136);
        v9 = (uint64_t)local_1b8 + (uint64_t)*(uint8_t *)(v2 + 1) * 12;
        v10 = *(float_u *)(v9 + 128);
        v11 = *(float_u *)(v9 + 132);
        v12 = *(float_u *)(v9 + 136);
        v13 = v10 - v6;
        v14 = v11 - v7;
        v15 = v12 - v8;
        v16 = 0.01f / f32_sqrt(v14 * v14 + v13 * v13 + v15 * v15);
        v17 = v13 * v16;
        v18 = v14 * v16;
        v19 = v15 * v16;
        local_160 = as_u32(v6 - v17);
        local_15c = as_u32(v7 - v18);
        local_170 = as_u32(v10 + v17);
        local_158 = as_u32(v8 - v19);
        local_16c = as_u32(v11 + v18);
        local_168 = as_u32(v12 + v19);
        sub_1419b3e50(&local_160, &local_170, v1, a2, (void *)a2 + 12, &local_178, local_150, /*out rax*/ &v20);
        if ((uint8_t)v20 == 0) goto continue_b4;
        if (!(as_f32(local_178) >= a3)) {
            v21 = *(ptr_u *)a1;
            VTCALL(v21, 0)(a1, local_150, v1, v21, 0, 0) /* likely */;
            v3 = v3 + 1;
        }
    continue_b4:
        v2 = v2 + 2;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v3;
}
