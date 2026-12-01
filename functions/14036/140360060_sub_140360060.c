/* sub_140360060 @ 0x140360060
 * 285 bytes, 7 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403600bd (indirect)
 *   0x1403600e3 (indirect)
 *   0x140360117 (indirect)
 *   0x14036014a (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140360060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140360060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140360060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360060_1) == 48, "");

struct s_140360060_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360060_32) == 3, "");

// 0x140360060 sub_140360060 (285 bytes)
// likely: that there is no result (heuristic)
void sub_140360060(uint64_t a1, struct s_140360060_1 *a2, void *a3)
{
    struct s_140360060_32 *v1, *v4, *v7, *v9;
    uint64_t v2, v3, v6, v12;
    void *v5;
    uint8_t v8, v10, v11;

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (struct s_140360060_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, 0) /* likely */;
    v4 = (struct s_140360060_32 *)a2->f0x28_64;
    v5 = *(ptr_u *)&g_1423b0dd0;
    v6 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, v5) /* likely */;
    v7 = (struct s_140360060_32 *)a2->f0x28_64;
    if (*(uint64_u *)v5 == 0) {
        a2->f0x28_64 = (uint64_t)&v7->f0x2_8 + v7->f0x0_16;
    } else {
        a2->f0x28_64 = (uint64_t)&v7->f0x2_8;
        v8 = v7->f0x2_8;
        v9 = (void *)v7 + 2;
        v10 = v8;
        while (v10 != 22) {
            a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v10 << 3)))(a1, a2, 0) /* likely */;
            v9 = (struct s_140360060_32 *)a2->f0x28_64;
            v11 = v9->f0x0_8;
            v10 = v11;
        }
        a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
        if (v9->f0x1_8 == 65) {
            v12 = a2->f0x20_64;
            a2->f0x28_64 = (uint64_t)&v9->f0x2_8;
            ((fn_t)*(uint64_u *)&g_1423de9b8)(v12, a2, 0) /* likely */;
        }
    }
    *(uint64_u *)a3 = *(uint64_u *)v5;
    return;
}
