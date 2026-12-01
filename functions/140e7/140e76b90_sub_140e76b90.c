/* sub_140e76b90 @ 0x140e76b90
 * 272 bytes, 3 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e76bab sub_140f4cb90
 *   0x140e76be2 (indirect)
 *   0x140e76c10 (indirect)
 *   0x140e76c47 (indirect)
 *   0x140e76c58 sub_140ee2a00
 *   0x140e76c77 sub_1403a9c70
 *   0x140e76c88 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1425174e8 g_1425174e8 read 8
 * interface:
 *   signature: void sub_140e76b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee2a00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e76b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76b90_1) == 48, "");

struct s_140ee2a00_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140e76b90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76b90_32) == 8, "");

// 0x140e76b90 sub_140e76b90 (272 bytes)
// likely: that there is no result (heuristic)
void sub_140e76b90(struct s_140ee2a00_0 *a1, struct s_140e76b90_1 *a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v11, v13;
    void *v3, *v5, *v7, *v9;
    bool v8;
    uint32_t v10;
    struct s_140e76b90_32 *v12;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = sub_140f4cb90();
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v2 = a2->f0x20_64;
    shadow_2 = v1;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(v2, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    shadow_1 = 0;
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
    v12 = (struct s_140e76b90_32 *)sub_140ee2a00(a1, shadow_2, v10);
    v13 = *(uint64_u *)(v12->f0x0_64 + 536);
    ((fn_t)v13)(v12, sub_1403a9c70(v12, *(uint64_u *)&g_1425174e8, 0), 0, 0) /* likely */;
    *(ptr_u *)a3 = v12;
    return;
}
