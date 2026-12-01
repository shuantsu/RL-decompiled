/* sub_140329c10 @ 0x140329c10
 * 199 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9300
 * calls:
 *   0x140329c47 (indirect)
 *   0x140329c63 sub_140347a30
 *   0x140329c6b sub_1403ada40
 *   0x140329c9e sub_1403b9410
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de798 g_1423de798 read|write 8
 *   0x1423de7a0 g_1423de7a0 read|write 4
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140329c10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140329c10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140329c10_1) == 48, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140329c10 sub_140329c10 (199 bytes)
// likely: that there is no result (heuristic)
void sub_140329c10(uint64_t a1, struct s_140329c10_1 *a2, void *a3)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_1403b9410_0 *v4;
    struct s_1403b9410_1 *v5;
    uint64_t v6;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = *(uint32_u *)&g_1423de7a0;
    if (((uint8_t)v3 & 1) != 0) {
        *(uint64_u *)a3 = *(uint64_u *)&g_1423de798;
        return;
    }
    *(uint32_u *)&g_1423de7a0 = v3 | 1;
    v4 = (struct s_1403b9410_0 *)sub_140347a30();
    v5 = (struct s_1403b9410_1 *)sub_1403ada40();
    v6 = sub_1403b9410(v4, v5, 0, 0x400000000004000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(uint64_u *)&g_1423de798 = v6;
    *(uint64_u *)a3 = v6;
    return;
}
