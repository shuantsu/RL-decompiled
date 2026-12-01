/* sub_140349270 @ 0x140349270
 * 214 bytes, 5 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403492a8 (indirect)
 *   0x1403492d1 (indirect)
 *   0x1403492fa (indirect)
 *   0x140349325 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140349270(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140349270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140349270_1) == 48, "");

// 0x140349270 sub_140349270 (214 bytes)
// likely: that there is no result (heuristic)
void sub_140349270(uint64_t a1, struct s_140349270_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9;
    int32_t v10, v11, v13;
    uint32_t v12;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v5 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        v9 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v9, a2, 0) /* likely */;
    }
    v10 = shadow_1;
    v11 = shadow_2;
    if (v10 < v11) {
        v12 = v11;
    } else {
        v13 = shadow_3;
        v12 = v10 < v13 ? v10 : v13;
    }
    *(uint32_u *)a3 = v12;
    return;
}
