/* sub_140e81ba0 @ 0x140e81ba0
 * 315 bytes, 13 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e81be5 (indirect)
 *   0x140e81c0b (indirect)
 *   0x140e81c36 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e81ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e81ba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e81ba0_1) == 48, "");

struct s_140e81ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[56];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e81ba0_0) == 196, "");

// 0x140e81ba0 sub_140e81ba0 (315 bytes)
// likely: that there is no result (heuristic)
void sub_140e81ba0(struct s_140e81ba0_0 *a1, struct s_140e81ba0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v12, *v15;
    uint64_t v2, v3, v5, v8, v10, v13, v17;
    int32_t v9, v14, v18;
    uint32_t v11, v16;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    *(uint64_u *)shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, shadow_0) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = a1->f0xc0_32;
    if (v9 == 0) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v10 = a1->f0xb8_64;
    v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 176 : 0) | v10) + ((((int64_t)v9 - 1) & *(int32_u *)shadow_0) << 2));
    if (v11 == -1) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v12 = (void *)a1->f0x78_64;
    v13 = *(uint64_u *)shadow_0;
    v14 = v11;
    for (;;) {
        v15 = v12 + (int64_t)v14 * 20;
        if (*(uint64_u *)v15 == v13) break;
        v16 = *(uint32_u *)(v15 + 12);
        if (v16 == -1) {
            *(uint64_u *)a3 = 0;
            return;
        }
        v14 = v16;
    }
    v17 = v15 == NULL ? 0 : (uint64_t)v15 + 8;
    if (v17 != 0) {
        v18 = *(uint32_u *)v17;
        if (v18 >= 0 && v18 < (int32_t)a1->f0x70_32) {
            *(uint64_u *)a3 = *(uint64_u *)(a1->f0x68_64 + ((int64_t)v18 << 3));
            return;
        }
    }
    *(uint64_u *)a3 = 0;
    return;
}
