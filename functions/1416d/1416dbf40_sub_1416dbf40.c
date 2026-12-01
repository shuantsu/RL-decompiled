/* sub_1416dbf40 @ 0x1416dbf40
 * 115 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dbf7b sub_1416edc30
 *   0x1416dbf89 sub_1416ef4a0
 *   0x1416dbf97 sub_1416d9b90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416dbf40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d9ff0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416dbf40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1416dbf40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dbf40_0) == 72, "");

struct s_1416dbf40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416dbf40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dbf40_32) == 8, "");

struct s_1416dbf40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[5333];
    uint8_t f0x1521_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dbf40_33) == 5410, "");

// 0x1416dbf40 sub_1416dbf40 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1416dbf40(struct s_1416dbf40_0 *a1)
{
    struct s_1416dbf40_32 *v1;
    struct s_1416dbf40_33 *v2;

    v1 = (struct s_1416dbf40_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_1416dbf40_33 *)v1->f0x0_64;
        if (v2->f0x48_32 != 2) {
            v2->f0x48_32 = 2;
            sub_1416edc30(v2);
        }
        sub_1416ef4a0((void *)a1 + 64, v1, 0) /* likely */;
        sub_1416d9b90(v2, 0, 7);
        v2->f0x1521_8 = 1;
    }
    return;
}
