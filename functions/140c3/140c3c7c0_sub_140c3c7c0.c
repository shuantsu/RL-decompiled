/* sub_140c3c7c0 @ 0x140c3c7c0
 * 267 bytes, 5 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3c841 sub_1402d3fe0
 *   0x140c3c865 sub_140bdac20
 *   0x140c3c87e sub_140be26d0
 *   0x140c3c893 sub_140324820
 *   0x140c3c8a6 sub_140324820
 *   0x140c3c8b3 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140c3c7c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3c7c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[22];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c7c0_1) == 185, "");

// 0x140c3c7c0 sub_140c3c7c0 (267 bytes)
// likely: that there is no result (heuristic)
void sub_140c3c7c0(void *a1, struct s_140c3c7c0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint64_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint8_t local_90;
    uint8_t local_88[48];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_38;

    v1 = a2->f0xb8_8;
    local_e8 = (uint64_t)local_d8;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[16] = 0;
    *(uint128_u *)&local_d8[32] = 0;
    *(uint128_u *)local_a8 = 0;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)local_d8 = a2->f0x60_64;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)((void *)a2 + 104);
    *(uint128_u *)&local_d8[24] = *(uint128_u *)((void *)a2 + 120);
    *(uint64_u *)&local_d8[40] = a2->f0x88_64;
    sub_1402d3fe0(local_a8, (void *)a2 + 144);
    *(uint8_t *)local_98 = a2->f0xa0_8;
    *(uint8_t *)&local_98[1] = a2->f0xa1_8;
    local_90 = v1;
    sub_140bdac20(local_88, local_d8);
    local_38 = (uint64_t)a2;
    sub_140be26d0(a1 + 112, &local_e8, local_88, 0);
    local_50 = 0;
    v2 = local_58;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    *(uint64_u *)&local_a8[8] = 0;
    v3 = *(uint64_u *)local_a8;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
