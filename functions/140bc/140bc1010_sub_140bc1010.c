/* sub_140bc1010 @ 0x140bc1010
 * 112 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc1034 sub_140307700
 *   0x140bc1064 sub_140bc0430
 *   0x140bc106f sub_140bcb440
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc1010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc1010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc1010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1010_0) == 228, "");

struct s_140bc1010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140bc0430_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1010_1) == 16, "");

struct s_140bc0430_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc0430_1; /* likely: accessed elsewhere (types.h) */

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc1010 sub_140bc1010 (112 bytes)
// likely: that there is no result (heuristic)
void sub_140bc1010(struct s_140bc1010_0 *a1, struct s_140bc1010_1 *a2)
{
    uint64_t v1;
    struct s_140bc0430_2 *v2;
    struct s_140bc0430_1 *v3;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = a2->f0x0_64;
    v2 = (struct s_140bc0430_2 *)a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_64 = 0;
    v3 = (struct s_140bc0430_1 *)sub_140307700((void *)a1 + 104, v1);
    if (v3 != NULL) {
        local_28 = (uint64_t)a1 + 200;
        local_20 = a1->f0xe0_32;
        local_18 = (uint64_t)a1;
        sub_140bc0430(a1, v3, v2, &local_28);
        sub_140bcb440(local_18);
    }
    return;
}
