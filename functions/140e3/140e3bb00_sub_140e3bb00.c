/* sub_140e3bb00 @ 0x140e3bb00
 * 142 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3bb21 sub_140e64ab0
 *   0x140e3bb29 sub_1403ada40
 *   0x140e3bb55 sub_1403b9410
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140e3bb00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3bb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e3bb00_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3bb00_0) == 104, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e3bb00_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3bb00_16) == 140, "");

// 0x140e3bb00 sub_140e3bb00 (142 bytes)
// likely: the result (heuristic)
struct s_140e3bb00_16 *sub_140e3bb00(struct s_140e3bb00_0 *a1)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_140e3bb00_16 *v3;
    uint64_t v4;

    if (a1->f0x60_64 != 0) {
        return (struct s_140e3bb00_16 *)a1->f0x60_64;
    }
    v1 = (struct s_1403b9410_0 *)sub_140e64ab0();
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = (struct s_140e3bb00_16 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    a1->f0x60_64 = (uint64_t)v3;
    v3->f0x88_32 = v3->f0x88_32 | 1;
    v4 = a1->f0x60_64 + 136;
    *(uint32_u *)v4 = *(uint32_u *)v4 | 2;
    return (struct s_140e3bb00_16 *)a1->f0x60_64;
}
