/* sub_140353920 @ 0x140353920
 * 243 bytes, 10 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140353965 (indirect)
 *   0x14035398b (indirect)
 *   0x1403539b6 (indirect)
 *   0x1403539c0 sub_1403a9fe0
 *   0x1403539d5 sub_1403a9fe0
 *   0x1403539ec sub_1403398e0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140353920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140353920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353920_1) == 48, "");

struct s_140353920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403398e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353920_0) == 88, "");

struct s_1403398e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403398e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140353920 sub_140353920 (243 bytes)
// likely: that there is no result (heuristic)
void sub_140353920(struct s_140353920_0 *a1, struct s_140353920_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v3, v5, v8, v9;
    struct s_1403398e0_1 *v10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_3) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = sub_1403a9fe0(a1, shadow_1);
    if (v9 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v10 = (struct s_1403398e0_1 *)sub_1403a9fe0(a1, shadow_3);
    if (v10 == NULL) {
        *(uint32_u *)a3 = 0;
        return;
    }
    while ((uint64_t)v10 != v9) {
        v10 = (struct s_1403398e0_1 *)sub_1403398e0(a1->f0x50_64, v10);
        if (v10 == NULL) {
            *(uint32_u *)a3 = 0;
            return;
        }
    }
    *(uint32_u *)a3 = 1;
    return;
}
