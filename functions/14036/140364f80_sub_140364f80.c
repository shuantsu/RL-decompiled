/* sub_140364f80 @ 0x140364f80
 * 238 bytes, 6 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140364fc8 (indirect)
 *   0x140364fe0 _wtoi (import)
 *   0x140364ff2 wcsstr (import)
 *   0x140365009 _wtoi (import)
 *   0x14036501c wcsstr (import)
 *   0x140365030 _wtoi (import)
 *   0x14036504d sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b5f51c g_141b5f51c arg
 *   0x141b5f520 g_141b5f520 arg
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_140364f80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140364f80_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140364f80_2) == 12, "");

struct s_140364f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140364f80_1) == 48, "");

// 0x140364f80 sub_140364f80 (238 bytes)
// likely: the result (heuristic)
uint64_t sub_140364f80(uint64_t a1, struct s_140364f80_1 *a2, struct s_140364f80_2 *a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;
    uint32_t v6;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
    v4 = _wtoi(v3) /* likely */;
    v5 = wcsstr(v3, &g_141b5f51c) /* likely */;
    if (v5 == 0) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = v5 + 2;
        v6 = (uint32_t)_wtoi(v8) /* likely */;
        v9 = wcsstr(v8, &g_141b5f520) /* likely */;
        if (v9 == 0) {
            v7 = 0;
        } else {
            v7 = _wtoi(v9 + 2) /* likely */;
        }
    }
    a3->f0x0_32 = v4;
    a3->f0x4_32 = v6;
    a3->f0x8_32 = v7;
    *(uint64_u *)local_10 = 0;
    v10 = local_18;
    if (v10 != 0) {
        v7 = sub_140324820(v10) /* likely */;
    }
    return v7;
}
