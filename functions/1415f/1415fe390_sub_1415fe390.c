/* sub_1415fe390 @ 0x1415fe390
 * 148 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fe3c7 sub_141441920
 *   0x1415fe3db memset (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415fe390(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fe390_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415fe390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe390_0) == 96, "");

// 0x1415fe390 sub_1415fe390 (148 bytes)
// likely: that there is no result (heuristic)
void sub_1415fe390(struct s_1415fe390_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x58_64;
    v2 = a1->f0x44_32 + 1;
    if (v2 < v1) {
        if (v2 >= a1->f0x48_32) {
            a1->f0x48_32 = v2;
        }
    } else {
        if (v2 > v1) {
            sub_141441920((void *)a1 + 80, v2);
            memset(a1->f0x50_64 + v1, 0, v2 - v1) /* likely */;
        }
        a1->f0x48_32 = v2;
        if (a1->f0x44_32 > v2) {
            a1->f0x44_32 = v2;
        }
    }
    v3 = a1->f0x44_32;
    a1->f0x44_32 = v3 + 1;
    *(uint8_t *)(v3 + a1->f0x50_64) = a2 != 0;
    return;
}
