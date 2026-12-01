/* sub_140de60f0 @ 0x140de60f0
 * 446 bytes, 10 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f76c0
 * calls:
 *   0x140de6163 (indirect)
 *   0x140de61a0 (indirect)
 *   0x140de61a9 sub_140e33400
 *   0x140de621e sub_1402d3fe0
 *   0x140de625d sub_1402d3fe0
 *   0x140de6272 sub_140324820
 *   0x140de6285 sub_140324820
 *   0x140de6292 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de60f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de60f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de60f0_2) == 66, "");

struct s_140de60f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de60f0_1) == 48, "");

struct s_140de60f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de60f0_32) == 66, "");

// 0x140de60f0 sub_140de60f0 (446 bytes)
// likely: that there is no result (heuristic)
void sub_140de60f0(void *a1, struct s_140de60f0_1 *a2, struct s_140de60f0_2 *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v9, v12, v13;
    struct s_140de60f0_32 *v6;
    uint8_t v7, v8, v10, v11;
    uint8_t local_e8[48];
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v6 = (struct s_140de60f0_32 *)sub_140e33400(a1 + 112, v3 != 0 ? v3 : (uint64_t)&local_88);
    if (v6 != NULL) {
        *(uint128_u *)local_e8 = 0;
        *(uint128_u *)&local_e8[16] = 0;
        *(uint128_u *)&local_e8[32] = 0;
        *(uint128_u *)local_b8 = 0;
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)local_e8 = v6->f0x0_64;
        *(uint128_u *)&local_e8[8] = *(uint128_u *)((void *)v6 + 8);
        *(uint128_u *)&local_e8[24] = *(uint128_u *)((void *)v6 + 24);
        *(uint64_u *)&local_e8[40] = v6->f0x28_64;
        sub_1402d3fe0(local_b8, (void *)v6 + 48);
        v7 = v6->f0x40_8;
        *(uint8_t *)local_a8 = v7;
        v8 = v6->f0x41_8;
        *(uint8_t *)&local_a8[1] = v8;
        v9 = *(uint64_u *)local_e8;
        v10 = v7;
        v11 = v8;
    } else {
        *(uint128_u *)local_e8 = 0;
        *(uint128_u *)&local_e8[16] = 0;
        *(uint128_u *)&local_e8[32] = 0;
        *(uint128_u *)local_b8 = 0;
        *(uint64_u *)local_a8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = *(uint8_t *)&local_a8[1];
    }
    a3->f0x0_64 = v9;
    *(uint128_u *)((void *)a3 + 8) = *(uint128_u *)&local_e8[8];
    *(uint128_u *)((void *)a3 + 24) = *(uint128_u *)&local_e8[24];
    a3->f0x28_64 = *(uint64_u *)&local_e8[40];
    sub_1402d3fe0((void *)a3 + 48, local_b8);
    a3->f0x40_8 = v10;
    a3->f0x41_8 = v11;
    v12 = *(uint64_u *)local_b8;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    *(uint64_u *)&local_58[8] = 0;
    v13 = *(uint64_u *)local_58;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
