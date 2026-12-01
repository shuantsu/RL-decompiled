/* sub_14028ece0 @ 0x14028ece0
 * 53 bytes, 5 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14028ece0(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ece0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14028ece0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028ece0_0) == 68, "");

// 0x14028ece0 sub_14028ece0 (53 bytes)
// likely: that there is no result (heuristic)
void sub_14028ece0(struct s_14028ece0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 > 13) {
        VCALL(a1, 12)(a1) /* likely */; return;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0: case 1: case 4: case 5: case 10: case 11: case 13:
        return;
    case 2: case 3: case 6: case 7: case 9: case 12:
        break;
    case 8:
        return;
    default:
        __unreachable();
    }
    VCALL(a1, 12)(a1) /* likely */; return;
}
