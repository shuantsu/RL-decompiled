/* sub_1411f29a0 @ 0x1411f29a0
 * 189 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f29a7 __chkstk
 *   0x1411f29c4 sub_1411e1b30
 *   0x1411f29f1 sub_1411f1750
 *   0x1411f2a37 sub_141246ac0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f68a20 g_141f68a20 read|addr|indexed 4
 *   0x141f74d10 g_141f74d10 arg
 *   0x14251a140 g_14251a140 read 8
 * interface:
 *   signature: i64@rax sub_1411f29a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f29a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f29a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f29a0_32) == 16, "");

struct s_1411f29a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f29a0_33) == 20, "");

// 0x1411f29a0 sub_1411f29a0 (189 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f29a0(void *a1)
{
    struct s_1411f1750_0 *v1;
    struct s_1411f29a0_32 *v2;
    void *v3;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = (uint64_t)&local_38;
    sub_1411e1b30(64, 0);
    v1 = *(ptr_u *)&g_14251a140;
    local_38 = (uint64_t)a1;
    if (v1 != NULL) {
        local_48 = 1;
        local_40 = (uint64_t)&local_38;
        v2 = (struct s_1411f29a0_32 *)sub_1411f1750(v1, &local_48) /* likely */;
        if (v2 != NULL) {
            return *(uint32_u *)(v2->f0x8_64 + 16);
        }
    }
    v3 = (void *)sub_141246ac0(&shadow_0, &g_141f74d10, 1239, 4, sub_1411f3050, 0);
    if (v3 != NULL) {
        return *(uint32_u *)(g_141f68a20 + (uint64_t)*(uint32_u *)v3 * 40);
    }
    return (uint64_t)v3;
}
