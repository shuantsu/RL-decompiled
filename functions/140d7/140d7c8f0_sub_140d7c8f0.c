/* sub_140d7c8f0 @ 0x140d7c8f0
 * 697 bytes, 24 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4230
 * calls:
 *   0x140d7c94b EOS_EpicAccountId_ToString (import)
 *   0x140d7c95a sub_140312940
 *   0x140d7c9ca sub_140324c10
 *   0x140d7c9f7 memcpy (import)
 *   0x140d7ca2c sub_1402d3fe0
 *   0x140d7ca44 sub_140324820
 *   0x140d7caaa sub_140d7fdc0
 *   0x140d7cab4 sub_1403378d0
 *   0x140d7cac8 sub_1402ea820
 *   0x140d7cadd sub_140467610
 *   0x140d7caec sub_140c46840
 *   0x140d7caff sub_140324820
 *   0x140d7cb17 sub_140324820
 *   0x140d7cb24 __security_check_cookie
 *   0x140d7cb59 sub_1402ec4a0
 *   0x140d7cb78 sub_14030d350
 *   0x140d7cb91 sub_140467610
 *   0x140d7cb9f sub_140c46840
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250fc00 g_14250fc00 read 8
 *   0x14250fc38 g_14250fc38 addr
 *   0x14250fc40 g_14250fc40 read 8
 *   0x14250fc48 g_14250fc48 read 8
 *   0x14250fca0 g_14250fca0 arg
 * interface:
 *   signature: void sub_140d7c8f0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7c8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7c8f0_32) == 144, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d7c8f0 sub_140d7c8f0 (697 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140d7c8f0(void *a1, uint8_t a2, void *a3, void *a4)
{
    int32_t v1, v5, v9;
    uint64_t v2, v3, v6, v10, v12, v13, v15, v16;
    uint32_t v4, v7, v14;
    void *v8, *v11;
    uint8_t local_138[8];
    uint64_t local_128;
    uint8_t local_120[8];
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

    *(uint32_u *)local_138 = 0;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    EOS_EpicAccountId_ToString(*(uint64_u *)a3, &local_68, local_138, a4, 33) /* likely */;
    sub_140312940(&local_128, &local_68);
    *(uint128_u *)local_c8 = 0;
    local_b8 = 0;
    local_a8 = 0;
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)local_88 = 0;
    local_78 = 0;
    *(uint128_u *)local_118 = 0;
    *(uint128_u *)&local_118[16] = 0;
    *(uint128_u *)&local_118[32] = 0;
    *(uint128_u *)local_e8 = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)local_138 = 3;
    v1 = *(uint32_u *)local_120;
    *(uint32_u *)&local_e8[12] = v1;
    *(uint32_u *)&local_e8[8] = v1;
    v2 = *(uint64_u *)local_e8;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        *(uint64_u *)local_e8 = v3;
        v4 = *(uint32_u *)local_120;
        v2 = v3;
    } else {
        v4 = v1;
        v3 = 0;
    }
    if (v1 != 0) {
        memcpy(v3, v4 != 0 ? local_128 : (uint64_t)&g_141a682c0, (int64_t)v1 << 1) /* likely */;
    }
    *(uint8_t *)local_d8 = 11;
    *(uint64_u *)&local_c8[8] = 0;
    local_b8 = *(uint128_u *)&local_118[8];
    local_a8 = *(uint128_u *)&local_118[24];
    *(uint64_u *)local_98 = 0;
    sub_1402d3fe0(&local_98[8], local_e8);
    *(uint8_t *)&local_88[8] = 11;
    *(uint8_t *)&local_88[9] = *(uint8_t *)&local_d8[1];
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    v5 = *(uint64_u *)&g_14250fc48;
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14250fc40;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)&g_14250fc38 : 0) | v6) + ((((int64_t)v5 - 1) & (uint64_t)a2) << 2));
        v8 = *(ptr_u *)&g_14250fc00;
        v9 = v7;
        while (v9 != -1) {
            v10 = ((int64_t)v9 << 5) + (uint64_t)v8;
            if (*(uint32_u *)v10 != a2) goto continue_140d7caa2;
            v11 = (void *)(v10 == 0 ? 0 : v10 + 8);
            if (v11 == NULL) break;
            v12 = sub_1402ec4a0(&g_14250fca0, *(uint64_u *)a3);
            if (v12 == 0) {
                v13 = 0;
            } else {
                v13 = *(uint64_u *)v12;
            }
            *(uint64_u *)local_138 = v13;
            if ((int32_t)sub_14030d350(v11, local_138) < 1) goto L_b13;
            sub_140c46840(a1, sub_140467610(local_138, a1 + 536), 0) /* likely */;
            goto L_b13;
        continue_140d7caa2:
            v14 = *(uint32_u *)(v10 + 24);
            v9 = v14;
        }
    }
    local_78 = sub_1402ea820(*(uint64_u *)(sub_1403378d0(sub_140d7fdc0(), 0) + 136), 0, 0xffffffff);
L_b13:
    sub_140c46840(a1, sub_140467610(local_138, a1 + 568), local_c8) /* likely */;
    *(uint64_u *)local_88 = 0;
    v15 = *(uint64_u *)&local_98[8];
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        *(uint64_u *)&local_98[8] = 0;
    }
    *(uint64_u *)local_120 = 0;
    v16 = local_128;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
