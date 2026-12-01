/* sub_140f57cb0 @ 0x140f57cb0
 * 182 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f57cea sub_1403ada40
 *   0x140f57d16 sub_1403b9410
 *   0x140f57d2e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140f57cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efbad0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140f57cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57cb0_1) == 128, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140f57cb0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57cb0_16) == 108, "");

// 0x140f57cb0 sub_140f57cb0 (182 bytes)
// likely: the result (heuristic)
uint64_t sub_140f57cb0(void *a1, struct s_140f57cb0_1 *a2)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_140f57cb0_16 *v3;

    if (a2->f0x78_64 != 0) {
        return (uint64_t)a2;
    }
    v1 = (struct s_1403b9410_0 *)a2->f0x50_64;
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = (struct s_140f57cb0_16 *)sub_1403b9410(v1, v2, 0, 0, a2, *(uint64_u *)&g_1423b8e68, 0, 0);
    VCALL(v3, 78)(v3, a1) /* likely */;
    if (v3->f0x68_32 == 0) {
        return (uint64_t)v3;
    }
    return *(uint64_u *)v3->f0x60_64;
}
