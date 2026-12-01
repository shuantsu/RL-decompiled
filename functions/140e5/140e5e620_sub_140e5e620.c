/* sub_140e5e620 @ 0x140e5e620
 * 292 bytes, 9 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5e697 sub_140e29290
 *   0x140e5e6c3 sub_140324c10
 *   0x140e5e6e6 memcpy (import)
 *   0x140e5e6f9 sub_140346750
 *   0x140e5e70e sub_140324820
 *   0x140e5e723 sub_140324820
 *   0x140e5e731 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e5c170 u"PsySig"
 * globals:
 *   0x141e5c038 g_141e5c038 read|addr|indexed 1
 *   0x141e5c058 g_141e5c058 read|addr|indexed 1
 *   0x141e5c16c g_141e5c16c arg
 * interface:
 *   signature: void sub_140e5e620(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5e620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e620_1) == 104, "");

// 0x140e5e620 sub_140e5e620 (292 bytes)
// likely: that there is no result (heuristic)
void sub_140e5e620(uint64_t a1, struct s_140e5e620_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v7;
    void *v3;
    int32_t v5;
    uint8_t local_78[32];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0;
    local_28 = 0;
    v1 = 0;
    v2 = 0;
    do {
        *(uint8_t *)(local_78 + v2 + 64) = *(uint8_t *)(g_141e5c058 + (v1 & 3)) ^ *(uint8_t *)(g_141e5c038 + v2);
        v1 = v1 + 1;
        v2 = v2 + 1;
    } while (v2 != 32);
    sub_140e29290(&local_48, &local_38, (void *)a2 + 104, &g_141e5c16c);
    v3 = (void *)a2->f0x60_64;
    local_58 = 0;
    *(uint32_u *)local_50 = 7;
    *(uint32_u *)&local_50[4] = 7;
    v4 = sub_140324c10(0, 14, 8) /* likely */;
    local_58 = v4;
    v5 = *(uint32_u *)local_50;
    if (v5 != 0) {
        memcpy(v4, u"PsySig", (int64_t)v5 << 1) /* likely */;
    }
    sub_140346750(v3, &local_58, &local_48);
    *(uint64_u *)local_50 = 0;
    v6 = local_58;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    local_40 = 0;
    v7 = local_48;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
