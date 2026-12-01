/* sub_1403e4290 @ 0x1403e4290
 * 337 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bdc90, unwind sub_1419bdcc0
 * calls:
 *   0x1403e42dc sub_140396550
 *   0x1403e4310 ShellExecuteW (import)
 *   0x1403e433b sub_140395de0
 *   0x1403e4372 sub_140324820
 *   0x1403e43a6 sub_140324820
 *   0x1403e43c0 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b79c58 u"LaunchURL %s %s"
 *   0x141b79c80 u"open"
 *   0x141b79c90 u"Core"
 *   0x141b79ca0 u"UrlFailed"
 * globals:
 *   0x141b79c54 g_141b79c54 addr
 *   0x141b79c78 g_141b79c78 stored
 *   0x141b79c7c g_141b79c7c addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1403e4290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e4290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e4290_2) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e4290 sub_1403e4290 (337 bytes)
// likely: the result (heuristic)
int32_t sub_1403e4290(void *a1, uint64_t a2, struct s_1403e4290_2 *a3)
{
    bool v1;
    int64_t v2;
    uint32_t v3, v4, v9;
    uint64_t v5, v6, v7, v8, v10;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = a2 != 0;
    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"LaunchURL %s %s", a1, v1 ? a2 : (uint64_t)&g_141b79c54) /* likely */;
    v2 = ShellExecuteW(0, u"open", a1, v1 ? a2 : (uint64_t)&g_141b79c7c, &g_141b79c78, 1) /* likely */;
    if (a3 == NULL) {
        v3 = 1;
    } else {
        if (v2 > 32) {
            local_28 = 0;
            local_20 = 0;
            v4 = 2;
            v5 = (uint64_t)&local_28;
            v6 = 0;
        } else {
            v5 = sub_140395de0(&local_18, u"UrlFailed", u"Core", 0);
            v4 = 1;
            v6 = local_28;
        }
        shadow_0 = v4;
        if ((uint64_t)a3 != v5) {
            v7 = a3->f0x0_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            a3->f0x0_64 = *(uint64_u *)v5;
            *(uint64_u *)v5 = 0;
            v8 = v5 + 8;
            a3->f0x8_32 = *(uint32_u *)v8;
            a3->f0xc_32 = *(uint32_u *)(v5 + 12);
            *(uint64_u *)v8 = 0;
            v6 = local_28;
        }
        if (((uint8_t)v4 & 2) != 0) {
            v9 = v4 & 0xfffffffd;
            shadow_0 = v9;
            if (v6 == 0) {
                v4 = v9;
            } else {
                sub_140324820(v6) /* likely */;
                v4 = v9;
            }
        }
        if (((uint8_t)v4 & 1) != 0) {
            local_10 = 0;
            v10 = local_18;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
        }
        v3 = 0;
    }
    return v3;
}
