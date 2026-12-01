/* sub_14105ffa0 @ 0x14105ffa0
 * 53 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ffc4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105ffa0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fabf00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14105ffa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105ffa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ffa0_0) == 32, "");

struct s_14105ffa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ffa0_32) == 24, "");

// 0x14105ffa0 sub_14105ffa0 (53 bytes)
// likely: that there is no result (heuristic)
void sub_14105ffa0(struct s_14105ffa0_0 *a1)
{
    struct s_14105ffa0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14105ffa0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        v1->f0x14_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 3)(v1) /* likely */;
        }
        a1->f0x18_64 = 0;
    }
    return;
}
