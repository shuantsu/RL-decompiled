/* sub_140dea7f0 @ 0x140dea7f0
 * 303 bytes, 12 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dea82b (indirect)
 *   0x140dea858 (indirect)
 *   0x140dea883 (indirect)
 *   0x140dea894 sub_140e63350
 *   0x140dea8c6 sub_1403ada40
 *   0x140dea8d9 sub_1403ada40
 *   0x140dea90a sub_1403b9410
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dea7f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dea7f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dea7f0_1) == 48, "");

struct s_140dea7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dea7f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dea7f0_32) == 136, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140dea7f0 sub_140dea7f0 (303 bytes)
// likely: that there is no result (heuristic)
void sub_140dea7f0(uint64_t a1, struct s_140dea7f0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v10;
    struct s_140dea7f0_32 *v8, *v11;
    struct s_1403b9410_1 *v9;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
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
    v8 = (struct s_140dea7f0_32 *)shadow_2;
    v9 = (struct s_1403b9410_1 *)shadow_1;
    if (v8 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v10 = sub_140e63350();
    v11 = v8;
    while ((uint64_t)v11 != v10) {
        v11 = (struct s_140dea7f0_32 *)v11->f0x80_64;
        if (v11 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
    }
    if (v9 == NULL) {
        v9 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    shadow_3 = 0;
    if ((uint64_t)v9 == 0xffffffffffffffff) {
        v9 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    *(uint64_u *)a3 = sub_1403b9410(v8, v9, shadow_3, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    return;
}
