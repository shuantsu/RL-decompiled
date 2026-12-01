/* sub_140680070 @ 0x140680070
 * 524 bytes, 7 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406800b7 (indirect)
 *   0x1406800ed (indirect)
 *   0x140680123 (indirect)
 *   0x140680157 (indirect)
 *   0x140680173 (indirect)
 *   0x1406801c2 (indirect)
 *   0x1406801de (indirect)
 *   0x140680222 (indirect)
 *   0x140680259 sub_1408bf470
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140680070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408bf470_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140680070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140680070_1) == 48, "");

struct s_1408bf470_0; /* likely: accessed elsewhere (types.h) */

// 0x140680070 sub_140680070 (524 bytes)
// likely: that there is no result (heuristic)
void sub_140680070(struct s_1408bf470_0 *a1, struct s_140680070_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v13, *v15, *v17, *v19;
    uint64_t v2, v3, v5, v7, v9, v11, v14, v16, v20;
    bool v12, v18;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_40 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_40) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_3 = 0x3f800000;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    shadow_2 = 0xbf800000;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    local_48 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v10 = *(ptr_u *)&g_1423b0dd8;
    if (v10 != NULL) {
        VCALL(v10, 52)(v10, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v11 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    shadow_1 = 0;
    v12 = v11 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v15 = *(ptr_u *)&g_1423b0dd8;
    if (v15 != NULL) {
        VCALL(v15, 52)(v15, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v16 = *(uint64_u *)&g_1423b0dd0;
    v17 = (void *)a2->f0x28_64;
    v18 = v16 != 0;
    v19 = v17 + 1;
    a2->f0x28_64 = (uint64_t)v19;
    if (*(uint8_t *)v19 == 65) {
        v20 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v17 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v20, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)sub_1408bf470(a1, local_40, shadow_3, shadow_2, v12 ? (v12 ? v11 : (uint64_t)&local_48) : 0, v18 ? (v18 ? v16 : (uint64_t)&shadow_1) : 0);
    return;
}
