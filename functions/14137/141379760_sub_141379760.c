/* sub_141379760 @ 0x141379760
 * 125 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137978c (indirect)
 *   0x1413797b8 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141379760(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413775c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141379760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141379760_32 * */
    uint64_t f0x8_64; /* struct s_141379760_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379760_0) == 16, "");

struct s_141379760_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379760_32) == 12, "");

// 0x141379760 sub_141379760 (125 bytes)
// likely: that there is no result (heuristic)
void sub_141379760(struct s_141379760_0 *a1, uint32_t a2)
{
    struct s_141379760_32 *v1, *v4;
    void *v2, *v5;
    uint64_t v3;

    v1 = (struct s_141379760_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x8_32 + a2 < 64) {
            return;
        }
        v2 = *(ptr_u *)&g_14251f348;
        v3 = VCALL(v2, 14)(v2, a1, 1024, 0) /* likely */;
        a1->f0x8_64 = v3;
        v1->f0x0_64 = v3;
        v4 = (struct s_141379760_32 *)a1->f0x8_64;
    } else {
        v5 = *(ptr_u *)&g_14251f348;
        v4 = (struct s_141379760_32 *)VCALL(v5, 14)(v5, a1, 1024, 0) /* likely */;
        a1->f0x0_64 = (uint64_t)v4;
        a1->f0x8_64 = (uint64_t)v4;
    }
    v4->f0x0_64 = 0;
    *(uint32_u *)(a1->f0x8_64 + 8) = 0;
    return;
}
