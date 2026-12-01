/* sub_140572440 @ 0x140572440
 * 406 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140572479 wcslen (import)
 *   0x1405724a6 sub_140324c10
 *   0x1405724c3 memcpy (import)
 *   0x1405724d9 sub_1402d9420
 *   0x140572535 _wcsicmp (import)
 *   0x140572562 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140572440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572440_0) == 84, "");

// 0x140572440 sub_140572440 (406 bytes)
// likely: the result (heuristic)
int32_t sub_140572440(struct s_140572440_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v5, v8, v9, v10, v11, v13;
    int32_t v4, v7;
    uint32_t v6, v12, v14;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_38 = 0;
    local_30 = v1;
    local_2c = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_38 = v2;
        v3 = v2;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v4 = a1->f0x50_32;
    if (v4 != 0) {
        v5 = a1->f0x48_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 64 : 0) | v5) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v4 - 1)) << 2));
        v7 = v6;
        while (v7 != -1) {
            v8 = (int64_t)v7 * 40;
            v9 = v8 + a1->f0x8_64;
            if (*(uint32_u *)(v9 + 8) == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = *(uint64_u *)v9;
            }
            if ((uint32_t)_wcsicmp(v10, (uint32_t)v1 != 0 ? v3 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_14057253f;
            if (v7 == -1) break;
            v11 = a1->f0x8_64 + v8;
            goto L_b16;
        continue_14057253f:
            v12 = *(uint32_u *)(a1->f0x8_64 + v8 + 32);
            v7 = v12;
        }
    }
    v11 = 0;
L_b16:
    v13 = v11 == 0 ? 0 : v11 + 16;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    if (v13 == 0) {
        v14 = 0;
    } else {
        *(uint16_u *)a3 = *(uint16_u *)v13;
        *(uint16_u *)a4 = *(uint16_u *)(v13 + 2);
        *(uint16_u *)a5 = *(uint16_u *)(v13 + 4);
        *(uint16_u *)a6 = *(uint16_u *)(v13 + 6);
        *(uint32_u *)(v13 + 8) = 1;
        v14 = 1;
    }
    return v14;
}
