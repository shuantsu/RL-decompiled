/* sub_1416e8270 @ 0x1416e8270
 * 205 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e8284 (indirect)
 *   0x1416e829a (indirect)
 *   0x1416e82ae (indirect)
 *   0x1416e82c2 (indirect)
 *   0x1416e82d6 (indirect)
 *   0x1416e82ea (indirect)
 *   0x1416e82fe (indirect)
 *   0x1416e8312 (indirect)
 *   0x1416e8326 sub_1416fcfc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416e8270(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e8270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5304];
    uint64_t f0x14b8_64; /* struct s_1416fded0_0 * */
    uint64_t f0x14c0_64;
    uint64_t f0x14c8_64;
    uint64_t f0x14d0_64;
    uint64_t f0x14d8_64;
    uint64_t f0x14e0_64;
    uint64_t f0x14e8_64;
    uint64_t f0x14f0_64;
    uint64_t f0x14f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8270_0) == 5376, "");

struct s_1416fded0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e8270 sub_1416e8270 (205 bytes)
// likely: that there is no result (heuristic)
void sub_1416e8270(struct s_1416e8270_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x14c0_64) /* likely */;
    v1 = a1->f0x14c8_64;
    a1->f0x14c0_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    v2 = a1->f0x14d0_64;
    a1->f0x14c8_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
    v3 = a1->f0x14d8_64;
    a1->f0x14d0_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
    v4 = a1->f0x14e0_64;
    a1->f0x14d8_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
    v5 = a1->f0x14e8_64;
    a1->f0x14e0_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
    v6 = a1->f0x14f0_64;
    a1->f0x14e8_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
    v7 = a1->f0x14f8_64;
    a1->f0x14f0_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v7) /* likely */;
    a1->f0x14f8_64 = 0;
    sub_1416fcfc0(a1->f0x14b8_64);
    a1->f0x14b8_64 = 0;
    return;
}
