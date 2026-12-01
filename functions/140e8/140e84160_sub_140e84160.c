/* sub_140e84160 @ 0x140e84160
 * 369 bytes, 11 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e841a6 (indirect)
 *   0x140e841d2 (indirect)
 *   0x140e84204 (indirect)
 *   0x140e84242 (indirect)
 *   0x140e8425e sub_140f0c4d0
 *   0x140e84273 sub_140324820
 *   0x140e842a0 sub_140324820
 *   0x140e842b5 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e84160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0c4d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e84160_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84160_2) == 16, "");

struct s_140e84160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84160_1) == 48, "");

struct s_140f0c4d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e84160_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e84160_32) == 16, "");

// 0x140e84160 sub_140e84160 (369 bytes)
// likely: that there is no result (heuristic)
void sub_140e84160(struct s_140f0c4d0_0 *a1, struct s_140e84160_1 *a2, struct s_140e84160_2 *a3)
{
    void *v1, *v3, *v5, *v8, *v9;
    uint64_t v2, v4, v6, v7, v11, v12, v13;
    struct s_140e84160_32 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_2 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = (struct s_140e84160_32 *)sub_140f0c4d0(a1, &local_28, shadow_1, shadow_2, v7 != 0 ? v7 : (uint64_t)&local_38);
    if ((void *)a3 != v10) {
        v11 = a3->f0x0_64;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        a3->f0x0_64 = v10->f0x0_64;
        v10->f0x0_64 = 0;
        a3->f0x8_32 = v10->f0x8_32;
        a3->f0xc_32 = v10->f0xc_32;
        v10->f0x8_64 = 0;
    }
    local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    local_30 = 0;
    v13 = local_38;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
