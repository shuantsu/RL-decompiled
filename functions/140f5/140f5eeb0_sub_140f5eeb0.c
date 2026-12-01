/* sub_140f5eeb0 @ 0x140f5eeb0
 * 877 bytes, 41 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5ef0e (indirect)
 *   0x140f5ef35 sub_1402ea820
 *   0x140f5ef5f sub_140324c10
 *   0x140f5ef7c memcpy (import)
 *   0x140f5ef90 sub_140393430
 *   0x140f5efa3 sub_140324820
 *   0x140f5efbe sub_140e9cec0
 *   0x140f5efdf (indirect)
 *   0x140f5f022 sub_140324c10
 *   0x140f5f051 memcpy (import)
 *   0x140f5f071 (indirect)
 *   0x140f5f085 sub_140324820
 *   0x140f5f0b0 sub_140324c10
 *   0x140f5f0dd memcpy (import)
 *   0x140f5f103 (indirect)
 *   0x140f5f117 sub_140324820
 *   0x140f5f135 (indirect)
 *   0x140f5f160 memmove (import)
 *   0x140f5f17d sub_1402d7bd0
 *   0x140f5f1ad sub_140324c10
 *   0x140f5f1c7 sub_14030ad50
 *   0x140f5f1da sub_140324820
 * structure: 23 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1425172d0 g_1425172d0 read 8
 * interface:
 *   signature: i32@rax sub_140f5eeb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f5eeb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5eeb0_0) == 144, "");

struct s_140f5eeb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5eeb0_32) == 48, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

// 0x140f5eeb0 sub_140f5eeb0 (877 bytes)
// likely: the result (heuristic)
int32_t sub_140f5eeb0(struct s_140f5eeb0_0 *a1)
{
    int32_t v1, v3, v4, v9, v10, v14, v16, v21, v22, v27, v32, v33;
    uint64_t v2, v8, v11, v12, v15, v18, v20, v24, v25, v28, v29, v30, v31;
    void *v5, *v13, *v19, *v26;
    struct s_140f5eeb0_32 *v6;
    struct s_1402ea820_0 *v7;
    uint32_t v17, v23;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x88_32;
    if (v1 == 0) {
        return v1;
    }
    if (v1 < 1) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    v4 = 1;
    do {
        v5 = *(ptr_u *)(v2 + a1->f0x80_64);
        if ((uint32_t)VCALL(v5, 9)(v5) /* likely */ == 0) goto continue_b39;
        v6 = *(ptr_u *)(a1->f0x80_64 + v2);
        v7 = (struct s_1402ea820_0 *)v6->f0x28_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = sub_1402ea820(v7, 0, 0xffffffff);
        }
        v9 = v6->f0x20_32;
        local_98 = 0;
        *(uint32_u *)local_90 = v9;
        *(uint32_u *)&local_90[4] = v9;
        if (v9 < 1) {
            v10 = v9;
            v11 = 0;
        } else {
            v11 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
            local_98 = v11;
            v10 = *(uint32_u *)local_90;
        }
        if (v10 != 0) {
            memcpy(v11, v6->f0x18_64, (int64_t)v10 << 1) /* likely */;
        }
        sub_140393430(&local_98, &local_a8, 1);
        *(uint64_u *)local_90 = 0;
        v12 = local_98;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_98 = 0;
        }
        sub_140e9cec0(a1, &local_48, (void *)a1 + 200, (void *)v6 + 8);
        if (local_40 != 0) {
            v13 = (void *)local_48;
            if (v13 != NULL) {
                if ((uint32_t)VCALL(v13, 14)(v13) /* likely */ == 0) {
                    *(uint128_u *)local_88 = 0;
                    *(uint128_u *)local_78 = 0;
                    *(ptr_u *)local_88 = a1;
                    *(uint64_u *)&local_78[8] = v8;
                    v14 = *(uint32_u *)local_a0;
                    *(uint32_u *)&local_78[4] = v14;
                    *(uint32_u *)local_78 = v14;
                    v15 = *(uint64_u *)&local_88[8];
                    if (v15 == 0) {
                        if (v14 < 1) {
                            v16 = v14;
                            v17 = v14;
                            v18 = 0;
                            goto L_b19;
                        }
                    }
                    v18 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
                    *(uint64_u *)&local_88[8] = v18;
                    v16 = *(uint32_u *)local_78;
                    v17 = *(uint32_u *)local_a0;
                L_b19:
                    if (v16 != 0) {
                        memcpy(v18, v17 != 0 ? local_a8 : (uint64_t)&g_141a682c0, (int64_t)v16 << 1) /* likely */;
                    }
                    shadow_0 = 0;
                    v19 = (void *)local_48;
                    VCALL(v19, 69)(v19, 0, &local_48, local_88, 0) /* likely */;
                    *(uint64_u *)local_78 = 0;
                    v20 = *(uint64_u *)&local_88[8];
                    if (v20 != 0) {
                        sub_140324820(v20) /* likely */;
                    }
                }
            }
        }
        local_60 = 0;
        local_68 = (uint64_t)a1;
        v21 = *(uint32_u *)local_a0;
        *(uint32_u *)&local_58[4] = v21;
        *(uint32_u *)local_58 = v21;
        if (v21 < 1) {
            v22 = v21;
            v23 = v21;
            v24 = 0;
        } else {
            v24 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
            local_60 = v24;
            v22 = *(uint32_u *)local_58;
            v23 = *(uint32_u *)local_a0;
        }
        if (v22 != 0) {
            memcpy(v24, v23 != 0 ? local_a8 : (uint64_t)&g_141a682c0, (int64_t)v22 << 1) /* likely */;
        }
        local_50 = v8;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_1425172d0, (void *)a1 + 368, &local_68, 0) /* likely */;
        *(uint64_u *)local_58 = 0;
        v25 = local_60;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
        v26 = *(ptr_u *)(v2 + a1->f0x80_64);
        if (v26 != NULL) {
            VCALL(v26, 0)(v26, 1) /* likely */;
        }
        v27 = ~v3 + a1->f0x88_32;
        if (v27 != 0) {
            v28 = a1->f0x80_64;
            memmove(v28 + ((int64_t)v3 << 3), v28 + ((int64_t)v4 << 3), (int64_t)v27 << 3) /* likely */;
        }
        a1->f0x88_32 = a1->f0x88_32 - 1;
        v29 = sub_1402d7bd0(a1->f0x88_32, a1->f0x8c_32, 8);
        if ((uint32_t)v29 != a1->f0x8c_32) {
            a1->f0x8c_32 = v29;
            v30 = a1->f0x80_64;
            if (v30 != 0 || (int32_t)v29 >= 1) {
                a1->f0x80_64 = sub_140324c10(v30, (uint32_t)(v29 << 3), 8) /* likely */;
            }
        }
        v3 = v3 - 1;
        v4 = v4 - 1;
        v2 = v2 - 8;
        sub_14030ad50(&local_48);
        *(uint64_u *)local_a0 = 0;
        v31 = local_a8;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
            local_a8 = 0;
        }
    continue_b39:
        v32 = v3 + 1;
        v33 = a1->f0x88_32;
        v2 = v2 + 8;
        v3 = v32;
        v4 = v4 + 1;
    } while (v3 < v33);
    return v33;
}
