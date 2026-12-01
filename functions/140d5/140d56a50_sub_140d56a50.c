/* sub_140d56a50 @ 0x140d56a50
 * 432 bytes, 10 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d56a91 (indirect)
 *   0x140d56ac6 (indirect)
 *   0x140d56ae2 (indirect)
 *   0x140d56b2b (indirect)
 *   0x140d56b5e (indirect)
 *   0x140d56b89 (indirect)
 *   0x140d56ba9 sub_140d6f290
 *   0x140d56bc8 sub_1409c8230
 *   0x140d56be9 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d56a50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6f290_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d56a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56a50_1) == 48, "");

struct s_140d6f290_0; /* likely: accessed elsewhere (types.h) */

// 0x140d56a50 sub_140d56a50 (432 bytes)
// likely: that there is no result (heuristic)
void sub_140d56a50(struct s_140d6f290_0 *a1, struct s_140d56a50_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v12;
    uint64_t v2, v4, v6, v8, v10, v14, v15, v16;
    int32_t v13;
    uint32_t local_48;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    shadow_3 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_2 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_48 = shadow_2;
    *(uint8_t *)a3 = (uint8_t)sub_140d6f290(a1, shadow_1, v6 != 0 ? v6 : (uint64_t)&local_38, shadow_3) /* likely */;
    v13 = *(uint32_u *)local_30;
    if (v13 >= 1) {
        v14 = 0;
        v15 = (uint32_t)v13;
        do {
            sub_1409c8230(local_38 + v14);
            v14 = v14 + 280;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    *(uint64_u *)local_30 = 0;
    v16 = local_38;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
