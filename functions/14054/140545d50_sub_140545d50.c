/* sub_140545d50 @ 0x140545d50
 * 358 bytes, 7 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140545d8c (indirect)
 *   0x140545dbe (indirect)
 *   0x140545df7 (indirect)
 *   0x140545e2d (indirect)
 *   0x140545e6e sub_1405d54c0
 *   0x140545e8c sub_1405aebb0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140545d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_140545d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140545d50_1) == 48, "");

struct s_140545d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405aebb0_0 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140545d50_0) == 404, "");

struct s_1405aebb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140545d50 sub_140545d50 (358 bytes)
// likely: that there is no result (heuristic)
void sub_140545d50(struct s_140545d50_0 *a1, struct s_140545d50_1 *a2)
{
    void *v1, *v5, *v8, *v10, *v12;
    uint64_t v2, v3, v6, v9, v14;
    uint32_t v4, v7, v13, v15, v16, v18;
    bool v11;
    struct s_1405aebb0_0 *v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = shadow_1;
    shadow_3 = 0;
    shadow_1 = v4 != 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v7 = shadow_3;
    shadow_0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_3 = v7 != 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = shadow_0 != 0;
    v12 = v10 + 1;
    shadow_0 = v11;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 != 65) {
        v13 = v11;
    } else {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
        v13 = shadow_0;
    }
    v15 = shadow_1;
    v16 = ((v13 & 1) << 3) | (a1->f0x190_32 & 0xfffffff7);
    a1->f0x190_32 = v16;
    if (v15 != ((v16 >> 2) & 1)) {
        a1->f0x190_32 = ((v15 & 1) << 2) | (v16 & 0xfffffffb);
        sub_1405d54c0(a1);
        if ((uint8_t)(a1->f0x190_32 & 0xc) == 12) {
            v17 = (struct s_1405aebb0_0 *)a1->f0x90_64;
            if (v17 != NULL) {
                sub_1405aebb0(v17);
            }
        }
    }
    v18 = shadow_3;
    a1->f0x190_32 = a1->f0x190_32 & 0xffffffef;
    a1->f0x190_32 = a1->f0x190_32 | ((v18 & 1) << 4);
    return;
}
