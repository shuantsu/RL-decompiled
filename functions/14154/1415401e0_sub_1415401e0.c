/* sub_1415401e0 @ 0x1415401e0
 * registered (likely) as "getBytesLoaded" in the table at 0x142024490 (9 entries)
 * 148 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415401ee sub_1414e28c0
 *   0x141540241 sub_1414e77a0
 *   0x14154025c sub_1414e77a0
 * tail calls:
 *   sub_1415329c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200cb5c "XML"
 * interface:
 *   signature: void sub_1415401e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1415401e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415401e0_32 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415401e0_0) == 24, "");

struct s_1415401e0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415401e0_32) == 16, "");

// 0x1415401e0 sub_1415401e0 (148 bytes)
// likely: that there is no result (heuristic)
void sub_1415401e0(struct s_1415401e0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_1415401e0_32 *v3;
    double v4;

    if ((uint8_t)sub_1414e28c0(a1, 28) == 0) {
        sub_1415329c0(a1, "XML") /* likely */; return;
    }
    v1 = (void *)a1->f0x10_64;
    v2 = v1 == NULL ? 0 : (uint64_t)v1 - 32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1415401e0_32 *)a1->f0x8_64;
    v4 = *(double_u *)(v2 + 120);
    if (0.0 > v4) {
        sub_1414e77a0(v3);
        v3->f0x0_8 = 0;
        return;
    }
    if (v3->f0x0_8 >= 5) {
        sub_1414e77a0(v3);
    }
    v3->f0x8_f64 = v4;
    v3->f0x0_8 = 3;
    return;
}
