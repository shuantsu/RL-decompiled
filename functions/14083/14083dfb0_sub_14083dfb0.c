/* sub_14083dfb0 @ 0x14083dfb0
 * 668 bytes, 15 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083dfd4 TryEnterCriticalSection (import)
 *   0x14083dfe5 EnterCriticalSection (import)
 *   0x14083e003 sub_14170ff60
 *   0x14083e010 sub_14170df40
 *   0x14083e024 sub_141710270
 *   0x14083e03f sub_141716a70
 *   0x14083e074 sub_1417170d0
 *   0x14083e086 sub_141716dc0
 *   0x14083e1f9 sub_1417178e0
 *   0x14083e20e sub_141711010
 *   0x14083e21b sub_141716d90
 *   0x14083e22a sub_141710110
 *   0x14083e236 LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141ca8550 "1.5.13"
 * globals:
 *   0x1422dcc50 g_1422dcc50 arg
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_14083dfb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14083dfb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14083dfb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083dfb0_0) == 44, "");

struct s_14170df40_0; /* likely: accessed elsewhere (types.h) */

struct s_141710270_0; /* likely: accessed elsewhere (types.h) */

struct s_141716a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1417170d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14170d830_0; /* likely: accessed elsewhere (types.h) */

struct s_141716dc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417178e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14170e120_0; /* likely: accessed elsewhere (types.h) */

struct s_141711010_1; /* likely: accessed elsewhere (types.h) */

struct s_141710480_0; /* likely: accessed elsewhere (types.h) */

struct s_141716d90_0; /* likely: accessed elsewhere (types.h) */

// 0x14083dfb0 sub_14083dfb0 (668 bytes)
// likely: that there is no result (heuristic)
void sub_14083dfb0(struct s_14083dfb0_0 *a1)
{
    struct s_14170df40_0 *v1;
    uint64_t v2, v8, v13, v20;
    struct s_141710270_0 *v3;
    void *v4, *v14, *v21;
    uint32_t v5, v7, v11, v12, v15, v18, v19;
    int32_t v6, v10, v17, v22;
    uint128_t v9, v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x18_32 != 0) {
        return;
    }
    if ((uint32_t)TryEnterCriticalSection(&g_1422dcc50) /* likely */ == 0) {
        EnterCriticalSection(&g_1422dcc50) /* likely */;
    }
    v1 = (struct s_14170df40_0 *)sub_14170ff60("1.5.13", a1, sub_140852970, sub_140852c60);
    shadow_0 = (uint64_t)v1;
    v2 = sub_14170df40(v1);
    v3 = (struct s_141710270_0 *)shadow_0;
    shadow_1 = v2;
    sub_141710270(v3, 9);
    sub_141716a70(shadow_0, a1, sub_140852f50, AK__TempAlloc__DumpTempAllocsToFile);
    sub_1417170d0(shadow_0, shadow_1, a1->f0x24_32, a1->f0x28_32, 8, 6, 0, 0, 0);
    v4 = (void *)sub_141716dc0(shadow_0, (int64_t)(int32_t)a1->f0x28_32 << 3);
    v5 = a1->f0x28_32;
    if ((int32_t)v5 >= 1) {
        if (v5 < 8 || *(int32_u *)&g_1423a8898 < 2) {
            v6 = 0;
        } else {
            v7 = a1->f0x24_32;
            v8 = a1->f0x0_64;
            v9 = ((uint128_t)v8 << 64) | v8;
            v10 = v5 & 0x80000007;
            if (v10 > -1) {
                v11 = v10;
            } else {
                v11 = ((uint32_t)(v10 - 1) | 0xfffffff8) + 1;
            }
            v12 = 0;
            v13 = 4;
            v14 = v4 + 32;
            do {
                v15 = v13 - 2;
                v16 = ((uint64_t)v7 << 32) | v7;
                v17 = v12 + 8;
                *(uint128_u *)(v14 - 32) = v_add64x2(v_sext32to64x2((uint64_t)v_shl32x4(v_mul32x4(v16, v_add32x4(((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12)), 0x100000000)), 2)), v9);
                v18 = v13 + 2;
                *(uint128_u *)(v14 - 16) = v_add64x2(v_sext32to64x2((uint64_t)v_shl32x4(v_mul32x4(v16, v_add32x4(((uint128_t)v15 << 96) | (((uint128_t)v15 << 64) | (((uint64_t)v15 << 32) | v15)), 0x100000000)), 2)), v9);
                *(uint128_u *)v14 = v_add64x2(v_sext32to64x2((uint64_t)v_shl32x4(v_mul32x4(v16, v_add32x4(((uint128_t)(uint32_t)v13 << 96) | (((uint128_t)(uint32_t)v13 << 64) | (((uint64_t)(uint32_t)v13 << 32) | (uint32_t)v13)), 0x100000000)), 2)), v9);
                *(uint128_u *)(v14 + 16) = v_add64x2(v_sext32to64x2((uint64_t)v_shl32x4(v_mul32x4(v16, v_add32x4(((uint128_t)v18 << 96) | (((uint128_t)v18 << 64) | (((uint64_t)v18 << 32) | v18)), 0x100000000)), 2)), v9);
                v12 = v17;
                v13 = (uint32_t)v13 + 8;
                v14 = v14 + 64;
            } while ((int32_t)v12 < (int32_t)(v5 - v11));
            if (v17 >= (int32_t)v5) goto L_b13;
            v6 = v17;
        }
        v19 = a1->f0x24_32;
        v20 = a1->f0x0_64;
        v21 = v4 + ((int64_t)v6 << 3);
        do {
            v22 = v6 + 1;
            *(uint64_u *)v21 = (int32_t)((v19 * v6) << 2) + v20;
            v21 = v21 + 8;
            v6 = v22;
        } while (v6 < (int32_t)v5);
    }
L_b13:
    sub_1417178e0(shadow_0, shadow_1, v4);
    sub_141711010(shadow_0, shadow_1, 0, 0) /* likely */;
    sub_141716d90(shadow_0, v4);
    sub_141710110(&shadow_0, &shadow_1);
    LeaveCriticalSection(&g_1422dcc50) /* likely */;
    return;
}
