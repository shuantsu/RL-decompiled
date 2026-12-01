/* sub_140d0d140 @ 0x140d0d140
 * 438 bytes, 9 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0d17e (indirect)
 *   0x140d0d1ae (indirect)
 *   0x140d0d1de (indirect)
 *   0x140d0d21b (indirect)
 *   0x140d0d253 (indirect)
 *   0x140d0d28f (indirect)
 *   0x140d0d2b9 sub_140467610
 *   0x140d0d2c9 sub_140c46840
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd48 g_14250dd48 read 8
 * interface:
 *   signature: void sub_140d0d140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0d140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d140_1) == 48, "");

struct s_140d0d140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint8_t f0x418_8;
    uint8_t _pad_0x419[119];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d140_0) == 1172, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0d140 sub_140d0d140 (438 bytes)
// likely: that there is no result (heuristic)
void sub_140d0d140(struct s_140d0d140_0 *a1, struct s_140d0d140_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v9, *v11, *v12, *v15;
    uint64_t v2, v3, v5, v7, v10, v13;
    bool v8;
    uint8_t v14;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[24];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    local_38 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    shadow_2 = 1;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_3 = 0;
    v8 = shadow_2 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_2 = v8;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_3 = shadow_3 != 0;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
    }
    if (*(uint32_u *)&g_14250dd18 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    if (shadow_1 != a1->f0x490_32) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v14 = a1->f0x418_8;
    if (v14 == 1 || v14 == 2) {
        local_34 = local_38;
        sub_140c46840(a1, sub_140467610(local_30, (void *)a1 + 1488), &local_34) /* likely */;
        *(uint32_u *)a3 = 1;
        return;
    }
    a1->f0x418_8 = 1;
    v15 = *(ptr_u *)&g_14250dd48;
    VCALL(v15, 0)(v15) /* likely */;
    *(uint32_u *)a3 = 1;
    return;
}
