/* sub_140d2d160 @ 0x140d2d160
 * 640 bytes, 22 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2d1a0 sub_14039caf0
 *   0x140d2d1b3 sub_140397280
 *   0x140d2d1e8 sub_140b65e20
 *   0x140d2d206 sub_140467610
 *   0x140d2d219 sub_140c46840
 *   0x140d2d234 sub_14039caf0
 *   0x140d2d24d sub_140397080
 *   0x140d2d272 sub_1406c8cc0
 *   0x140d2d27a sub_1403ada40
 *   0x140d2d2a6 sub_1403b9410
 *   0x140d2d2e1 sub_140324c10
 *   0x140d2d30a memcpy (import)
 *   0x140d2d34f sub_140324c10
 *   0x140d2d36c memcpy (import)
 *   0x140d2d37c sub_140467610
 *   0x140d2d38b sub_140c46840
 *   0x140d2d39e sub_140324820
 *   0x140d2d3b1 sub_140324820
 *   0x140d2d3c3 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e135e0 u"+connect_lobby "
 *   0x141e13600 u"-SteamConnectIP="
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i32@rax sub_140d2d160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2d160_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d2d160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[2288];
    uint64_t f0x9b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2d160_0) == 2488, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140d2d160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2d160_32) == 328, "");

// 0x140d2d160 sub_140d2d160 (640 bytes)
// likely: the result (heuristic)
int32_t sub_140d2d160(struct s_140d2d160_0 *a1)
{
    uint64_t v1, v3, v9, v10, v13;
    struct s_140467610_0 *v2;
    uint32_t v4;
    struct s_1403b9410_0 *v5;
    struct s_1403b9410_1 *v6;
    struct s_140d2d160_32 *v7;
    int32_t v8, v11;
    void *v12;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (a1->f0x9b0_64 == 0) {
        return 1;
    }
    local_b8 = 0;
    if ((uint32_t)sub_140397180(sub_14039caf0(), u"+connect_lobby ", &local_b8) != 0) {
        v1 = local_b8;
        if (v1 != 0) {
            local_78 = 0;
            local_68 = 0;
            local_58 = 0;
            *(uint128_u *)local_48 = 0;
            *(uint128_u *)local_38 = 0;
            *(uint128_u *)local_88 = 0;
            *(uint64_u *)local_88 = v1;
            sub_140b65e20(local_88);
            *(uint32_u *)&local_38[8] = 1;
            v2 = (struct s_140467610_0 *)sub_140467610(&local_c8, a1->f0x9b0_64 + 240);
            sub_140c46840(a1->f0x9b0_64, v2, local_88) /* likely */;
            *(uint64_u *)&local_48[8] = 0;
            v3 = *(uint64_u *)local_48;
            goto L_b15;
        }
    }
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    if ((uint32_t)sub_140397080(sub_14039caf0(), u"-SteamConnectIP=", &local_d8, 1) != 0 && (v4 = *(uint32_u *)local_d0, (v4 == 0 ? 0 : v4 - 1) != 0)) {
        local_c8 = 0;
        v5 = (struct s_1403b9410_0 *)sub_1406c8cc0();
        v6 = (struct s_1403b9410_1 *)sub_1403ada40();
        v7 = (struct s_140d2d160_32 *)sub_1403b9410(v5, v6, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        if ((void *)&v7->f0x138_64 != &local_d8) {
            v8 = *(uint32_u *)local_d0;
            v7->f0x144_32 = v8;
            v7->f0x140_32 = v8;
            v9 = v7->f0x138_64;
            if (v9 != 0 || v8 >= 1) {
                v10 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
                v7->f0x138_64 = v10;
            } else {
                v10 = 0;
            }
            v11 = v7->f0x140_32;
            if (v11 != 0) {
                memcpy(v10, *(uint32_u *)local_d0 != 0 ? local_d8 : (uint64_t)&g_141a682c0, (int64_t)v11 << 1) /* likely */;
            }
        }
        v12 = (void *)a1->f0xb8_64;
        *(uint128_u *)local_b0 = 0;
        *(uint128_u *)local_a0 = 0;
        *(ptr_u *)local_b0 = v7;
        *(uint64_u *)&local_b0[8] = local_c0;
        *(uint64_u *)&local_a0[8] = 0;
        sub_140c46840(v12, sub_140467610(&local_c8, v12 + 344), local_b0) /* likely */;
        *(uint64_u *)&local_a0[8] = 0;
        v13 = *(uint64_u *)local_a0;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    }
    *(uint64_u *)local_d0 = 0;
    v3 = local_d8;
L_b15:
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return 1;
}
