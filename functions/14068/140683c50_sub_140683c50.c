/* sub_140683c50 @ 0x140683c50
 * 207 bytes, 3 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140683c8c (indirect)
 *   0x140683cc5 (indirect)
 *   0x140683cfc (indirect)
 *   0x140683d0c sub_14080d3a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140683c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080d3a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140683c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683c50_1) == 48, "");

struct s_14080d3a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140683c50 sub_140683c50 (207 bytes)
// likely: that there is no result (heuristic)
void sub_140683c50(struct s_14080d3a0_0 *a1, struct s_140683c50_1 *a2)
{
    void *v1, *v5, *v7, *v9;
    uint64_t v2, v3, v6, v11;
    bool v4, v8;
    uint32_t v10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_3 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    v4 = shadow_3 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_3 = v4;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = shadow_1 != 0;
    v9 = v7 + 1;
    shadow_1 = v8;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 != 65) {
        v10 = v8;
    } else {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
        v10 = shadow_1;
    }
    sub_14080d3a0(a1, shadow_3, v10);
    return;
}
