/* sub_1409a6880 @ 0x1409a6880
 * 186 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a68b8 (indirect)
 *   0x1409a68e3 (indirect)
 *   0x1409a6905 sub_140983f60
 *   0x1409a6910 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409a6880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a6880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a6880_1) == 48, "");

struct s_1409a6880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1336];
    uint64_t f0x538_64;
    uint32_t f0x540_32;
    uint8_t _pad_0x544[92];
    uint64_t f0x5a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a6880_0) == 1448, "");

struct s_140983f60_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a6880 sub_1409a6880 (186 bytes)
// likely: that there is no result (heuristic)
void sub_1409a6880(struct s_1409a6880_0 *a1, struct s_1409a6880_1 *a2)
{
    void *v1, *v4, *v5, *v7;
    uint64_t v2, v3, v6, v8;
    uint32_t v9;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[16];

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_28) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (void *)a1->f0x5a0_64;
    if (v7 != NULL) {
        v8 = *(uint64_u *)(*(uint64_u *)v7 + 664);
        ((fn_t)v8)(v7, sub_140983f60(local_18, &local_28)) /* likely */;
    }
    v9 = local_20;
    a1->f0x538_64 = local_28;
    a1->f0x540_32 = v9;
    return;
}
