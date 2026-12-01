/* sub_1403530e0 @ 0x1403530e0
 * 225 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140353125 (indirect)
 *   0x14035314b (indirect)
 *   0x140353176 (indirect)
 *   0x140353181 sub_14036bb80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403530e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403530e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403530e0_1) == 48, "");

struct s_1403530e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14036bb80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403530e0_0) == 88, "");

struct s_14036bb80_0; /* likely: accessed elsewhere (types.h) */

struct s_1403530e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403530e0_33 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403530e0_32) == 156, "");

struct s_1403530e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403530e0_33) == 492, "");

// 0x1403530e0 sub_1403530e0 (225 bytes)
// likely: that there is no result (heuristic)
void sub_1403530e0(struct s_1403530e0_0 *a1, struct s_1403530e0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v3, v5, v8;
    struct s_1403530e0_32 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_1) /* likely */;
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
    v9 = (struct s_1403530e0_32 *)sub_14036bb80(a1->f0x50_64, shadow_0);
    if (v9 == NULL || (*(uint32_u *)(v9->f0x50_64 + 488) & 0x10000) == 0) {
        *(uint64_u *)a3 = 0;
    } else {
        *(uint64_u *)a3 = *(uint64_u *)((void *)a1 + (int32_t)v9->f0x98_32);
    }
    return;
}
