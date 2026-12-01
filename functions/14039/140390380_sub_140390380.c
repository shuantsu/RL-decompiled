/* sub_140390380 @ 0x140390380
 * 152 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403903d5 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140390380(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140390380_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140390380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_140390380_32 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_140390380_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140390380_0) == 64, "");

struct s_140390380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140390380_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140390380_32) == 12, "");

// 0x140390380 sub_140390380 (152 bytes)
// likely: that there is no result (heuristic)
void sub_140390380(struct s_140390380_0 *a1, uint64_t a2)
{
    struct s_140390380_32 *v1, *v2, *v3;
    uint32_t v4, v5;
    void *v6;

    v1 = (struct s_140390380_32 *)a1->f0x38_64;
    v2 = (void *)a1 + 56;
    while (v1 != NULL) {
        if ((int32_t)v1->f0x8_32 >= (int32_t)a2) {
            v2->f0x0_64 = *(uint64_u *)v2->f0x0_64;
            goto L_b4;
        }
        v3 = (struct s_140390380_32 *)v1->f0x0_64;
        v2 = v1;
        v1 = v3;
    }
    v4 = a1->f0x20_32;
    v5 = (uint32_t)(((uint64_t)v4 - 1 + (int32_t)(a2 + 16)) / v4) * v4;
    v1 = (struct s_140390380_32 *)((fn_t)a1->f0x0_64)(v5, 8, v4) /* likely */;
    v1->f0x8_32 = v5 - 16;
L_b4:
    v6 = (void *)v1 + 12;
    v1->f0x0_64 = a1->f0x28_64;
    a1->f0x28_64 = (uint64_t)v1;
    a1->f0x10_64 = (uint64_t)v6;
    a1->f0x18_64 = (uint64_t)v6 + (int32_t)v1->f0x8_32;
    return;
}
