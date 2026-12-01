/* sub_1403939e0 @ 0x1403939e0
 * 481 bytes, 33 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140393a25 wcslen (import)
 *   0x140393a51 sub_140324c10
 *   0x140393a6e memcpy (import)
 *   0x140393a7e sub_140393630
 *   0x140393a8c sub_1402fe580
 *   0x140393aa3 sub_1402d9420
 *   0x140393b01 _wcsicmp (import)
 *   0x140393b38 sub_140324820
 *   0x140393b51 sub_140324820
 *   0x140393b63 sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423efa90 g_1423efa90 addr
 *   0x1423efae0 g_1423efae0 addr
 * interface:
 *   signature: i8@rax sub_1403939e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403939e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403939e0_1) == 20, "");

struct s_1402fe580_0; /* likely: accessed elsewhere (types.h) */

struct s_1403939e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403939e0_32) == 12, "");

struct s_1403939e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403939e0_33) == 20, "");

// 0x1403939e0 sub_1403939e0 (481 bytes)
// likely: the result (heuristic)
int8_t sub_1403939e0(void *a1, struct s_1403939e0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v7, v10, v12, v13, v14, v15, v17, v18, v19;
    struct s_1403939e0_32 *v5;
    int32_t v6, v9;
    uint32_t v8, v16;
    void *v11;
    struct s_1403939e0_33 *v20;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a3 != 0 ? (uint64_t)&g_1423efa90 : (uint64_t)&g_1423efae0;
    if (a1 == NULL || *(uint16_u *)a1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen() /* likely */ + 1);
    }
    local_48 = 0;
    local_40 = v2;
    local_3c = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_48 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v5 = (struct s_1403939e0_32 *)sub_1402fe580(sub_140393630(&local_48, &local_28), &local_38);
    v6 = *(uint32_u *)(v1 + 72);
    if (v6 != 0) {
        v7 = *(uint64_u *)(v1 + 64);
        v8 = *(uint32_u *)(((v7 == 0 ? v1 + 56 : 0) | v7) + (((int32_t)sub_1402d9420(v5) & ((int64_t)v6 - 1)) << 2));
        v9 = v8;
        while (v9 != -1) {
            v10 = (int64_t)v9 << 5;
            v11 = *(ptr_u *)v1;
            if (v5->f0x8_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = v5->f0x0_64;
            }
            v13 = v10 + (uint64_t)v11;
            if (*(uint32_u *)(v13 + 8) == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = *(uint64_u *)v13;
            }
            if ((uint32_t)_wcsicmp(v14, v12) /* likely */ != 0) goto continue_140393b0f;
            if (v9 == -1) break;
            v15 = *(uint64_u *)v1 + v10;
            goto L_b20;
        continue_140393b0f:
            v16 = *(uint32_u *)(v10 + *(uint64_u *)v1 + 24);
            v9 = v16;
        }
    }
    v15 = 0;
L_b20:
    v17 = v15 == 0 ? 0 : v15 + 16;
    local_30 = 0;
    v18 = local_38;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v19 = local_28;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_28 = 0;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if (v17 != 0) {
        if (a2 != NULL) {
            v20 = *(ptr_u *)v17;
            *(uint128_u *)a2 = *(uint128_u *)v20;
            a2->f0x10_32 = v20->f0x10_32;
        }
    }
    return v17 != 0;
}
