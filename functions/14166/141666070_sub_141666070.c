/* sub_141666070 @ 0x141666070
 * 70 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141666090 sub_14163a690
 *   0x1416660ab sub_141576ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141666070(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141666070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141666070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666070_32) == 40, "");

struct s_141666070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163a690_0 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666070_33) == 52, "");

struct s_14163a690_0; /* likely: accessed elsewhere (types.h) */

// 0x141666070 sub_141666070 (70 bytes)
// likely: that there is no result (heuristic)
void sub_141666070(void *a1)
{
    struct s_141666070_32 *v1;
    struct s_141666070_33 *v2;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = *(ptr_u *)a1;
    local_20 = 0;
    v2 = (struct s_141666070_33 *)v1->f0x20_64;
    local_18 = sub_14163a690(v2->f0x28_64, v2->f0x30_32);
    local_28 = 8;
    sub_141576ad0(a1 + 56, &local_28);
    return;
}
