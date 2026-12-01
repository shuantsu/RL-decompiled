/* sub_140672d90 @ 0x140672d90
 * 229 bytes, 3 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140672dcd (indirect)
 *   0x140672df2 (indirect)
 *   0x140672e17 (indirect)
 *   0x140672e4e (indirect)
 *   0x140672e63 sub_140b62f10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140672d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b62f10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140672d90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140672d90_1) == 48, "");

struct s_140b62f10_0; /* likely: accessed elsewhere (types.h) */

// 0x140672d90 sub_140672d90 (229 bytes)
// likely: that there is no result (heuristic)
void sub_140672d90(struct s_140b62f10_0 *a1, struct s_140672d90_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v10;
    uint64_t v2, v3, v5, v7, v12;
    bool v9;
    uint32_t v11;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_3) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v6 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = shadow_1 != 0;
    v10 = v8 + 1;
    shadow_1 = v9;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 != 65) {
        v11 = v9;
    } else {
        v12 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v12, a2, 0) /* likely */;
        v11 = shadow_1;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140b62f10(a1, shadow_3, shadow_2, v11);
    return;
}
