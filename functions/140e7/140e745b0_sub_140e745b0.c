/* sub_140e745b0 @ 0x140e745b0
 * 200 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e745ec (indirect)
 *   0x140e74617 (indirect)
 *   0x140e74668 sub_140da70d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7920 g_1423e7920 read 8
 *   0x1423e7928 g_1423e7928 read 4
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140e745b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e745b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e745b0_1) == 48, "");

struct s_140e745b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_140da70d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e745b0_0) == 1224, "");

struct s_140da70d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140da6ed0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e745b0 sub_140e745b0 (200 bytes)
// likely: that there is no result (heuristic)
void sub_140e745b0(struct s_140e745b0_0 *a1, struct s_140e745b0_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6, v10;
    uint32_t v7, v11;
    struct s_140da70d0_1 *v8;
    struct s_140da6ed0_0 *v9;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    if (*(uint32_u *)&g_1423b8e30 == 0) {
        v7 = *(uint32_u *)&g_1423e7928;
        v8 = (struct s_140da70d0_1 *)a1->f0x4c0_64;
        v9 = (struct s_140da6ed0_0 *)shadow_1;
        local_28 = *(uint64_u *)&g_1423e7920;
        v10 = *(uint64_u *)&g_1423e7980;
        local_20 = v7;
        v11 = *(uint32_u *)&g_1423e7988;
        local_18 = v10;
        local_10 = v11;
        sub_140da70d0(v9, v8, &local_18, &local_28);
    }
    return;
}
