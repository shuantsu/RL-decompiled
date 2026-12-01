/* sub_1412aeb90 @ 0x1412aeb90
 * 715 bytes, 21 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412aebaa __chkstk
 *   0x1412aec31 memcmp (import)
 *   0x1412aec8b sub_1412ace10
 *   0x1412aece1 sub_1411f8750
 *   0x1412aecf2 sub_1411f8690
 *   0x1412aed0c sub_1411f7d90
 *   0x1412aed25 sub_1411f7dd0
 *   0x1412aed3e sub_1411f7dd0
 *   0x1412aed56 sub_1411f7dd0
 *   0x1412aed72 sub_1411f7bf0
 *   0x1412aed86 sub_1412b10a0
 *   0x1412aed9e sub_1412ac6c0
 *   0x1412aedaf sub_1412aa7a0
 *   0x1412aedc1 sub_1412aaa20
 *   0x1412aedd4 sub_1412aaa20
 *   0x1412aede5 sub_1412ac100
 *   0x1412aedf3 sub_1412ac100
 *   0x1412aee16 sub_14000b770
 *   0x1412aee24 sub_1411f87a0
 *   0x1412aee2c sub_1411f85e0
 *   0x1412aee42 __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f7c7e0 "SHA512"
 * globals:
 *   0x141fc2970 g_141fc2970 arg
 * interface:
 *   signature: i32@rax sub_1412aeb90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412aeb90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[63];
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412aeb90_2) == 64, "");

struct s_1412ace10_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412aeb90 sub_1412aeb90 (715 bytes)
// likely: the result (heuristic)
int32_t sub_1412aeb90(uint64_t a1, uint64_t a2, struct s_1412aeb90_2 *a3, struct s_1412ace10_1 *a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1, v7, v8;
    uint64_t v2, v3, v6;
    int64_t v4;
    int32_t v5;
    struct s_1411f87a0_0 *v9;
    struct s_1411f7bf0_0 *v10;
    uint32_t v11;
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_258;
    uint8_t local_230[40];
    uint8_t local_208[48];
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[40];
    uint8_t local_110[40];
    uint8_t local_e8[48];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint8_t local_99;
    uint8_t local_98[64];

    __chkstk();
    v1 = a3->f0x3f_8;
    v2 = a6;
    v3 = a5;
    local_260 = a2;
    local_268 = v2;
    local_b8 = 0x5cf5d3ed;
    local_b4 = 0x5812631a;
    local_b0 = 0xa2f79cd6;
    *(uint32_u *)local_ac = 0x14def9de;
    if (v1 > 16) {
        return 0;
    }
    if (v1 == 16) {
        if ((uint32_t)memcmp((void *)a3 + 48, &g_141fc2970, 15) /* likely */ != 0) {
            return 0;
        }
        v4 = 15;
        v5 = 15;
        do {
            v6 = (uint64_t)&local_b8 + v4;
            v7 = *(uint8_t *)((void *)a3 + 32 - (uint64_t)&local_ac[3] + v6 + 15);
            v8 = *(uint8_t *)v6;
            if (v7 < v8) break;
            if (v7 > v8) {
                return 0;
            }
            v5 = v5 - 1;
            v4 = v4 - 1;
        } while (v4 > -1);
        if (v5 < 0) {
            return 0;
        }
        v2 = local_268;
    }
    if ((uint32_t)sub_1412ace10(&local_1d8, a4) != 0) {
        return 0;
    }
    local_1d8 = -local_1d8;
    local_1d4 = -local_1d4;
    local_1d0 = -local_1d0;
    local_1cc = -local_1cc;
    local_1c8 = -local_1c8;
    local_1c4 = -local_1c4;
    local_1c0 = -local_1c0;
    local_1bc = -local_1bc;
    local_1b8 = -local_1b8;
    local_1b4 = -local_1b4;
    local_160 = -local_160;
    local_15c = -local_15c;
    local_158 = -local_158;
    local_154 = -local_154;
    local_150 = -local_150;
    local_14c = -local_14c;
    local_148 = -local_148;
    local_144 = -local_144;
    local_140 = -local_140;
    local_13c = -local_13c;
    v9 = (struct s_1411f87a0_0 *)sub_1411f8750(v3, "SHA512", v2);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v10 == NULL) {
        v11 = 0;
    } else if ((uint32_t)sub_1411f7d90(v10, v9, 0) == 0) {
        v11 = 0;
    } else if ((uint32_t)sub_1411f7dd0(v10, a3, 32) == 0) {
        v11 = 0;
    } else if ((uint32_t)sub_1411f7dd0(v10, a4, 32) == 0) {
        v11 = 0;
    } else if ((uint32_t)sub_1411f7dd0(v10, a1, local_260) == 0) {
        v11 = 0;
    } else if ((uint32_t)sub_1411f7bf0(v10, local_98, &local_268) == 0) {
        v11 = 0;
    } else {
        sub_1412b10a0(local_98);
        sub_1412ac6c0(local_138, local_98, &local_1d8, (void *)a3 + 32);
        sub_1412aa7a0(&local_258, local_e8);
        sub_1412aaa20(local_208, local_138, &local_258);
        sub_1412aaa20(local_230, local_110, &local_258);
        sub_1412ac100(&local_b8, local_230);
        sub_1412ac100(&local_258, local_208);
        local_99 = local_99 ^ (local_258 << 7);
        v11 = (uint32_t)sub_14000b770(&local_b8, a3, 32) == 0;
    }
    sub_1411f87a0(v9);
    sub_1411f85e0(v10);
    return v11;
}
