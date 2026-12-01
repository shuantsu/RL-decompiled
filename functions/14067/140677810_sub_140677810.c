/* sub_140677810 @ 0x140677810
 * 409 bytes, 21 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140677860 (indirect)
 *   0x140677885 (indirect)
 *   0x1406778b0 (indirect)
 *   0x1406778c5 sub_1406e3590
 *   0x1406778f1 sub_140324820
 *   0x14067790c sub_140324820
 *   0x140677953 sub_140324820
 *   0x140677975 sub_140324820
 *   0x14067798a sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140677810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140677810_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140677810_2) == 16, "");

struct s_140677810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140677810_1) == 48, "");

struct s_1406e3590_0; /* likely: accessed elsewhere (types.h) */

struct s_140677810_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140677810_32) == 16, "");

// 0x140677810 sub_140677810 (409 bytes)
// likely: that there is no result (heuristic)
void sub_140677810(struct s_1406e3590_0 *a1, struct s_140677810_1 *a2, struct s_140677810_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20;
    struct s_140677810_32 *v7;
    int32_t v8, v14;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    shadow_1 = 0;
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
    v7 = (struct s_140677810_32 *)sub_1406e3590(a1, &local_28, &local_38, shadow_1);
    if ((void *)a3 != v7) {
        v8 = a3->f0x8_32;
        if (v8 >= 1) {
            v9 = 0;
            v10 = v8;
            do {
                v11 = v9 + a3->f0x0_64;
                *(uint64_u *)(v11 + 8) = 0;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    *(uint64_u *)v11 = 0;
                }
                v9 = v9 + 24;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        v13 = a3->f0x0_64;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        a3->f0x0_64 = v7->f0x0_64;
        v7->f0x0_64 = 0;
        a3->f0x8_32 = v7->f0x8_32;
        a3->f0xc_32 = v7->f0xc_32;
        v7->f0x8_64 = 0;
    }
    v14 = *(uint32_u *)local_20;
    if (v14 >= 1) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = v15 + local_28;
            *(uint64_u *)(v17 + 8) = 0;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                *(uint64_u *)v17 = 0;
            }
            v15 = v15 + 24;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v19 = local_28;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    local_30 = 0;
    v20 = local_38;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
