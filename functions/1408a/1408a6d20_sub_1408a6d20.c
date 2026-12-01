/* sub_1408a6d20 @ 0x1408a6d20
 * 600 bytes, 13 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a6d6a (indirect)
 *   0x1408a6d95 (indirect)
 *   0x1408a6dc0 (indirect)
 *   0x1408a6de7 (indirect)
 *   0x1408a6e31 (indirect)
 *   0x1408a6e7f (indirect)
 *   0x1408a6eaa (indirect)
 *   0x1408a6ee2 (indirect)
 *   0x1408a6f3f sub_14073dc20
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a6d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a6d20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6d20_1) == 48, "");

struct s_1408a6d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[128];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6d20_0) == 304, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a6d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    uint64_t f0x144_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6d20_32) == 332, "");

// 0x1408a6d20 sub_1408a6d20 (600 bytes)
// likely: that there is no result (heuristic)
void sub_1408a6d20(struct s_1408a6d20_0 *a1, struct s_1408a6d20_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v12, *v16, *v18, *v20, *v22;
    uint64_t v2, v3, v5, v7, v9, v13, v17, v19, v24, v26, v27, v28, v31;
    uint32_t v10, v11, v14, v15, v23;
    bool v21;
    struct s_14073dc20_1 *v25;
    struct s_14094d270_0 *v29;
    struct s_1408a6d20_32 *v30;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    local_68 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_40) /* likely */;
    v10 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v10 & 2) != 0) {
        v11 = a1->f0x98_32;
        local_40 = a1->f0x90_64;
        local_38 = v11;
    }
    *(uint32_u *)&g_1423b0d1c = v10 & 0xfffffffd;
    v12 = (void *)a2->f0x28_64;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_50) /* likely */;
    v14 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v14 & 2) != 0) {
        v15 = a1->f0xa4_32;
        local_50 = a1->f0x9c_64;
        local_48 = v15;
    }
    local_60 = 0;
    *(uint32_u *)&g_1423b0d1c = v14 & 0xfffffffd;
    v16 = (void *)a2->f0x28_64;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v18 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v19 = *(uint8_t *)v18;
    a2->f0x28_64 = (uint64_t)v18 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v19 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v20 = (void *)a2->f0x28_64;
    v21 = shadow_1 != 0;
    v22 = v20 + 1;
    shadow_1 = v21;
    a2->f0x28_64 = (uint64_t)v22;
    if (*(uint8_t *)v22 != 65) {
        v23 = v21;
    } else {
        v24 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v20 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v24, a2, 0) /* likely */;
        v23 = shadow_1;
    }
    v25 = (struct s_14073dc20_1 *)shadow_3;
    if (v25 == NULL) {
        *(uint64_u *)a3 = 0;
    } else {
        v26 = a1->f0x128_64;
        v27 = local_68;
        v28 = local_60;
        v29 = *(ptr_u *)&g_1424ffc98;
        local_58 = 0;
        v30 = (struct s_1408a6d20_32 *)sub_14073dc20(v29, v25, 0, &local_40, &local_50, v28, v23, 0, v27, v26, 0, 0);
        if (v30 != NULL) {
            v31 = shadow_2;
            if (v31 != 0) {
                v30->f0x144_64 = v31;
            }
        }
        *(ptr_u *)a3 = v30;
    }
    return;
}
