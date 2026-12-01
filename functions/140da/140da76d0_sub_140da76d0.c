/* sub_140da76d0 @ 0x140da76d0
 * 48 bytes, 6 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140da7700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_140da76d0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da76d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[56];
    uint64_t f0xe8_64; /* struct s_140da7700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da76d0_0) == 240, "");

struct s_140da7700_0; /* likely: accessed elsewhere (types.h) */

// 0x140da76d0 sub_140da76d0 (48 bytes)
void sub_140da76d0(struct s_140da76d0_0 *a1)
{
    uint64_t v1;
    struct s_140da7700_0 *v2;

    v1 = a1->f0xa8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140da7700_0 *)a1->f0xe8_64;
    if (v2 != NULL) {
        if (*(uint32_u *)&g_1423c1728 != 0 || *(uint32_u *)&g_1423c1724 != 0) {
            sub_140da7700(v2, v1); return;
        }
    }
    return;
}
