/* sub_1409e3230 @ 0x1409e3230
 * 343 bytes, 9 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e326d (indirect)
 *   0x1409e3299 (indirect)
 *   0x1409e32b5 (indirect)
 *   0x1409e32f7 (indirect)
 *   0x1409e3313 (indirect)
 *   0x1409e3354 (indirect)
 *   0x1409e336d sub_140a55b00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409e3230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e3230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3230_1) == 48, "");

struct s_1409e3230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140a55b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3230_0) == 168, "");

struct s_140a55b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1409e3230 sub_1409e3230 (343 bytes)
// likely: that there is no result (heuristic)
void sub_1409e3230(struct s_1409e3230_0 *a1, struct s_1409e3230_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v13;
    uint64_t v2, v3, v5, v7, v9, v11, v14;
    struct s_140a55b00_0 *v15;
    uint8_t local_28[16];
    uint8_t local_18[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, shadow_0) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_28) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, local_18) /* likely */;
    v10 = *(ptr_u *)&g_1423b0dd8;
    if (v10 != NULL) {
        VCALL(v10, 52)(v10, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v11 = *(uint64_u *)&g_1423b0dd0;
    v12 = (void *)a2->f0x28_64;
    v13 = v12 + 1;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 == 65) {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
    }
    v15 = (struct s_140a55b00_0 *)a1->f0xa0_64;
    if (v15 != NULL) {
        sub_140a55b00(v15, shadow_0, v7 != 0 ? v7 : (uint64_t)local_28, v11 != 0 ? v11 : (uint64_t)local_18);
    }
    return;
}
