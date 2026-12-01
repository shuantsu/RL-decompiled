/* sub_140668c50 @ 0x140668c50
 * 242 bytes, 8 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140668ca2 (indirect)
 *   0x140668ce0 (indirect)
 *   0x140668ce8 sub_140493160
 *   0x140668d08 sub_14030ad50
 *   0x140668d27 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140668c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140668c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140668c50_1) == 48, "");

struct s_140493160_0; /* likely: accessed elsewhere (types.h) */

// 0x140668c50 sub_140668c50 (242 bytes)
// likely: that there is no result (heuristic)
void sub_140668c50(struct s_140493160_0 *a1, struct s_140668c50_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v7, v8, v9;
    int32_t v6;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140493160(a1, v3 != 0 ? v3 : (uint64_t)&local_18);
    v6 = *(uint32_u *)local_10;
    if (v6 >= 1) {
        v7 = 0;
        v8 = (uint32_t)v6;
        do {
            sub_14030ad50(local_18 + v7);
            v7 = v7 + 40;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    *(uint64_u *)local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
