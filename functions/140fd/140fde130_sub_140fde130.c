/* sub_140fde130 @ 0x140fde130
 * 177 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fde15c sub_140f9a400
 *   0x140fde1a5 sub_140fdedb0
 *   0x140fde1bb sub_140f9a400
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fde130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fde130_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fde130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_140fde130_32 * */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* struct s_140fde130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde130_0) == 176, "");

struct s_140fde130_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde130_32) == 4, "");

// 0x140fde130 sub_140fde130 (177 bytes)
// likely: the result (heuristic)
int32_t sub_140fde130(struct s_140fde130_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140fde130_32 *v1, *v2, *v4, *v5;
    uint64_t v3;

    v1 = (struct s_140fde130_32 *)a1->f0x90_64;
    if (v1 != NULL) {
        sub_140f9a400(v1);
    }
    a1->f0x80_32 = a1->f0x98_32;
    a1->f0x84_32 = a1->f0x9c_32;
    a1->f0x88_64 = a1->f0xa0_64;
    v2 = (struct s_140fde130_32 *)a1->f0xa8_64;
    a1->f0x90_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x0_32 = v2->f0x0_32 + 1;
    }
    v3 = sub_140fdedb0(a1, a2, a3);
    v4 = *(ptr_u *)a4;
    v5 = (struct s_140fde130_32 *)a1->f0xa8_64;
    if (v4 != NULL) {
        sub_140f9a400(v4);
    }
    if (v5 != NULL) {
        v5->f0x0_32 = v5->f0x0_32 + 1;
    }
    *(ptr_u *)a4 = v5;
    return v3;
}
