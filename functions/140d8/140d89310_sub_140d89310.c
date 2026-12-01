/* sub_140d89310 @ 0x140d89310
 * 284 bytes, 5 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d89397 sub_1402d3fe0
 *   0x140d893d0 (indirect)
 *   0x140d893e9 sub_140324820
 *   0x140d89400 sub_140324820
 *   0x140d89414 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250f8c8 g_14250f8c8 read 8
 * interface:
 *   signature: void sub_140d89310(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d89310_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89310_2) == 66, "");

// 0x140d89310 sub_140d89310 (284 bytes)
// likely: that there is no result (heuristic)
void sub_140d89310(void *a1, uint32_t a2, struct s_140d89310_2 *a3)
{
    uint64_t v1, v2;
    uint64_t local_88;
    uint32_t local_78;
    uint8_t local_70[48];
    uint8_t local_40[16];
    uint8_t local_30[8];

    local_88 = (uint64_t)a3;
    *(uint128_u *)local_70 = 0;
    *(uint128_u *)&local_70[16] = 0;
    *(uint128_u *)&local_70[32] = 0;
    *(uint128_u *)local_40 = 0;
    *(uint64_u *)local_30 = 0;
    local_78 = a2 != 0;
    *(uint64_u *)local_70 = a3->f0x0_64;
    *(uint128_u *)&local_70[8] = *(uint128_u *)((void *)a3 + 8);
    *(uint128_u *)&local_70[24] = *(uint128_u *)((void *)a3 + 24);
    *(uint64_u *)&local_70[40] = a3->f0x28_64;
    sub_1402d3fe0(local_40, (void *)a3 + 48);
    *(uint8_t *)local_30 = a3->f0x40_8;
    *(uint8_t *)&local_30[1] = a3->f0x41_8;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_14250f8c8, a1 + 1192, &local_78, 0) /* likely */;
    *(uint64_u *)&local_40[8] = 0;
    v1 = *(uint64_u *)local_40;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)local_40 = 0;
    }
    a3->f0x38_64 = 0;
    v2 = a3->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a3->f0x30_64 = 0;
    }
    return;
}
