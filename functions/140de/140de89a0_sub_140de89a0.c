/* sub_140de89a0 @ 0x140de89a0
 * 315 bytes, 12 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de89d6 (indirect)
 *   0x140de8a01 (indirect)
 *   0x140de8a2e sub_140324c10
 *   0x140de8a51 memcpy (import)
 *   0x140de8a64 sub_140337680
 *   0x140de8a79 sub_140324820
 *   0x140de8aa7 _wcstoui64 (import)
 *   0x140de8ab5 sub_140465bd0
 *   0x140de8aca sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50358 u"PsyTime"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de89a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de89a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de89a0_1) == 48, "");

struct s_140de89a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de89a0_32) == 104, "");

// 0x140de89a0 sub_140de89a0 (315 bytes)
// likely: that there is no result (heuristic)
void sub_140de89a0(uint64_t a1, struct s_140de89a0_1 *a2)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2, v6, v8, v10, v11;
    int32_t v7;
    uint32_t v9;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = *(ptr_u *)(shadow_1 + 96);
    local_28 = 0;
    *(uint32_u *)local_20 = 8;
    *(uint32_u *)&local_20[4] = 8;
    v6 = sub_140324c10(0, 16, 8) /* likely */;
    local_28 = v6;
    v7 = *(uint32_u *)local_20;
    if (v7 != 0) {
        memcpy(v6, u"PsyTime", (int64_t)v7 << 1) /* likely */;
    }
    sub_140337680(v5, &local_18, &local_28);
    *(uint64_u *)local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_28 = 0;
    }
    v9 = *(uint32_u *)local_10;
    if ((v9 == 0 ? 0 : v9 - 1) != 0) {
        v10 = _wcstoui64(v9 != 0 ? local_18 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
        if (v10 != 0) {
            sub_140465bd0(v10);
        }
    }
    *(uint64_u *)local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
