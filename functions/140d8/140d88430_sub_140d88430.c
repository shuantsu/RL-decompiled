/* sub_140d88430 @ 0x140d88430
 * 349 bytes, 15 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d884a4 sub_140324c10
 *   0x140d884cf memcpy (import)
 *   0x140d884fd sub_1402d3fe0
 *   0x140d8852a (indirect)
 *   0x140d8853e sub_140324820
 *   0x140d88554 sub_140324820
 *   0x140d8856a sub_140324820
 *   0x140d8857a __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250fa10 g_14250fa10 read 8
 * interface:
 *   signature: void sub_140d88430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d88430_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d88430_2) == 66, "");

struct s_140d88430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d88430_1) == 12, "");

// 0x140d88430 sub_140d88430 (349 bytes)
// likely: that there is no result (heuristic)
void sub_140d88430(void *a1, struct s_140d88430_1 *a2, struct s_140d88430_2 *a3)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v7, v8, v9;
    uint32_t v5;
    uint64_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[8];

    local_a8 = (uint64_t)a3;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    if ((void *)&local_98 != a2) {
        v1 = a2->f0x8_32;
        *(uint32_u *)&local_90[4] = v1;
        *(uint32_u *)local_90 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_98 = v4;
            v5 = *(uint32_u *)local_90;
            v2 = v5 == 0;
            v3 = v5;
        }
        if (!v2) {
            if (a2->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a2->f0x0_64;
            }
            memcpy(v4, v6, (int64_t)v3 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_88 = a3->f0x0_64;
    *(uint128_u *)&local_88[8] = *(uint128_u *)((void *)a3 + 8);
    *(uint128_u *)&local_88[24] = *(uint128_u *)((void *)a3 + 24);
    *(uint64_u *)&local_88[40] = a3->f0x28_64;
    sub_1402d3fe0(local_58, (void *)a3 + 48);
    *(uint8_t *)local_48 = a3->f0x40_8;
    *(uint8_t *)&local_48[1] = a3->f0x41_8;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_14250fa10, a1 + 112, &local_98, 0) /* likely */;
    *(uint64_u *)&local_58[8] = 0;
    v7 = *(uint64_u *)local_58;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        *(uint64_u *)local_58 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v8 = local_98;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_98 = 0;
    }
    a3->f0x38_64 = 0;
    v9 = a3->f0x30_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a3->f0x30_64 = 0;
    }
    return;
}
