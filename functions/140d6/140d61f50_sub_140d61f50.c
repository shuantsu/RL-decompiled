/* sub_140d61f50 @ 0x140d61f50
 * 488 bytes, 15 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d61fd1 EOS_EpicAccountId_ToString (import)
 *   0x140d61fe0 sub_140312940
 *   0x140d62013 sub_140324c10
 *   0x140d62040 memcpy (import)
 *   0x140d62055 sub_140324820
 *   0x140d620ae sub_1402d3fe0
 *   0x140d620c7 sub_140312940
 *   0x140d620e2 sub_140d891a0
 *   0x140d620f7 sub_140324820
 *   0x140d62105 sub_140324820
 *   0x140d62112 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d61f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d61f50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61f50_1) == 40, "");

// 0x140d61f50 sub_140d61f50 (488 bytes)
// likely: that there is no result (heuristic)
void sub_140d61f50(void *a1, struct s_140d61f50_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v6, v8;
    int32_t v3;
    uint32_t v5;
    void *v7;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_108[48];
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint64_t local_b8;
    uint128_t local_b0;
    uint128_t local_a0;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[8];
    uint128_t local_70;
    uint128_t local_60;
    uint8_t local_50;

    *(uint128_u *)local_108 = 0;
    *(uint128_u *)&local_108[16] = 0;
    *(uint128_u *)&local_108[32] = 0;
    *(uint128_u *)local_d8 = 0;
    *(uint64_u *)local_c8 = 0;
    if (a2->f0x0_32 != 0) {
        v1 = *(uint8_t *)local_c8;
        v2 = *(uint64_u *)local_d8;
    } else {
        local_70 = 0;
        local_60 = 0;
        local_50 = 0;
        *(uint32_u *)local_118 = 33;
        EOS_EpicAccountId_ToString(a2->f0x18_64, &local_70, local_118) /* likely */;
        sub_140312940(&local_128, &local_70);
        v3 = *(uint32_u *)local_120;
        *(uint32_u *)&local_d8[12] = v3;
        *(uint32_u *)&local_d8[8] = v3;
        v2 = *(uint64_u *)local_d8;
        if (v2 != 0 || v3 >= 1) {
            v4 = sub_140324c10(v2, (uint32_t)(v3 << 1), 8) /* likely */;
            *(uint64_u *)local_d8 = v4;
            v5 = *(uint32_u *)local_120;
            v2 = v4;
        } else {
            v5 = v3;
            v4 = 0;
        }
        if (v3 != 0) {
            memcpy(v4, v5 != 0 ? local_128 : (uint64_t)&g_141a682c0, (int64_t)v3 << 1) /* likely */;
        }
        *(uint64_u *)local_120 = 0;
        v6 = local_128;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        *(uint8_t *)local_c8 = 11;
        v1 = 11;
    }
    v7 = *(ptr_u *)a1;
    *(ptr_u *)local_118 = &local_b8;
    local_88 = 0;
    *(uint64_u *)local_78 = 0;
    local_b8 = 0;
    local_b0 = *(uint128_u *)&local_108[8];
    local_a0 = *(uint128_u *)&local_108[24];
    local_90 = 0;
    sub_1402d3fe0(&local_88, local_d8);
    *(uint8_t *)local_78 = v1;
    *(uint8_t *)&local_78[1] = *(uint8_t *)&local_c8[1];
    sub_140312940(&local_128, a2->f0x20_64);
    sub_140d891a0(v7, a2->f0x0_32 == 0, &local_128, &local_b8);
    *(uint64_u *)local_120 = 0;
    v8 = local_128;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
