/* sub_141484860 @ 0x141484860
 * 960 bytes, 11 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141484875 __chkstk
 *   0x14148490a (indirect)
 *   0x14148496a (indirect)
 *   0x141484987 (indirect)
 *   0x141484a40 sub_141483910
 *   0x141484b9a (indirect)
 *   0x141484bbe (indirect)
 *   0x141484bc8 (indirect)
 *   0x141484bd5 sub_141484300
 *   0x141484bfc __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 *   0x1423a1b10 g_1423a1b10 stored
 * interface:
 *   signature: i64@rax sub_141484860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141484860_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141484860_2) == 12, "");

struct s_141484860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141484860_32 * */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141484860_0) == 80, "");

struct s_141484860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141484860_32) == 148, "");

struct s_141484860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141484860_33) == 8, "");

struct s_141484860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141484860_34) == 56, "");

struct s_141483910_0; /* likely: accessed elsewhere (types.h) */

// 0x141484860 sub_141484860 (960 bytes)
// likely: the result (heuristic)
uint64_t sub_141484860(struct s_141484860_0 *a1, void *a2, struct s_141484860_2 *a3)
{
    uint32_t v1, v8, v9, v10, v11, v14, v17, v20, v21, v22, v23, v24, v25, v28, v29, v31, v33, v35;
    struct s_141484860_32 *v2;
    float v3, v4, v16, v18, v19;
    uint64_t v5, v6, v7, v12, v26, v27, v30, v32;
    struct s_141484860_34 *v13;
    struct s_141483910_0 *v15;
    uint16_t v34;
    uint32_t local_17d8;
    uint32_t local_17d4;
    uint8_t local_17c8[16];
    uint32_t local_17b8;
    uint32_t local_17b4;
    uint32_t local_17b0;
    uint32_t local_17ac;
    uint32_t local_17a8;
    uint64_t local_17a0;
    uint64_t local_1798;
    uint32_t local_1790;
    uint32_t local_178c;
    uint64_t local_1788;
    uint64_t local_1780;
    uint64_t local_1778;
    uint8_t local_1768[96];
    uint8_t local_1708[5024];
    uint8_t local_368[768];

    __chkstk();
    v1 = a3->f0x8_32;
    local_1798 = (uint64_t)a3;
    local_1780 = 0;
    local_1778 = 0;
    local_17a0 = (uint64_t)a1;
    local_1790 = v1 << 2;
    local_17a8 = v1;
    local_178c = v1 * 6;
    local_1788 = (uint64_t)&g_1423a1b10;
    v2 = (struct s_141484860_32 *)a1->f0x18_64;
    v3 = v2->f0x8c_f32;
    v4 = v2->f0x90_f32;
    v5 = VCALL(a2, 1)(a2, &local_1790, 1, &g_1422b5a40) /* likely */;
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    local_17d8 = 0;
    if (v1 == 0) {
        v5 = sub_141484300(__noarg, a2);
        return v5;
    }
    local_17d4 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    for (;;) {
        if ((uint32_t)v6 >= 64) {
            VCALL(a2, 3)(a2, 0, (uint32_t)(v7 << 2), local_1768, 256) /* likely */;
            VCALL(a2, 4)(a2, 0, v8, local_368, 384) /* likely */;
            v6 = 0;
            v7 = (uint32_t)v7 + 64;
            v8 = v8 + 384;
        }
        v10 = v6 << 2;
        v11 = (uint32_t)(v6 * 3) << 1;
        v12 = a1->f0x48_64 + (uint64_t)(*(uint32_u *)(local_1798 + 4) + v9) * 40;
        v13 = *(ptr_u *)(v12 + 32);
        v14 = *(uint32_u *)(v12 + 4);
        v15 = (struct s_141483910_0 *)local_17a0;
        *(uint128_u *)local_17c8 = *(uint128_u *)(v12 + 16);
        v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v13->f0x30_16 + 1))) * v3;
        v17 = (uint32_t)v13->f0x36_16 - 2;
        v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v13->f0x32_16 + 1))) * v4;
        v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v13->f0x34_16 - 2))) * v3;
        local_17b8 = as_u32(v16);
        local_17b4 = as_u32(v18);
        local_17b0 = as_u32(v19 + v16);
        local_17ac = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)v17)) * v4 + v18);
        sub_141483910(v15, local_17c8, &local_17b8);
        v20 = *(uint32_u *)&local_17c8[4];
        v21 = local_17b4;
        v22 = *(uint32_u *)&local_17c8[8];
        v23 = *(uint32_u *)local_17c8;
        v24 = local_17b8;
        v25 = local_17d4;
        v26 = (uint64_t)local_1708 + (uint64_t)v10 * 20;
        *(uint32_u *)(v26 - 92) = v20;
        *(uint32_u *)(v26 - 80) = v21;
        *(uint32_u *)(v26 - 96) = v23;
        *(uint32_u *)(v26 - 84) = v24;
        *(uint32_u *)(v26 - 88) = v14;
        v27 = (uint64_t)local_1708 + (uint64_t)(v10 + 1) * 20;
        *(uint32_u *)(v27 - 92) = v20;
        v28 = local_17b0;
        *(uint32_u *)(v27 - 96) = v22;
        *(uint32_u *)(v27 - 80) = v21;
        v29 = *(uint32_u *)&local_17c8[12];
        *(uint32_u *)(v27 - 84) = v28;
        *(uint32_u *)(v27 - 88) = v14;
        *(uint16_u *)(local_1708 + ((uint64_t)v11 << 1) + 5024) = v25;
        v30 = (uint64_t)local_1708 + (uint64_t)(v10 + 2) * 20;
        *(uint32_u *)(v30 - 96) = v22;
        v31 = local_17ac;
        *(uint32_u *)(v30 - 80) = v31;
        *(uint32_u *)(v30 - 92) = v29;
        *(uint32_u *)(v30 - 84) = v28;
        *(uint32_u *)(v30 - 88) = v14;
        v32 = (uint64_t)local_1708 + (uint64_t)(v10 + 3) * 20;
        *(uint32_u *)(v32 - 96) = v23;
        *(uint32_u *)(v32 - 92) = v29;
        *(uint32_u *)(v32 - 84) = v24;
        *(uint32_u *)(v32 - 80) = v31;
        *(uint32_u *)(v32 - 88) = v14;
        a1 = (struct s_141484860_0 *)local_17a0;
        v33 = (uint32_t)v6 + 1;
        *(uint16_u *)(local_1708 + ((uint64_t)(v11 + 1) << 1) + 5024) = v25 + 1;
        v34 = v25 + 2;
        *(uint16_u *)(local_1708 + ((uint64_t)(v11 + 2) << 1) + 5024) = v34;
        *(uint16_u *)(local_1708 + ((uint64_t)(v11 + 3) << 1) + 5024) = v34;
        *(uint16_u *)(local_1708 + ((uint64_t)(v11 + 4) << 1) + 5024) = v25 + 3;
        v35 = local_17d8 + 1;
        *(uint16_u *)(local_1708 + ((uint64_t)(v11 + 5) << 1) + 5024) = v25;
        local_17d8 = v35;
        local_17d4 = v25 + 4;
        if (v35 < local_17a8) {
            v6 = v33;
            v9 = v35;
        } else {
            break;
        }
    }
    if ((uint32_t)v6 != -1) {
        VCALL(a2, 3)(a2, 0, (uint32_t)(v7 << 2), local_1768, v33 << 2) /* likely */;
        VCALL(a2, 4)(a2, 0, (uint32_t)(v7 * 3) << 1, local_368, v33 * 6) /* likely */;
        v5 = (VCALL(a2, 2)(a2) /* likely */ & 0xffffffffffffff00) | 1;
        return v5;
    }
    v5 = sub_141484300(__noarg, a2);
    return v5;
}
