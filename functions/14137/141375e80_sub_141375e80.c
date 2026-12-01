/* sub_141375e80 @ 0x141375e80
 * 118 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141375ebc (indirect)
 *   0x141375ed1 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141375e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373ed0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141375e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375e80_0) == 48, "");

// 0x141375e80 sub_141375e80 (118 bytes)
// likely: that there is no result (heuristic)
void sub_141375e80(struct s_141375e80_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v7;
    void *v4, *v6;

    if (a2 >= a1->f0x10_64) {
        v1 = a1->f0x18_64;
        v2 = a1->f0x0_64;
        v3 = (a2 + v1) & -v1;
        a1->f0x10_64 = v3;
        if (v2 != 0) {
            v4 = *(ptr_u *)&g_14251f348;
            v5 = VCALL(v4, 11)(v4, v2, v3) /* likely */;
        } else {
            v6 = (void *)a1->f0x28_64;
            v5 = VCALL(v6, 10)(v6, v3, 0, v2) /* likely */;
        }
        a1->f0x0_64 = v5;
    }
    v7 = a1->f0x0_64;
    a1->f0x20_8 = 0;
    a1->f0x8_64 = a2;
    if (v7 != 0) {
        *(uint8_t *)(v7 + a2) = 0;
    }
    return;
}
