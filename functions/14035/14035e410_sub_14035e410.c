/* sub_14035e410 @ 0x14035e410
 * 230 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035e460 (indirect)
 *   0x14035e49f sub_14036ee00
 *   0x14035e4bc sub_1403b19b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_14035e410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035e410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e410_1) == 48, "");

struct s_14035e410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14036ee00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e410_32) == 208, "");

struct s_14035e410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e410_33) == 12, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14036ee00_1; /* likely: accessed elsewhere (types.h) */

// 0x14035e410 sub_14035e410 (230 bytes)
// likely: that there is no result (heuristic)
void sub_14035e410(uint64_t a1, struct s_14035e410_1 *a2, void *a3)
{
    void *v1, *v3;
    uint8_t v2;
    struct s_14035e410_32 *v4;
    struct s_14035e410_33 *v5;
    struct s_1403b19b0_0 *v6;

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a1, a2, 0) /* likely */;
    *(uint32_u *)a3 = 0;
    if (*(uint64_u *)&g_1423b0da0 == 0) {
        v3 = (void *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)v3 + 2 + *(uint16_u *)v3;
        return;
    }
    if (*(uint64_u *)&g_1423b0dd0 == 0) {
        v3 = (void *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)v3 + 2 + *(uint16_u *)v3;
        return;
    }
    a2->f0x28_64 = a2->f0x28_64 + 2;
    v4 = *(ptr_u *)&g_1423b0da0;
    v5 = *(ptr_u *)&g_1423b0dd0;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if ((uint32_t)sub_14036ee00(a2, v4->f0xc8_64, v5) != 0 && v6 != NULL) {
        sub_1403b19b0(v6, v4, 0xffffffff);
    }
    *(uint32_u *)a3 = v5->f0x8_32;
    return;
}
