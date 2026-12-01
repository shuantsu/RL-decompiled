/* sub_141804e50 @ 0x141804e50
 * 61 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141804e6c sub_1418c7300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141804e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141804e30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141804e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_141804e50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804e50_0) == 176, "");

struct s_141804e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804e50_32) == 224, "");

// 0x141804e50 sub_141804e50 (61 bytes)
// likely: that there is no result (heuristic)
void sub_141804e50(struct s_141804e50_0 *a1, void *a2)
{
    struct s_141804e50_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_141804e50_32 *)a1->f0xa8_64;
        sub_1418c7300(a2);
        *(uint64_u *)a2 = v1->f0xd8_64;
        v1->f0xd8_64 = (uint64_t)a2;
    }
    return;
}
