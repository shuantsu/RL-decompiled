/* sub_1414d8a70 @ 0x1414d8a70
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d8a97 sub_1413c5580
 *   0x1414d8aaa sub_1414e0210
 * tail calls:
 *   sub_1414d8df0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414d8a70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d8a70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414e0210_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8a70_1) == 16, "");

struct s_1414d8a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8a70_32) == 28, "");

struct s_1414e0210_1; /* likely: accessed elsewhere (types.h) */

// 0x1414d8a70 sub_1414d8a70 (91 bytes)
// likely: that there is no result (heuristic)
void sub_1414d8a70(void *a1, struct s_1414d8a70_1 *a2)
{
    struct s_1414d8a70_32 *v1, *v2;
    uint32_t v3;
    struct s_1414e0210_1 *v4;

    v1 = *(ptr_u *)a2->f0x0_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = *(ptr_u *)a1;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    *(ptr_u *)a1 = v1;
    v4 = (struct s_1414e0210_1 *)a2->f0x8_64;
    sub_1414e0210(a1 + 8, v4);
    sub_1414d8df0(a1 + 32, (void *)v4 + 24); return;
}
