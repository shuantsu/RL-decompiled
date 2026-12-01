/* sub_140e03f80 @ 0x140e03f80
 * 247 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e03fc5 (indirect)
 *   0x140e03fec (indirect)
 *   0x140e03ff8 (indirect)
 *   0x140e0400d sub_140398300
 *   0x140e04046 sub_140324820
 *   0x140e0405e sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e542d8 u"%dx%d"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e03f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e03f80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e03f80_2) == 16, "");

struct s_140e03f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e03f80_0) == 120, "");

struct s_140e03f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e03f80_1) == 48, "");

// 0x140e03f80 sub_140e03f80 (247 bytes)
// likely: that there is no result (heuristic)
void sub_140e03f80(struct s_140e03f80_0 *a1, struct s_140e03f80_1 *a2, struct s_140e03f80_2 *a3)
{
    void *v1, *v2, *v3, *v8;
    uint64_t v4, v7, v11;
    uint32_t v5, v6, v9, v10;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    shadow_0 = 1;
    v3 = (void *)a1->f0x70_64;
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = VCALL(v3, 3)(v3) /* likely */;
        v8 = (void *)a1->f0x70_64;
        sub_140398300(&local_28, u"%dx%d", (uint32_t)VCALL(v8, 2)(v8) /* likely */, (uint32_t)v7) /* likely */;
        shadow_0 = 3;
        v4 = local_28;
        local_38 = v4;
        v9 = local_20;
        *(uint32_u *)local_30 = v9;
        v10 = local_1c;
        *(uint32_u *)&local_30[4] = v10;
        v5 = v9;
        v6 = v10;
    }
    if ((void *)a3 != &local_38) {
        v11 = a3->f0x0_64;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        a3->f0x0_64 = v4;
        a3->f0x8_32 = v5;
        a3->f0xc_32 = v6;
        v4 = 0;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
