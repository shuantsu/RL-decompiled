/* sub_14068e240 @ 0x14068e240
 * 168 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068e275 (indirect)
 *   0x14068e2ac (indirect)
 *   0x14068e2c0 (indirect)
 *   0x14068e2da (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142511828 g_142511828 read 8
 * interface:
 *   signature: void sub_14068e240(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14068e240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068e240_1) == 48, "");

// 0x14068e240 sub_14068e240 (168 bytes)
// likely: that there is no result (heuristic)
void sub_14068e240(uint64_t a1, struct s_14068e240_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v9;
    uint64_t v2, v7;
    bool v4;
    uint32_t v6;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = shadow_1 != 0;
    v5 = v3 + 1;
    shadow_1 = v4;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 != 65) {
        v6 = v4;
    } else {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
        v6 = shadow_1;
    }
    v8 = *(ptr_u *)&g_142511828;
    v9 = *(ptr_u *)v8;
    if (v6 == 0) {
        VTCALL(v9, 5)(v8, 0.0, 0, 1) /* likely */;
        return;
    }
    VTCALL(v9, 13)(v8) /* likely */;
    return;
}
