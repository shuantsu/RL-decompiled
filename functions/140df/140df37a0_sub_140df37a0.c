/* sub_140df37a0 @ 0x140df37a0
 * 282 bytes, 10 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df37f1 (indirect)
 *   0x140df381e (indirect)
 *   0x140df3849 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140df37a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df37a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df37a0_1) == 48, "");

struct s_140df37a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df37a0_0) == 132, "");

// 0x140df37a0 sub_140df37a0 (282 bytes)
// likely: the result (heuristic)
uint64_t sub_140df37a0(struct s_140df37a0_0 *a1, struct s_140df37a0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v11, *v12;
    uint64_t v2, v3, v5, v7, v8;
    struct s_140df37a0_0 *v9;
    uint32_t v10;
    int32_t v13, v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    shadow_0 = 1210;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = (uint64_t)v6 + 1;
    a2->f0x28_64 = v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        v7 = ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = (struct s_140df37a0_0 *)shadow_1;
    if ((int32_t)a1->f0x80_32 < 1) {
        v10 = 0;
        *(uint32_u *)a3 = v10;
        return v7;
    }
    v11 = (void *)a1->f0x78_64;
    v7 = shadow_0;
    v12 = v11 + 24;
    v13 = 0;
    do {
        if (*(uint64_u *)(v12 - 20) == v7 && *(uint64_u *)v12 == (v9 == NULL ? (uint64_t)a1 : (uint64_t)v9)) {
            v7 = v13;
            v10 = *(float_u *)(v11 + v7 * 40 + 12) > 0.0f;
            *(uint32_u *)a3 = v10;
            return v7;
        }
        v14 = v13 + 1;
        v12 = v12 + 40;
        v13 = v14;
    } while (v13 < (int32_t)a1->f0x80_32);
    v10 = 0;
    *(uint32_u *)a3 = v10;
    return v7;
}
