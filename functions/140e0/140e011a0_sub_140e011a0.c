/* sub_140e011a0 @ 0x140e011a0
 * 214 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e011dd (indirect)
 *   0x140e011df sub_1403a0380
 *   0x140e0120d sub_140324c10
 *   0x140e0122a memcpy (import)
 *   0x140e01242 sub_140324820
 *   0x140e0125a sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e011a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e011a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e011a0_2) == 16, "");

struct s_140e011a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e011a0_1) == 48, "");

struct s_140e011a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e011a0_32) == 12, "");

// 0x140e011a0 sub_140e011a0 (214 bytes)
// likely: that there is no result (heuristic)
void sub_140e011a0(uint64_t a1, struct s_140e011a0_1 *a2, struct s_140e011a0_2 *a3)
{
    void *v1, *v2;
    struct s_140e011a0_32 *v3;
    int32_t v4;
    uint64_t v5, v6;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (struct s_140e011a0_32 *)sub_1403a0380();
    v4 = v3->f0x8_32;
    local_18 = 0;
    local_10 = v4;
    local_c = v4;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_18 = v5;
    }
    if (v4 != 0) {
        memcpy(v5, v3->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    if ((void *)a3 != &local_18) {
        v6 = a3->f0x0_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        a3->f0x0_64 = v5;
        a3->f0x8_32 = v4;
        a3->f0xc_32 = v4;
        v5 = 0;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
