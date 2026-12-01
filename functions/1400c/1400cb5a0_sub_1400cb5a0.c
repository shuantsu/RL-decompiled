/* sub_1400cb5a0 @ 0x1400cb5a0
 * 272 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cb5d6 (indirect)
 *   0x1400cb5fc (indirect)
 *   0x1400cb61d (indirect)
 *   0x1400cb637 (indirect)
 *   0x1400cb64b (indirect)
 *   0x1400cb674 (indirect)
 *   0x1400cb69a class_141ffeeb0::class_141ffeeb0 (9)
 *   0x1400cb6a9 _CxxThrowException (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142206130 g_142206130 arg
 * interface:
 *   signature: void sub_1400cb5a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cb5a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[31];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb5a0_0) == 200, "");

// 0x1400cb5a0 sub_1400cb5a0 (272 bytes)
// likely: that there is no result (heuristic)
void sub_1400cb5a0(struct s_1400cb5a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v7;
    void *v2, *v5, *v6, *v9;
    uint64_t v3;
    uint8_t v4, v8;
    uint8_t local_59;
    uint8_t local_58[64];

    v1 = a1->f0x98_32;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (void *)a1->f0x90_64;
        a1->f0xa0_8 = (uint8_t)VCALL(v2, 17)(v2, a1->f0xc0_64, a1->f0x9c_32) /* likely */;
    } else {
        if (a1->f0x9c_32 != a3) {
            v3 = 0;
            v4 = v1;
        } else {
            v5 = (void *)a1->f0x90_64;
            v3 = VCALL(v5, 17)(v5) /* likely */;
            v4 = a1->f0x98_32;
        }
        a1->f0xa0_8 = v3;
        if ((v4 & 4) != 0) {
            v6 = (void *)VCALL(a1, 42)(a1) /* likely */;
            VCALL(v6, 6)(v6, a2, a3, 0, 1) /* likely */;
        }
    }
    v7 = a1->f0x98_32;
    if (((uint8_t)v7 & 8) == 0) {
        v8 = v7;
    } else {
        v9 = (void *)VCALL(a1, 42)(a1) /* likely */;
        local_59 = a1->f0xa0_8;
        VCALL(v9, 6)(v9, &local_59, 1, 0, 1) /* likely */;
        v8 = a1->f0x98_32;
    }
    if ((v8 & 0x10) == 0 || a1->f0xa0_8 != 0) {
        return;
    }
    class_141ffeeb0__ctor_9((struct class_141ffeeb0 *)local_58);
    _CxxThrowException(local_58, &g_142206130) /* likely */;
    __trap("ud");
}
