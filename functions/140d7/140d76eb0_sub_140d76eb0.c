/* sub_140d76eb0 @ 0x140d76eb0
 * 553 bytes, 20 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d76efe sub_1402ede50
 *   0x140d76f2a sub_1403963c0
 *   0x140d76f3f sub_140324820
 *   0x140d76f81 EOS_EpicAccountId_ToString (import)
 *   0x140d76f90 sub_140312940
 *   0x140d76fe4 sub_140324c10
 *   0x140d7700c memcpy (import)
 *   0x140d77040 sub_1402d3fe0
 *   0x140d77058 sub_140324820
 *   0x140d7706e sub_140467610
 *   0x140d7707d sub_140c46840
 *   0x140d77092 sub_140324820
 *   0x140d770a9 sub_140324820
 *   0x140d770b6 sub_140d7c8f0
 *   0x140d770c2 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e280b0 u"OnHttpResponse_BlockedPlayer - Couldn't unblock a player for..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d76eb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ede50_0; /* likely: accessed elsewhere (types.h) */

struct s_140d76eb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d76eb0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d76eb0 sub_140d76eb0 (553 bytes)
// likely: that there is no result (heuristic)
void sub_140d76eb0(void *a1, uint64_t a2, uint64_t a3, struct s_1402ede50_0 *a4)
{
    struct s_140d76eb0_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v9;
    int32_t v4;
    uint32_t v7;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint8_t local_118[48];
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint64_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48;

    local_140 = a3;
    local_148 = 0;
    if (a4 == NULL) {
        sub_140d7c8f0(a1, a2, &local_140, a4) /* likely */;
    } else {
        v1 = (struct s_140d76eb0_32 *)sub_1402ede50(a4, &local_140);
        if (v1->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"OnHttpResponse_BlockedPlayer - Couldn't unblock a player for LocalUserNum %d (error: %s)", (uint32_t)a2, v2) /* likely */;
        local_138 = 0;
        v3 = local_140;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        *(uint128_u *)local_c8 = 0;
        local_b8 = 0;
        local_a8 = 0;
        *(uint128_u *)local_98 = 0;
        *(uint128_u *)local_88 = 0;
        local_78 = 0;
        local_68 = 0;
        local_58 = 0;
        local_48 = 0;
        local_148 = 33;
        EOS_EpicAccountId_ToString(a3, &local_68, &local_148) /* likely */;
        sub_140312940(&local_130, &local_68);
        *(uint128_u *)local_118 = 0;
        *(uint128_u *)&local_118[16] = 0;
        *(uint128_u *)&local_118[32] = 0;
        *(uint128_u *)local_e8 = 0;
        *(uint64_u *)local_d8 = 0;
        local_148 = 3;
        v4 = *(uint32_u *)local_128;
        *(uint32_u *)&local_e8[12] = v4;
        *(uint32_u *)&local_e8[8] = v4;
        v5 = *(uint64_u *)local_e8;
        if (v5 != 0 || v4 >= 1) {
            v6 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
            *(uint64_u *)local_e8 = v6;
            v7 = *(uint32_u *)local_128;
            v5 = v6;
        } else {
            v7 = v4;
            v6 = 0;
        }
        if (v4 != 0) {
            memcpy(v6, v7 != 0 ? local_130 : (uint64_t)&g_141a682c0, (int64_t)v4 << 1) /* likely */;
        }
        *(uint8_t *)local_d8 = 11;
        *(uint64_u *)&local_c8[8] = 0;
        local_b8 = *(uint128_u *)&local_118[8];
        local_a8 = *(uint128_u *)&local_118[24];
        *(uint64_u *)local_98 = 0;
        sub_1402d3fe0(&local_98[8], local_e8);
        *(uint8_t *)&local_88[8] = 11;
        *(uint8_t *)&local_88[9] = *(uint8_t *)&local_d8[1];
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        local_78 = (uint64_t)a4;
        sub_140c46840(a1, sub_140467610(&local_140, a1 + 568), local_c8) /* likely */;
        *(uint64_u *)local_128 = 0;
        v8 = local_130;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_130 = 0;
        }
        *(uint64_u *)local_88 = 0;
        v9 = *(uint64_u *)&local_98[8];
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    return;
}
