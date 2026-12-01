/* sub_140352870 @ 0x140352870
 * 283 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403528b0 (indirect)
 *   0x1403528da (indirect)
 *   0x140352905 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140352870(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140352870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140352870_1) == 48, "");

struct s_140352870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140352870_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140352870_32) == 124, "");

struct s_140352870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140352870_33) == 489, "");

// 0x140352870 sub_140352870 (283 bytes)
// likely: that there is no result (heuristic)
void sub_140352870(uint64_t a1, struct s_140352870_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v12;
    uint64_t v2, v4, v7, v9, v10, v11;
    struct s_140352870_32 *v8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = (struct s_140352870_32 *)shadow_2;
    if (v8 == NULL) {
        *(uint32_u *)a3 = 0xffffffff;
        return;
    }
    if ((*(uint8_t *)(v8->f0x50_64 + 488) & 4) == 0) {
        *(uint32_u *)a3 = 0xffffffff;
        return;
    }
    v9 = v8->f0x70_64;
    v10 = v9 + ((int64_t)(int32_t)v8->f0x78_32 << 3);
    if (v9 >= v10) {
        *(uint32_u *)a3 = 0xffffffff;
        return;
    }
    v11 = shadow_1;
    v12 = (void *)v9;
    while (*(uint64_u *)v12 != v11) {
        v12 = v12 + 8;
        if ((uint64_t)v12 >= v10) {
            *(uint32_u *)a3 = 0xffffffff;
            return;
        }
    }
    *(uint32_u *)a3 = (uint32_t)(((uint64_t)v12 - v9) >> 3);
    return;
}
