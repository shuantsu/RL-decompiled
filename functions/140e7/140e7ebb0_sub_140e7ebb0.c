/* sub_140e7ebb0 @ 0x140e7ebb0
 * 255 bytes, 11 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7ebf9 (indirect)
 *   0x140e7ec24 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7ebb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7ebb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7ebb0_1) == 48, "");

struct s_140e7ebb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[56];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7ebb0_0) == 268, "");

// 0x140e7ebb0 sub_140e7ebb0 (255 bytes)
// likely: that there is no result (heuristic)
void sub_140e7ebb0(struct s_140e7ebb0_0 *a1, struct s_140e7ebb0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v12;
    uint64_t v2, v6, v10, v14;
    uint8_t v3;
    int32_t v7, v9, v13;
    uint128_t v8;
    uint32_t v11, v15;
    uint8_t local_18[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = a1->f0x108_32;
    *(uint32_u *)local_18 = 0xffffffff;
    *(uint64_u *)&local_18[8] = 0;
    if (v7 == 0) {
        v8 = *(uint128_u *)local_18;
        *(uint128_u *)a3 = v8;
        return;
    }
    v9 = shadow_0;
    v10 = a1->f0x100_64;
    v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 248 : 0) | v10) + ((((int64_t)v7 - 1) & v9) << 2));
    if (v11 == -1) {
        v8 = *(uint128_u *)local_18;
        *(uint128_u *)a3 = v8;
        return;
    }
    v12 = (void *)a1->f0xc0_64;
    v13 = v11;
    for (;;) {
        v14 = ((int64_t)v13 << 5) + (uint64_t)v12;
        if (*(uint32_u *)v14 == (uint32_t)v9) break;
        v15 = *(uint32_u *)(v14 + 24);
        if (v15 == -1) {
            v8 = *(uint128_u *)local_18;
            *(uint128_u *)a3 = v8;
            return;
        }
        v13 = v15;
    }
    if (v14 != 0) {
        v8 = *(uint128_u *)(v14 + 8);
        *(uint128_u *)a3 = v8;
        return;
    }
    v8 = *(uint128_u *)local_18;
    *(uint128_u *)a3 = v8;
    return;
}
