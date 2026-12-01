/* sub_1406665e0 @ 0x1406665e0
 * 306 bytes, 3 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066661c (indirect)
 *   0x14066664e (indirect)
 *   0x140666681 (indirect)
 *   0x1406666ad (indirect)
 *   0x1406666e4 (indirect)
 *   0x1406666ff sub_14097e840
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406665e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097e840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406665e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406665e0_1) == 48, "");

struct s_14097e840_0; /* likely: accessed elsewhere (types.h) */

struct s_14097e840_3; /* likely: accessed elsewhere (types.h) */

// 0x1406665e0 sub_1406665e0 (306 bytes)
// likely: that there is no result (heuristic)
void sub_1406665e0(struct s_14097e840_0 *a1, struct s_1406665e0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12;
    uint64_t v2, v3, v5, v7, v9, v14;
    bool v11;
    uint32_t v13;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_28 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_28) /* likely */;
    shadow_3 = 0;
    local_28 = local_28 != 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_20 = 0;
    shadow_3 = shadow_3 != 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_20) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = shadow_1 != 0;
    v12 = v10 + 1;
    shadow_1 = v11;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 != 65) {
        v13 = v11;
    } else {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
        v13 = shadow_1;
    }
    sub_14097e840(a1, local_28, shadow_3, local_20, v13);
    return;
}
