/* sub_14035a820 @ 0x14035a820
 * 143 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035a858 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14035a820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035a820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14035a820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a820_1) == 48, "");

struct s_14035a820_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint64_t f0x1_64; /* struct s_14035a820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a820_32) == 9, "");

struct s_14035a820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a820_33) == 204, "");

// 0x14035a820 sub_14035a820 (143 bytes)
// likely: the result (heuristic)
uint64_t sub_14035a820(uint64_t a1, struct s_14035a820_1 *a2, void *a3)
{
    struct s_14035a820_32 *v1;
    uint8_t v2;
    struct s_14035a820_33 *v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_14035a820_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_64;
    v3 = (struct s_14035a820_33 *)v1->f0x1_64;
    v4 = ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a1, a2, 0) /* likely */;
    *(ptr_u *)&g_1423b0da0 = v3;
    *(uint64_u *)&g_1423b0dd8 = a1;
    if (a3 == NULL) {
        return v4;
    }
    v5 = *(ptr_u *)&g_1423b0dd0;
    if (v5 != NULL && (*(uint32_u *)v5 & v3->f0xc8_32) != 0) {
        *(uint32_u *)a3 = 1;
        return 1;
    }
    *(uint32_u *)a3 = 0;
    return 0;
}
