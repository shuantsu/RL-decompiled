/* sub_140410b50 @ 0x140410b50
 * 452 bytes, 17 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be090, unwind sub_1419be0b0, unwind sub_1419be0c0, unwind sub_1419be0d0, unwind sub_1419be0e0
 * calls:
 *   0x140410b95 (indirect)
 *   0x140410bb2 (indirect)
 *   0x140410bd1 (indirect)
 *   0x140410bf0 (indirect)
 *   0x140410c0f (indirect)
 *   0x140410c2e (indirect)
 *   0x140410cbb TryEnterCriticalSection (import)
 *   0x140410ccc EnterCriticalSection (import)
 *   0x140410cd3 sub_140419be0
 *   0x140410ce8 sub_1404212e0
 *   0x140410cf5 LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b6128 g_1422b6128 stored
 *   0x1422b6130 g_1422b6130 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140410b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140410b50_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140410b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410b50_0) == 72, "");

struct s_1404212e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140410b50 sub_140410b50 (452 bytes)
// likely: the result (heuristic)
struct s_140410b50_0 *sub_140410b50(struct s_140410b50_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v4, *v6, *v8, *v10;
    uint64_t v3, v5, v7, v9;
    struct s_1404212e0_0 *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = a9;
    a9 = (uint64_t)&a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 211)(v1) /* likely */;
    }
    a1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 210)(v2, a4) /* likely */;
    }
    v3 = a5;
    a1->f0x18_64 = v3;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 207)(v4, v3) /* likely */;
    }
    v5 = a6;
    a1->f0x20_64 = v5;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 209)(v6, v5) /* likely */;
    }
    v7 = a7;
    a1->f0x28_64 = v7;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 208)(v8, v7) /* likely */;
    }
    v9 = a8;
    a1->f0x30_64 = v9;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 206)(v10, v9) /* likely */;
    }
    if (a3 != NULL) {
        a1->f0x38_8 = *(uint8_t *)a3;
        a1->f0x39_8 = *(uint8_t *)(a3 + 4);
        a1->f0x3a_8 = *(uint8_t *)(a3 + 8);
        a1->f0x3b_8 = *(uint8_t *)(a3 + 12);
        a1->f0x3c_8 = *(uint8_t *)(a3 + 16);
        a1->f0x3d_8 = *(uint8_t *)(a3 + 20);
        a1->f0x3e_8 = *(uint8_t *)(a3 + 24);
        a1->f0x3f_8 = *(uint8_t *)(a3 + 28);
        a1->f0x40_8 = *(uint8_t *)(a3 + 32);
        a1->f0x41_8 = *(uint8_t *)(a3 + 36);
        a1->f0x42_8 = *(uint8_t *)(a3 + 40);
        a1->f0x43_8 = *(uint8_t *)(a3 + 44);
        a1->f0x44_8 = *(uint8_t *)(a3 + 48);
        a1->f0x45_8 = *(uint8_t *)(a3 + 52);
        a1->f0x46_8 = *(uint8_t *)(a3 + 56);
        a1->f0x47_8 = *(uint8_t *)(a3 + 60);
    }
    a5 = (uint64_t)&g_1422b6128;
    if ((uint32_t)TryEnterCriticalSection(&g_1422b6130) /* likely */ == 0) {
        EnterCriticalSection(&g_1422b6130) /* likely */;
    }
    v11 = (struct s_1404212e0_0 *)sub_140419be0();
    a9 = (uint64_t)a1;
    sub_1404212e0(v11, (void *)a1 + 8, &a9);
    LeaveCriticalSection(&g_1422b6130) /* likely */;
    return a1;
}
