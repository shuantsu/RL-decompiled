/* sub_141742f60 @ 0x141742f60
 * 166 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742f84 (indirect)
 *   0x141742fbb sub_1417433b0
 *   0x141742fc9 sub_1417433b0
 *   0x141742fe5 sub_1417433b0
 *   0x141742ff8 sub_1417433b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141742f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_141742f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742f60_0) == 120, "");

struct s_141742f60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141742f60_34 * */
    uint64_t f0x8_64; /* struct s_141742f60_33 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742f60_32) == 24, "");

struct s_141742f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742f60_33) == 28, "");

struct s_141742f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742f60_34) == 28, "");

// 0x141742f60 sub_141742f60 (166 bytes)
// likely: the result (heuristic)
uint64_t sub_141742f60(struct s_141742f60_0 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_141742f60_32 *v2;
    struct s_141742f60_33 *v3, *v9;
    struct s_141742f60_34 *v4, *v7;
    uint32_t v5, v6, v8, v10;

    v1 = (void *)a1->f0x70_64;
    v2 = (struct s_141742f60_32 *)VCALL(v1, 10)(v1, 24, 0) /* likely */;
    if (v2 != NULL) {
        v3 = *(ptr_u *)a3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        v4 = *(ptr_u *)a2;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v2->f0x0_64 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v2->f0x8_64 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        v2->f0x10_64 = 0;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1417433b0(v4);
        }
        v6 = v3->f0x18_32;
        v3->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1417433b0(v3);
        }
    }
    v7 = *(ptr_u *)a2;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1417433b0(v7);
    }
    v9 = *(ptr_u *)a3;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1417433b0(v9);
    }
    return (uint64_t)v2;
}
