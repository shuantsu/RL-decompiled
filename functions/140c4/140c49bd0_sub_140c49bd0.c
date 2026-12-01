/* sub_140c49bd0 @ 0x140c49bd0
 * 330 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c49bfc sub_1416d7600
 *   0x140c49c1b sub_140396550
 *   0x140c49c25 sub_1416d7530
 *   0x140c49c36 sub_1416d7920
 *   0x140c49c68 sub_1403a0380
 *   0x140c49c84 sub_1402d2af0
 *   0x140c49cb2 sub_140bdab50
 *   0x140c49cf1 sub_14038f780
 *   0x140c49cf6 sub_1416da5d0
 *   0x140c49d0d __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d8c2c0 u"Unable to initialize libcurl with error code: %d"
 *   0x141d8c328 "%s (%s) curl-%s %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142300488 g_142300488 read|write 8
 *   0x142300490 g_142300490 write 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250b430 g_14250b430 arg
 * interface:
 *   signature: i64@rax sub_140c49bd0()  [parameters at least these (a call without a summary may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c49bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49bd0_32) == 48, "");

struct s_140c49bd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49bd0_33) == 12, "");

struct s_140c49bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49bd0_34) == 144, "");

// 0x140c49bd0 sub_140c49bd0 (330 bytes)
// likely: the result (heuristic)
uint64_t sub_140c49bd0(void)
{
    uint32_t v1;
    struct s_140c49bd0_32 *v2;
    uint64_t v3, v4, v5, v7, v9;
    struct s_140c49bd0_33 *v6;
    void *v8;
    uint8_t local_e8[64];
    uint8_t local_a8[4];
    uint8_t local_a4[132];
    uint64_t local_20;

    if (*(uint64_u *)&g_142300488 != 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_e8;
    }
    v1 = (uint32_t)sub_1416d7600(3);
    if (v1 == 0) {
        *(uint64_u *)&g_142300490 = sub_1416d7530();
        v2 = (struct s_140c49bd0_32 *)sub_1416d7920();
        if (v2 != NULL) {
            v3 = v2->f0x28_64;
            v4 = v2->f0x18_64;
            v5 = v2->f0x8_64;
            v6 = (struct s_140c49bd0_33 *)sub_1403a0380();
            if (v6->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = v6->f0x0_64;
            }
            sub_140bdab50(&g_14250b430, 256, "%s (%s) curl-%s %s", *(uint64_u *)(sub_1402d2af0(local_a8, v7) + 136), v4, v5, v3) /* likely */;
            v8 = (void *)local_20;
            if (v8 != NULL) {
                *(uint8_t *)v8 = 0;
                if (local_20 != (uint64_t)local_a4) {
                    sub_14038f780();
                }
            }
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Unable to initialize libcurl with error code: %d", v1) /* likely */;
    }
    v9 = sub_1416da5d0();
    *(uint64_u *)&g_142300488 = v9;
    return v9;
}
