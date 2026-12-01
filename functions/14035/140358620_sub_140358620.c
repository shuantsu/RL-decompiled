/* sub_140358620 @ 0x140358620
 * 96 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140358654 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140358620(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140358620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358620_1) == 48, "");

struct s_140358620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358620_32) == 12, "");

// 0x140358620 sub_140358620 (96 bytes)
// likely: that there is no result (heuristic)
void sub_140358620(uint64_t a1, struct s_140358620_1 *a2, void *a3)
{
    void *v1;
    uint8_t v2;
    struct s_140358620_32 *v3;

    *(uint64_u *)&g_1423b0da0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd0;
    if (v3 != NULL) {
        if (a3 == NULL) {
            *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c | 1;
            return;
        }
        *(uint32_u *)a3 = v3->f0x8_32;
    }
    return;
}
