/* sub_140e76ca0 @ 0x140e76ca0
 * 207 bytes, 3 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e76cb8 sub_140f4cb90
 *   0x140e76cf2 (indirect)
 *   0x140e76d1d (indirect)
 *   0x140e76d2a sub_140ee2a00
 *   0x140e76d49 sub_1403a9c70
 *   0x140e76d5a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142516480 g_142516480 read 8
 * interface:
 *   signature: void sub_140e76ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee2a00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e76ca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76ca0_1) == 48, "");

struct s_140ee2a00_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140e76ca0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76ca0_32) == 8, "");

// 0x140e76ca0 sub_140e76ca0 (207 bytes)
// likely: that there is no result (heuristic)
void sub_140e76ca0(struct s_140ee2a00_0 *a1, struct s_140e76ca0_1 *a2, void *a3)
{
    uint64_t v1, v2, v7, v9;
    void *v3, *v5, *v6;
    uint8_t v4;
    struct s_140e76ca0_32 *v8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = sub_140f4cb90();
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v2 = a2->f0x20_64;
    shadow_1 = v1;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v4 << 3)))(v2, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = (struct s_140e76ca0_32 *)sub_140ee2a00(a1, shadow_1, 0);
    v9 = *(uint64_u *)(v8->f0x0_64 + 536);
    ((fn_t)v9)(v8, sub_1403a9c70(v8, *(uint64_u *)&g_142516480, 0), 0, 0) /* likely */;
    *(ptr_u *)a3 = v8;
    return;
}
