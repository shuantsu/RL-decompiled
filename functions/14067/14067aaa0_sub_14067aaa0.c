/* sub_14067aaa0 @ 0x14067aaa0
 * 246 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14067aaf0 (indirect)
 *   0x14067ab2e (indirect)
 *   0x14067ab3b sub_1409d4a10
 *   0x14067ab50 sub_140324820
 *   0x14067ab7d sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14067aaa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14067aaa0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067aaa0_2) == 16, "");

struct s_14067aaa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067aaa0_1) == 48, "");

struct s_1409d4a10_0; /* likely: accessed elsewhere (types.h) */

struct s_14067aaa0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067aaa0_32) == 16, "");

// 0x14067aaa0 sub_14067aaa0 (246 bytes)
// likely: that there is no result (heuristic)
void sub_14067aaa0(struct s_1409d4a10_0 *a1, struct s_14067aaa0_1 *a2, struct s_14067aaa0_2 *a3)
{
    void *v1, *v4, *v5;
    uint8_t v2;
    uint64_t v3, v7, v8;
    struct s_14067aaa0_32 *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v6 = (struct s_14067aaa0_32 *)sub_1409d4a10(a1, &local_28, v3 != 0 ? v3 : (uint64_t)&shadow_1);
    if ((void *)a3 != v6) {
        v7 = a3->f0x0_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        a3->f0x0_64 = v6->f0x0_64;
        v6->f0x0_64 = 0;
        a3->f0x8_32 = v6->f0x8_32;
        a3->f0xc_32 = v6->f0xc_32;
        v6->f0x8_64 = 0;
    }
    local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
