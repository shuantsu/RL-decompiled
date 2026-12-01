/* sub_14065efb0 @ 0x14065efb0
 * 64 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065efdd (indirect)
 * tail calls:
 *   sub_1403b2430
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c51ec8 slot 8, class_141c52210 slot 8
 * vtable slots:
 *   slot 8 of 0x141c51ec8 vtable_141c51ec8 [code]
 *   slot 8 of 0x141c52210 vtable_141c52210 [code]
 * interface:
 *   signature: void sub_14065efb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14065efb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14065efb0_32 * */
    uint8_t _pad_0x30[72];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065efb0_0) == 124, "");

struct s_14065efb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065efb0_32) == 508, "");

// 0x14065efb0 sub_14065efb0 (64 bytes)
// likely: that there is no result (heuristic)
void sub_14065efb0(struct s_14065efb0_0 *a1)
{
    struct s_14065efb0_32 *v1;
    void *v2;

    v1 = (struct s_14065efb0_32 *)a1->f0x28_64;
    if (v1 != NULL && (int32_t)v1->f0x1f8_32 <= 534) {
        v2 = (void *)a1->f0x0_64;
        a1->f0x78_32 = a1->f0x78_32 | 2;
        VTCALL(v2, 58)(a1, 1, 0) /* likely */;
    }
    sub_1403b2430(a1); return;
}
