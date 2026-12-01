/* sub_140e74e00 @ 0x140e74e00
 * 263 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e74e3e (indirect)
 *   0x140e74e69 (indirect)
 *   0x140e74e8d sub_140e38e40
 *   0x140e74e99 sub_140e41ae0
 *   0x140e74ead sub_1405ef920
 *   0x140e74ec8 sub_140324820
 *   0x140e74eee sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512738 g_142512738 read|write 8
 * interface:
 *   signature: void sub_140e74e00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e74e00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74e00_1) == 48, "");

struct s_1405ef920_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140e74e00 sub_140e74e00 (263 bytes)
// likely: that there is no result (heuristic)
void sub_140e74e00(uint64_t a1, struct s_140e74e00_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v7;
    uint64_t v2, v8, v9;
    struct s_1405ef920_0 *v5;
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
    v5 = (struct s_1405ef920_0 *)shadow_1;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v6 = *(ptr_u *)&g_142512738;
    if (v6 == NULL) {
        *(uint64_u *)&g_142512738 = sub_140e38e40(u"ProjectX");
        sub_140e41ae0();
        v6 = *(ptr_u *)&g_142512738;
    }
    sub_1405ef920(v5, &local_18, v6);
    if (*(uint32_u *)local_10 == 1) {
        v7 = (void *)local_18;
        v8 = *(uint64_u *)v7;
        *(uint64_u *)local_10 = 0;
        sub_140324820(v7) /* likely */;
        *(uint64_u *)a3 = v8;
        return;
    }
    *(uint64_u *)local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    *(uint64_u *)a3 = 0;
    return;
}
