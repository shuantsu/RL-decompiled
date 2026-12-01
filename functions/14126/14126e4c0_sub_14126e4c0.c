/* sub_14126e4c0 @ 0x14126e4c0
 * 205 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e4d0 __chkstk
 *   0x14126e4e8 sub_1411eccf0
 *   0x14126e51a RSA_setup_blinding
 *   0x14126e531 sub_14126c930
 *   0x14126e55a RSA_setup_blinding
 *   0x14126e570 sub_1411eccb0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14126e4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126cd40_3 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14126e4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_14126c930_0 * */
    uint64_t f0xc8_64;
    uint64_t f0xd0_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126e4c0_0) == 216, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126c930_0; /* likely: accessed elsewhere (types.h) */

// 0x14126e4c0 sub_14126e4c0 (205 bytes)
// likely: the result (heuristic)
void *sub_14126e4c0(struct s_14126e4c0_0 *a1, void *a2, struct s_14126efa0_0 *a3)
{
    struct s_14126c930_0 *v1;

    __chkstk();
    if ((uint32_t)sub_1411eccf0(a1->f0xd0_64) == 0) {
        return NULL;
    }
    v1 = (struct s_14126c930_0 *)a1->f0xc0_64;
    if (v1 == NULL) {
        v1 = (struct s_14126c930_0 *)RSA_setup_blinding(a1, a3);
        a1->f0xc0_64 = (uint64_t)v1;
        if (v1 == NULL) {
            sub_1411eccb0(a1->f0xd0_64);
            return (void *)v1;
        }
    }
    if ((uint32_t)sub_14126c930(v1) != 0) {
        *(uint32_u *)a2 = 1;
        sub_1411eccb0(a1->f0xd0_64);
        return (void *)v1;
    }
    *(uint32_u *)a2 = 0;
    v1 = (struct s_14126c930_0 *)a1->f0xc8_64;
    if (v1 != NULL) {
        sub_1411eccb0(a1->f0xd0_64);
        return (void *)v1;
    }
    v1 = (struct s_14126c930_0 *)RSA_setup_blinding(a1, a3);
    a1->f0xc8_64 = (uint64_t)v1;
    sub_1411eccb0(a1->f0xd0_64);
    return (void *)v1;
}
