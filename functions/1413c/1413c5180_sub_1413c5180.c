/* sub_1413c5180 @ 0x1413c5180
 * 95 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c51be (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413c5180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c4930_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413c5180_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5180_1) == 36, "");

struct s_1413c5180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c5180_1 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5180_0) == 56, "");

// 0x1413c5180 sub_1413c5180 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1413c5180(struct s_1413c5180_0 *a1, struct s_1413c5180_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        if ((a2->f0x1c_32 & 0x40000000) == 0) {
            if (a2->f0x20_32 > 15) {
                v2 = *(ptr_u *)&g_14251f348;
                VCALL(v2, 12)(v2, v1) /* likely */;
            } else {
                *(uint64_u *)v1 = a1->f0x30_64;
                a1->f0x30_64 = (uint64_t)v1;
            }
        }
        a2->f0x0_64 = 0;
    }
    a2->f0x10_64 = a1->f0x20_64;
    a1->f0x20_64 = (uint64_t)a2;
    return;
}
