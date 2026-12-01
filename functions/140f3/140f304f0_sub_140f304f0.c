/* sub_140f304f0 @ 0x140f304f0
 * 711 bytes, 34 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3056b sub_140324c10
 *   0x140f305d2 sub_140324c10
 *   0x140f305f2 memcpy (import)
 *   0x140f3065b sub_140324820
 *   0x140f30671 sub_140324820
 *   0x140f3073e sub_140b67400
 *   0x140f3076e sub_1403963c0
 *   0x140f30781 sub_140324820
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e7e090 u"Kicked player '%s' for stat '%s' at per-second value '%f'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140f304f0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b67400_0; /* likely: accessed elsewhere (types.h) */

struct s_140f304f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f304f0_0) == 44, "");

struct s_140f304f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f304f0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f304f0 sub_140f304f0 (711 bytes)
// likely: the result (heuristic)
int32_t sub_140f304f0(struct s_140f304f0_0 *a1, struct s_140b67400_0 *a2, float a3, float a4)
{
    float v1, v23, v24, v29, v30;
    int32_t v2, v3, v6, v9, v10, v11, v12, v15, v16, v28;
    uint32_t v4, v22;
    uint64_t v5, v7, v8, v13, v14, v19, v20, v31, v33, v34;
    void *v17, *v21, *v25, *v26, *v27;
    int64_t v18;
    struct s_140f304f0_32 *v32;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = 1.0f / a4 * a3;
    shadow_0 = (uint64_t)&local_88;
    local_98 = (uint64_t)&local_88;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    if ((void *)&local_88 != a1) {
        v2 = a1->f0x8_32;
        if (v2 >= 1) {
            *(uint32_u *)&local_80[4] = v2;
            local_88 = sub_140324c10(0, (uint32_t)(v2 * 20), 8) /* likely */;
            v3 = a1->f0x8_32;
            if (v3 < 1) {
                v4 = v3;
            } else {
                v5 = 0;
                v6 = 0;
                do {
                    v7 = v5 + a1->f0x0_64;
                    v8 = v5 + local_88;
                    *(uint128_u *)v8 = *(uint128_u *)v7;
                    *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
                    v9 = v6 + 1;
                    v10 = a1->f0x8_32;
                    v5 = v5 + 20;
                    v6 = v9;
                } while (v6 < v10);
                v4 = v10;
            }
            *(uint32_u *)local_80 = v4;
        }
    }
    local_98 = (uint64_t)&local_78;
    v11 = a1->f0x18_32;
    local_78 = 0;
    *(uint32_u *)local_70 = v11;
    *(uint32_u *)&local_70[4] = v11;
    if (v11 < 1) {
        v12 = v11;
        v13 = 0;
        v14 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
        local_78 = v13;
        v12 = *(uint32_u *)local_70;
        v14 = v13;
    }
    if (v12 != 0) {
        memcpy(v13, a1->f0x10_64, (int64_t)v12 << 1, v14) /* likely */;
        v14 = local_78;
    }
    local_68 = a1->f0x20_32;
    local_64 = a1->f0x24_32;
    local_60 = a1->f0x28_32;
    local_58 = as_u32(v1);
    v15 = *(uint32_u *)local_80 - 1;
    if (v15 < 0) {
        v16 = 0xffffffff;
    } else {
        v17 = (void *)(local_88 + (int64_t)v15 * 20);
        v16 = v15;
        v18 = v15;
        for (;;) {
            if (v1 >= as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v17))) break;
            v18 = v18 - 1;
            if (v18 <= -1) {
                v16 = 0xffffffff;
                break;
            }
            v17 = v17 - 20;
            v16 = v16 - 1;
        }
    }
    *(uint64_u *)local_70 = 0;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v19 = local_88;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_88 = 0;
    }
    if (v16 == -1) {
        return 0;
    }
    v20 = a1->f0x0_64 + (int64_t)v16 * 20;
    v21 = (void *)(v20 + 16);
    v22 = *(uint32_u *)v21;
    v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)v22));
    v24 = v23 + 1.0f;
    v25 = (void *)(v20 + 8);
    *(float_u *)v25 = as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v1))) / v24 + v23 / v24 * *(float_u *)v25;
    v26 = (void *)(v20 + 4);
    *(float_u *)v26 = a4 + *(float_u *)v26;
    v27 = (void *)(v20 + 12);
    *(float_u *)v27 = f32_max_x86(*(float_u *)v27, v1);
    *(uint32_u *)v21 = v22 + 1;
    v28 = a1->f0x20_32;
    if (v28 == -1 || v16 < v28) {
        return 0;
    }
    v29 = a4 + a1->f0x28_f32;
    a1->f0x28_f32 = v29;
    v30 = a1->f0x24_f32;
    if (!(v29 >= v30)) {
        return (uint32_t)(v29 >= v30);
    }
    if (a1->f0x18_32 == 0) {
        v31 = (uint64_t)&g_141a682c0;
    } else {
        v31 = a1->f0x10_64;
    }
    v32 = (struct s_140f304f0_32 *)sub_140b67400(a2, &local_98);
    if (v32->f0x8_32 == 0) {
        v33 = (uint64_t)&g_141a682c0;
    } else {
        v33 = v32->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Kicked player '%s' for stat '%s' at per-second value '%f'", v33, v31, (double)v1) /* likely */;
    local_90 = 0;
    v34 = local_98;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
    }
    a1->f0x28_32 = 0;
    return (uint32_t)(v29 >= v30);
}
