/* sub_141685f00 @ 0x141685f00
 * 79 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141685f3c sub_141543270
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141685f00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_141685f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141685f00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685f00_0) == 40, "");

struct s_141685f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685f00_32) == 36, "");

// 0x141685f00 sub_141685f00 (79 bytes)
// likely: that there is no result (heuristic)
void sub_141685f00(struct s_141685f00_0 *a1)
{
    struct s_141685f00_32 *v1;
    uint32_t v2;

    v1 = (struct s_141685f00_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        a1->f0x20_64 = (uint64_t)v1 - 1;
        a1->f0x20_64 = 0;
        return;
    }
    v2 = v1->f0x20_32;
    if ((v2 & 0x3fffff) != 0) {
        v1->f0x20_32 = v2 - 1;
        sub_141543270(v1);
    }
    a1->f0x20_64 = 0;
    return;
}
