/* sub_140320a10 @ 0x140320a10
 * 62 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140320a28 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b565a0 slot 7, class_141ef0270 slot 7
 * vtable slots:
 *   slot 7 of 0x141b565a0 vtable_141b565a0 [code]
 *   slot 7 of 0x141ef0270 vtable_141ef0270 [code]
 * interface:
 *   signature: i32@rax sub_140320a10(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140320a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320a10_0) == 80, "");

// 0x140320a10 sub_140320a10 (62 bytes)
// likely: the result (heuristic)
int32_t sub_140320a10(struct s_140320a10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 4)(v1, a1) /* likely */ != 0) {
            a1->f0x48_64 = 0;
            a1->f0x38_32 = a1->f0x38_32 - 1;
            return 1;
        }
    }
    return 0;
}
