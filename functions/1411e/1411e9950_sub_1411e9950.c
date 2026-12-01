/* sub_1411e9950 @ 0x1411e9950
 * 727 bytes, 28 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9963 __chkstk
 *   0x1411e99cd sub_1411ecc10
 *   0x1411e99f9 sub_1411ecbf0
 *   0x1411e9a0e sub_1411f1750
 *   0x1411e9a1d sub_1411eccb0
 *   0x1411e9a44 sub_1412083e0
 *   0x1411e9a7d sub_1411ee400
 *   0x1411e9a9d sub_1411ecc10
 *   0x1411e9ad1 sub_1411ecbf0
 *   0x1411e9ae6 sub_1411f1750
 *   0x1411e9af5 sub_1411eccb0
 *   0x1411e9b0a sub_1411ecbf0
 *   0x1411e9b1f sub_1411f1750
 *   0x1411e9b2e sub_1411eccb0
 *   0x1411e9b58 sub_1412083e0
 *   0x1411e9b89 sub_1412083e0
 *   0x1411e9bf5 sub_1412083e0
 *   0x1411e9c15 __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f65980 "lib(%lu)"
 *   0x141f65990 "reason(%lu)"
 *   0x141f659a0 "error:%08lX:%s:%s:%s"
 *   0x141f659b8 "err:%lx:%lx:%lx:%lx"
 * globals:
 *   0x142519fac g_142519fac arg
 *   0x142519fb0 g_142519fb0 read 8
 *   0x142519fb8 g_142519fb8 read 8
 *   0x142519fc0 g_142519fc0 read 4
 * interface:
 *   signature: void sub_1411e9950(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e9950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e9950_32) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e9950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e9950_33) == 16, "");

// 0x1411e9950 sub_1411e9950 (727 bytes)
// likely: that there is no result (heuristic)
void sub_1411e9950(uint32_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    bool v1;
    uint32_t v2, v6, v8, v12;
    uint64_t v3, v4, v7, v10, v11;
    struct s_1411e9950_32 *v5;
    struct s_1411e9950_33 *v9;
    void *v13;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1b0;
    uint8_t local_198[64];
    uint8_t local_158[256];

    if (a4 == 0) {
        return;
    }
    __chkstk();
    local_1c8 = a2;
    v1 = (int32_t)a1 < 0;
    if (v1) {
        v2 = 2;
    } else {
        v2 = (uint8_t)(a1 >> 23);
    }
    v3 = sub_1411ecc10(&g_142519fac, sub_1411e90d0);
    if (((uint32_t)v3 != 0 ? *(uint32_u *)&g_142519fc0 : 0) == 0) {
        sub_1412083e0(local_198, 64, "lib(%lu)", v2) /* likely */;
        v4 = (uint64_t)local_198;
    } else {
        local_1b0 = (uint32_t)(uint8_t)(v1 ? 2 : a1 >> 23) << 23;
        if ((uint32_t)sub_1411ecbf0() == 0) {
            sub_1412083e0(local_198, 64, "lib(%lu)", v2) /* likely */;
            v4 = (uint64_t)local_198;
        } else {
            v5 = (struct s_1411e9950_32 *)sub_1411f1750(*(uint64_u *)&g_142519fb8, &local_1b0) /* likely */;
            sub_1411eccb0(*(uint64_u *)&g_142519fb0);
            if (v5 == NULL) {
                sub_1412083e0(local_198, 64, "lib(%lu)", v2) /* likely */;
                v4 = (uint64_t)local_198;
            } else {
                v4 = v5->f0x8_64;
                if (v4 == 0) {
                    sub_1412083e0(local_198, 64, "lib(%lu)", v2) /* likely */;
                    v4 = (uint64_t)local_198;
                }
            }
        }
    }
    v6 = (((uint32_t)((int32_t)a1 >> 31) & 0x7f800000) + 0x7fffff) & a1;
    if ((int32_t)a1 > -1) {
        v7 = sub_1411ecc10(&g_142519fac, sub_1411e90d0);
        if (((uint32_t)v7 != 0 ? *(uint32_u *)&g_142519fc0 : 0) != 0) {
            v8 = a1 & 0x7fffff;
            local_1c0 = ((uint32_t)(uint8_t)(a1 >> 23) << 23) | v8;
            if ((uint32_t)sub_1411ecbf0() != 0) {
                v9 = (struct s_1411e9950_33 *)sub_1411f1750(*(uint64_u *)&g_142519fb8, &local_1c0) /* likely */;
                sub_1411eccb0(*(uint64_u *)&g_142519fb0);
                if (v9 != NULL) goto L_b16;
            }
            local_1c0 = v8;
            if ((uint32_t)sub_1411ecbf0() == 0) goto L_b17;
            v9 = (struct s_1411e9950_33 *)sub_1411f1750(*(uint64_u *)&g_142519fb8, &local_1c0) /* likely */;
            sub_1411eccb0(*(uint64_u *)&g_142519fb0);
            if (v9 == NULL) goto L_b17;
        L_b16:
            v10 = v9->f0x8_64;
            if (v10 != 0) goto L_b19;
        }
    } else if ((uint32_t)sub_1411ee400(v6, local_158, 256) /* likely */ != 0) {
        v10 = (uint64_t)local_158;
        goto L_b19;
    }
L_b17:
    sub_1412083e0(local_158, 256, "reason(%lu)", v6) /* likely */;
    v10 = (uint64_t)local_158;
L_b19:
    v11 = a1;
    sub_1412083e0(a3, a4, "error:%08lX:%s:%s:%s", v11, v4, local_1c8, v10) /* likely */;
    v12 = 0;
    v13 = a3;
    while (*(uint8_t *)v13 != 0) {
        if (v12 > 0x7fffffff) break;
        v13 = v13 + 1;
        v12 = v12 + 1;
    }
    if ((v12 & 0x7fffffff) == a4 - 1) {
        sub_1412083e0(a3, a4, "err:%lx:%lx:%lx:%lx", v11, v2, 0, v6) /* likely */;
    }
    return;
}
