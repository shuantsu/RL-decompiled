/* sub_140e98830 @ 0x140e98830
 * 322 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9887f (indirect)
 *   0x140e988aa (indirect)
 *   0x140e988cc sub_1403a3420
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e98830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e98830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e98830_1) == 48, "");

struct s_140e98830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e98830_0) == 348, "");

// 0x140e98830 sub_140e98830 (322 bytes)
// likely: that there is no result (heuristic)
void sub_140e98830(struct s_140e98830_0 *a1, struct s_140e98830_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v10;
    uint8_t v2;
    uint64_t v3, v6, v7, v8, v11, v12, v14, v16;
    uint32_t v9, v15;
    int32_t v13;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = (void *)a2->f0x28_64;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)local_28 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(v3, a2, local_28) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    *(uint128_u *)local_18 = *(uint128_u *)local_28;
    if (a1->f0x158_32 == 0) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v7 = sub_1403a3420(local_18, 16, 0);
    v8 = a1->f0x150_64;
    v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 328 : 0) | v8) + ((((int64_t)(int32_t)a1->f0x158_32 - 1) & (int32_t)v7) << 2));
    if (v9 == -1) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v10 = (void *)a1->f0x110_64;
    v11 = *(uint64_u *)&local_18[8];
    v12 = *(uint64_u *)local_18;
    v13 = v9;
    for (;;) {
        v14 = ((int64_t)v13 << 5) + (uint64_t)v10;
        if (*(uint64_u *)v14 == v12 && *(uint64_u *)(v14 + 8) == v11) break;
        v15 = *(uint32_u *)(v14 + 24);
        if (v15 == -1) {
            *(uint64_u *)a3 = 0;
            return;
        }
        v13 = v15;
    }
    if (v13 != -1) {
        v16 = v14 == 0 ? 0 : v14 + 16;
        if (v16 != 0) {
            *(uint64_u *)a3 = *(uint64_u *)v16;
            return;
        }
    }
    *(uint64_u *)a3 = 0;
    return;
}
