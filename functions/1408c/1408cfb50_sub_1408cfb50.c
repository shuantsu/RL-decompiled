/* sub_1408cfb50 @ 0x1408cfb50
 * 251 bytes, 11 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cfb95 (indirect)
 *   0x1408cfbc2 (indirect)
 *   0x1408cfbed (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408cfb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cfb50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cfb50_1) == 48, "");

struct s_1408cfb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cfb50_0) == 1108, "");

// 0x1408cfb50 sub_1408cfb50 (251 bytes)
// likely: that there is no result (heuristic)
void sub_1408cfb50(struct s_1408cfb50_0 *a1, struct s_1408cfb50_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v11;
    uint64_t v2, v3, v5, v8, v9, v10;
    uint32_t v12;
    int32_t v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    if ((int32_t)a1->f0x450_32 < 1) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v9 = shadow_1;
    v10 = shadow_0;
    v11 = (void *)a1->f0x448_64;
    v12 = 0;
    while (*(uint64_u *)v11 != v9 || (v10 != 0 && *(uint64_u *)(v11 + 8) != v10)) {
        v13 = v12 + 1;
        if (v13 >= (int32_t)a1->f0x450_32) {
            *(uint32_u *)a3 = 0;
            return;
        }
        v11 = v11 + 56;
        v12 = v13;
    }
    *(uint32_u *)a3 = 1;
    return;
}
