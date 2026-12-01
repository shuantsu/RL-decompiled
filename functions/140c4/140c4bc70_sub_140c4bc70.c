/* sub_140c4bc70 @ 0x140c4bc70
 * 294 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4bcba (indirect)
 *   0x140c4bce7 (indirect)
 *   0x140c4bd12 (indirect)
 *   0x140c4bd26 sub_140d04ab0
 *   0x140c4bd3b sub_140324820
 *   0x140c4bd68 sub_140324820
 *   0x140c4bd7d sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140c4bc70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c4bc70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4bc70_2) == 16, "");

struct s_140c4bc70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4bc70_1) == 48, "");

struct s_140c4bc70_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c4bc70_32) == 16, "");

// 0x140c4bc70 sub_140c4bc70 (294 bytes)
// likely: that there is no result (heuristic)
void sub_140c4bc70(uint64_t a1, struct s_140c4bc70_1 *a2, struct s_140c4bc70_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v8, v9, v10;
    struct s_140c4bc70_32 *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (struct s_140c4bc70_32 *)sub_140d04ab0(a1, &local_28, &local_38, shadow_1);
    if ((void *)a3 != v7) {
        v8 = a3->f0x0_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        a3->f0x0_64 = v7->f0x0_64;
        v7->f0x0_64 = 0;
        a3->f0x8_32 = v7->f0x8_32;
        a3->f0xc_32 = v7->f0xc_32;
        v7->f0x8_64 = 0;
    }
    local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    local_30 = 0;
    v10 = local_38;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
