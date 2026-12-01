/* sub_141098430 @ 0x141098430
 * 181 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410984bb sub_140fe2b70
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_141098430(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141098430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_141098430_32 * */
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141098430_0) == 292, "");

struct s_140fe2b70_2; /* likely: accessed elsewhere (types.h) */

struct s_141098430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141098430_32) == 8, "");

struct s_140fe2b70_0; /* likely: accessed elsewhere (types.h) */

// 0x141098430 sub_141098430 (181 bytes)
// likely: that there is no result (heuristic)
void sub_141098430(struct s_141098430_0 *a1, uint32_t a2, struct s_140fe2b70_2 *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5, v7, v8;
    uint64_t v6;

    v1 = a4 + *(uint32_u *)(a1->f0x118_64 + 4);
    v2 = v1 + a5;
    if (v1 > -1) {
        v3 = v1;
    } else {
        if ((int32_t)v2 < 1) {
            return;
        }
        v3 = 0;
    }
    v4 = a1->f0x120_32;
    if (v4 == 2) {
        return;
    }
    v5 = 1;
    do {
        v6 = ((uint64_t)v5 << 4) + a1->f0x118_64;
        v7 = *(uint32_u *)(v6 + 4);
        if (v7 < v3) goto continue_b8;
        if (v7 >= v2) break;
        sub_140fe2b70(*(uint64_u *)&g_142517c18, a2, a3, *(uint64_u *)(v6 + 8));
    continue_b8:
        v8 = v5 + 1;
        v5 = v8;
    } while (v5 <= v4 - 2);
    return;
}
