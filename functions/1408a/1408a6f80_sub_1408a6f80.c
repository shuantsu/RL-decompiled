/* sub_1408a6f80 @ 0x1408a6f80
 * 522 bytes, 10 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a6fc8 (indirect)
 *   0x1408a6ffb (indirect)
 *   0x1408a7023 (indirect)
 *   0x1408a7070 (indirect)
 *   0x1408a70c7 (indirect)
 *   0x1408a7105 (indirect)
 *   0x1408a715b sub_14073dc20
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a6f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a6f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6f80_1) == 48, "");

struct s_1408a6f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14073dc20_1 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6f80_0) == 168, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a6f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    uint64_t f0x144_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6f80_32) == 332, "");

// 0x1408a6f80 sub_1408a6f80 (522 bytes)
// likely: that there is no result (heuristic)
void sub_1408a6f80(struct s_1408a6f80_0 *a1, struct s_1408a6f80_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v10, *v14, *v16, *v18;
    uint64_t v2, v3, v5, v7, v11, v15, v20, v21, v25;
    uint32_t v8, v9, v12, v13, v19;
    bool v17;
    struct s_14073dc20_1 *v22;
    struct s_14094d270_0 *v23;
    struct s_1408a6f80_32 *v24;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v8 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v8 & 2) != 0) {
        v9 = a1->f0x98_32;
        local_38 = a1->f0x90_64;
        local_30 = v9;
    }
    *(uint32_u *)&g_1423b0d1c = v8 & 0xfffffffd;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v12 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v12 & 2) != 0) {
        v13 = a1->f0xa4_32;
        local_48 = a1->f0x9c_64;
        local_40 = v13;
    }
    shadow_0 = 0;
    *(uint32_u *)&g_1423b0d1c = v12 & 0xfffffffd;
    v14 = (void *)a2->f0x28_64;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v16 = (void *)a2->f0x28_64;
    v17 = shadow_0 != 0;
    v18 = v16 + 1;
    shadow_0 = v17;
    a2->f0x28_64 = (uint64_t)v18;
    if (*(uint8_t *)v18 != 65) {
        v19 = v17;
    } else {
        v20 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v16 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v20, a2, 0) /* likely */;
        v19 = shadow_0;
    }
    v21 = shadow_2;
    v22 = (struct s_14073dc20_1 *)a1->f0x50_64;
    v23 = *(ptr_u *)&g_1424ffc98;
    shadow_3 = 0;
    v24 = (struct s_1408a6f80_32 *)sub_14073dc20(v23, v22, 0, &local_38, &local_48, a1, v19, 0, v21, 0, 0, 0);
    if (v24 != NULL) {
        v25 = shadow_1;
        if (v25 != 0) {
            v24->f0x144_64 = v25;
        }
    }
    *(ptr_u *)a3 = v24;
    return;
}
