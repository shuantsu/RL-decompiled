/* sub_140354c70 @ 0x140354c70
 * 276 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140354c9e (indirect)
 *   0x140354ce5 sub_1403e5540
 *   0x140354d29 sub_140398300
 *   0x140354d41 sub_140324820
 *   0x140354d78 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b61840 u"%04d/%02d/%02d - %02d:%02d:%02d"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140354c70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140354c70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140354c70_2) == 16, "");

struct s_140354c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140354c70_1) == 48, "");

// 0x140354c70 sub_140354c70 (276 bytes)
// likely: that there is no result (heuristic)
void sub_140354c70(uint64_t a1, struct s_140354c70_1 *a2, struct s_140354c70_2 *a3)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[4];
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_1403e5540(&local_30, &local_34, local_28, &local_38, &shadow_3, &shadow_2, &shadow_1, local_2c);
    sub_140398300(&local_20, u"%04d/%02d/%02d - %02d:%02d:%02d", local_30, local_34, local_38, shadow_3, shadow_2, shadow_1) /* likely */;
    if ((void *)a3 == &local_20) {
        v3 = local_20;
    } else {
        v4 = a3->f0x0_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        a3->f0x0_64 = local_20;
        local_20 = 0;
        a3->f0x8_32 = *(uint32_u *)local_18;
        a3->f0xc_32 = *(uint32_u *)&local_18[4];
        v3 = 0;
    }
    *(uint64_u *)local_18 = 0;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
