/* sub_140e9a7a0 @ 0x140e9a7a0
 * 285 bytes, 15 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9a7dd (indirect)
 *   0x140e9a803 sub_140f06e00
 *   0x140e9a813 sub_140f050a0
 *   0x140e9a820 sub_1403c4d50
 *   0x140e9a84c (indirect)
 *   0x140e9a85e sub_140324820
 *   0x140e9a876 sub_140324820
 *   0x140e9a8aa sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: void sub_140e9a7a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e78120_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140e9a7a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a7a0_2) == 16, "");

struct s_140f06e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140e9a7a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a7a0_1) == 48, "");

struct s_140e9a7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a7a0_32) == 24, "");

struct s_140f050a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140e9a7a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a7a0_33) == 12, "");

// 0x140e9a7a0 sub_140e9a7a0 (285 bytes)
// likely: that there is no result (heuristic)
void sub_140e9a7a0(struct s_140f06e00_0 *a1, struct s_140e9a7a0_1 *a2, struct s_140e9a7a0_2 *a3)
{
    void *v1, *v2;
    uint64_t v3, v5, v6, v7, v8;
    struct s_140e9a7a0_33 *v4;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    shadow_1 = 1;
    v3 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
    v4 = (struct s_140e9a7a0_33 *)sub_1403c4d50(sub_140f050a0(sub_140f06e00(a1), shadow_2), &local_28);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    ((fn_t)v3)(*(uint64_u *)&g_1423e7a08, v5, 0, &local_38, 0) /* likely */;
    local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if ((void *)a3 == &local_38) {
        v7 = local_38;
    } else {
        v8 = a3->f0x0_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        a3->f0x0_64 = local_38;
        local_38 = 0;
        a3->f0x8_32 = *(uint32_u *)local_30;
        a3->f0xc_32 = *(uint32_u *)&local_30[4];
        v7 = 0;
    }
    *(uint64_u *)local_30 = 0;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
