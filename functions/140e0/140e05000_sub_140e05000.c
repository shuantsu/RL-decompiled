/* sub_140e05000 @ 0x140e05000
 * 364 bytes, 12 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0506c (indirect)
 *   0x140e05097 (indirect)
 *   0x140e050d9 sub_1402d3fe0
 *   0x140e0512d sub_140324820
 *   0x140e05142 sub_140324820
 *   0x140e0514f __security_check_cookie
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e05000(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e05000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e05000_1) == 48, "");

// 0x140e05000 sub_140e05000 (364 bytes)
// likely: that there is no result (heuristic)
void sub_140e05000(uint64_t a1, struct s_140e05000_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v9, v10;
    uint8_t v5;
    uint32_t v6, v7, v8;
    uint64_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_78[48];
    uint8_t local_48[16];
    uint8_t local_38[8];

    *(uint128_u *)local_78 = 0;
    *(uint128_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[32] = 0;
    *(uint128_u *)local_48 = 0;
    *(uint64_u *)local_38 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_80 = (uint64_t)&local_c8;
    local_98 = 0;
    *(uint128_u *)local_90 = 0;
    local_c8 = *(uint64_u *)local_78;
    local_c0 = *(uint128_u *)&local_78[8];
    local_b0 = *(uint128_u *)&local_78[24];
    local_a0 = *(uint64_u *)&local_78[40];
    sub_1402d3fe0(&local_98, local_48);
    v5 = *(uint8_t *)local_38;
    *(uint8_t *)&local_90[8] = v5;
    *(uint8_t *)&local_90[9] = *(uint8_t *)&local_38[1];
    v6 = (uint64_t)v5 - 1;
    if (v6 > 10) {
        v7 = 0;
    } else {
        switch ((int64_t)(int32_t)v6) {
        case 0: case 1: case 2: case 3: case 6: case 8:
            v7 = 1;
            break;
        case 4:
            v7 = 0;
            break;
        case 5:
            v7 = 0;
            break;
        case 7:
            v7 = 0;
            break;
        case 9:
            v7 = 0;
            break;
        case 10:
            v8 = *(uint32_u *)local_90;
            v7 = (v8 == 0 ? 0 : v8 - 1) != 0;
            break;
        default:
            __unreachable();
        }
    }
    *(uint64_u *)local_90 = 0;
    v9 = local_98;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    *(uint32_u *)a3 = v7;
    *(uint64_u *)&local_48[8] = 0;
    v10 = *(uint64_u *)local_48;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
