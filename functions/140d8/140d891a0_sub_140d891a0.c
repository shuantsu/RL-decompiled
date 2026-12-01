/* sub_140d891a0 @ 0x140d891a0
 * 364 bytes, 15 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d89220 sub_140324c10
 *   0x140d8924b memcpy (import)
 *   0x140d89279 sub_1402d3fe0
 *   0x140d892a9 (indirect)
 *   0x140d892bd sub_140324820
 *   0x140d892d3 sub_140324820
 *   0x140d892e9 sub_140324820
 *   0x140d892f9 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f7a8 g_14250f7a8 read 8
 * interface:
 *   signature: void sub_140d891a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d891a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d891a0_3) == 66, "");

struct s_140d891a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d891a0_2) == 12, "");

// 0x140d891a0 sub_140d891a0 (364 bytes)
// likely: that there is no result (heuristic)
void sub_140d891a0(void *a1, uint32_t a2, struct s_140d891a0_2 *a3, struct s_140d891a0_3 *a4)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v7, v8, v9;
    uint32_t v5;
    uint64_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[48];
    uint8_t local_50[16];
    uint8_t local_40[8];

    local_a8 = (uint64_t)a4;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint128_u *)local_80 = 0;
    *(uint128_u *)&local_80[16] = 0;
    *(uint128_u *)&local_80[32] = 0;
    *(uint128_u *)local_50 = 0;
    *(uint64_u *)local_40 = 0;
    local_98 = a2 != 0;
    if ((void *)&local_90 != a3) {
        v1 = a3->f0x8_32;
        *(uint32_u *)&local_88[4] = v1;
        *(uint32_u *)local_88 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_90 = v4;
            v5 = *(uint32_u *)local_88;
            v2 = v5 == 0;
            v3 = v5;
        }
        if (!v2) {
            if (a3->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a3->f0x0_64;
            }
            memcpy(v4, v6, (int64_t)v3 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_80 = a4->f0x0_64;
    *(uint128_u *)&local_80[8] = *(uint128_u *)((void *)a4 + 8);
    *(uint128_u *)&local_80[24] = *(uint128_u *)((void *)a4 + 24);
    *(uint64_u *)&local_80[40] = a4->f0x28_64;
    sub_1402d3fe0(local_50, (void *)a4 + 48);
    *(uint8_t *)local_40 = a4->f0x40_8;
    *(uint8_t *)&local_40[1] = a4->f0x41_8;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_14250f7a8, a1 + 1064, &local_98, 0) /* likely */;
    *(uint64_u *)&local_50[8] = 0;
    v7 = *(uint64_u *)local_50;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        *(uint64_u *)local_50 = 0;
    }
    *(uint64_u *)local_88 = 0;
    v8 = local_90;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_90 = 0;
    }
    a4->f0x38_64 = 0;
    v9 = a4->f0x30_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a4->f0x30_64 = 0;
    }
    return;
}
