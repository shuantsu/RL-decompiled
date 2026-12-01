/* sub_140e99080 @ 0x140e99080
 * 251 bytes, 3 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e990ae (indirect)
 *   0x140e990cc sub_140f495b0
 *   0x140e9910d sub_14073dc20
 *   0x140e9912c sub_140f49480
 *   0x140e9916d sub_14073dc20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140e99080(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e99080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99080_1) == 48, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140e99080 sub_140e99080 (251 bytes)
// likely: that there is no result (heuristic)
void sub_140e99080(uint64_t a1, struct s_140e99080_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_14073dc20_1 *v4;
    struct s_14073dc20_1 *v5;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    local_28 = 0;
    local_20 = 0;
    local_1c = 0;
    local_14 = 0;
    shadow_1 = 0;
    v4 = (struct s_14073dc20_1 *)sub_140f495b0();
    sub_14073dc20(*(uint64_u *)&g_1424ffc98, v4, 0, &local_1c, &local_28, 0, 0, 0, 0, 0, 0, 0);
    local_1c = 0;
    local_14 = 0;
    local_28 = 0;
    local_20 = 0;
    shadow_1 = 0;
    v5 = (struct s_14073dc20_1 *)sub_140f49480();
    sub_14073dc20(*(uint64_u *)&g_1424ffc98, v5, 0, &local_28, &local_1c, 0, 0, 0, 0, 0, 0, 0);
    return;
}
