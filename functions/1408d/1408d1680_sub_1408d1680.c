/* sub_1408d1680 @ 0x1408d1680
 * 199 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d16cb (indirect)
 *   0x1408d16f6 (indirect)
 *   0x1408d1712 sub_14096b1b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408d1680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d1680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d1680_1) == 48, "");

struct s_1408d1680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_14096b1b0_0 * */
    uint64_t f0x2f8_64; /* struct s_1408d1680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d1680_0) == 768, "");

struct s_14096b1b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d1680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d1680_32) == 120, "");

// 0x1408d1680 sub_1408d1680 (199 bytes)
// likely: that there is no result (heuristic)
void sub_1408d1680(struct s_1408d1680_0 *a1, struct s_1408d1680_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6, v8;
    uint8_t v3;
    struct s_14096b1b0_0 *v7;
    int32_t v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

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
    v7 = (struct s_14096b1b0_0 *)a1->f0x2f0_64;
    if (v7 == NULL) {
        v8 = 0;
    } else if (a1->f0x2f8_64 == 0) {
        v8 = 0;
    } else {
        v9 = (uint32_t)sub_14096b1b0(v7, shadow_0);
        if (v9 == -1) {
            v8 = 0;
        } else {
            v8 = *(uint64_u *)(*(uint64_u *)(a1->f0x2f8_64 + 112) + ((int64_t)v9 << 3));
        }
    }
    *(uint64_u *)a3 = v8;
    return;
}
