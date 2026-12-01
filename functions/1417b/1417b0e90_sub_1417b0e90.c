/* sub_1417b0e90 @ 0x1417b0e90
 * 38 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b0eab sub_141804ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1417b0e90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b0e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141804ad0_1 * */
    uint64_t f0x8_64; /* struct s_1417b0e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0e90_0) == 16, "");

struct s_141804ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b0e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0e90_32) == 648, "");

struct s_141804ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417b0e90 sub_1417b0e90 (38 bytes)
// likely: that there is no result (heuristic)
void sub_1417b0e90(struct s_1417b0e90_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_141804ad0(*(uint64_u *)(a1->f0x8_64 + 640), a1->f0x0_64);
    return;
}
