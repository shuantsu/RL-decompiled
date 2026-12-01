/* sub_1400ccfc0 @ 0x1400ccfc0
 * 294 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400ccff0 (indirect)
 *   0x1400cd004 (indirect)
 *   0x1400cd01c (indirect)
 *   0x1400cd036 (indirect)
 *   0x1400cd054 (indirect)
 *   0x1400cd068 (indirect)
 *   0x1400cd081 (indirect)
 *   0x1400cd0aa (indirect)
 *   0x1400cd0d0 class_141ffeeb0::class_141ffeeb0 (11)
 *   0x1400cd0df _CxxThrowException (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422061c0 g_1422061c0 arg
 * interface:
 *   signature: void sub_1400ccfc0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ccfc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            uint64_t f0x90_64; /* pointer */
            uint64_t f0x98_64;
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[23];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t f0xc8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ccfc0_0) == 201, "");

// 0x1400ccfc0 sub_1400ccfc0 (294 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_1400ccfc0(struct s_1400ccfc0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4, *v7;
    uint32_t v5;
    uint8_t v6;
    uint8_t local_59;
    uint8_t local_58[64];

    v1 = (void *)a1->f0x90_64;
    if ((a1->f0xa0_8 & 1) != 0) {
        VCALL(v1, 10)(v1, a1->f0x98_64, a1->f0xc0_64, a1->f0xb8_64) /* likely */;
        v2 = (void *)a1->f0x90_64;
        a1->f0xc8_8 = (uint8_t)VCALL(v2, 12)(v2, a1->f0x98_64) /* likely */;
    } else {
        VCALL(v1, 10)(v1, a1->f0x98_64, a2, a3) /* likely */;
        v3 = (void *)a1->f0x90_64;
        a1->f0xc8_8 = (uint8_t)VCALL(v3, 12)(v3, a1->f0x98_64) /* likely */;
        if ((a1->f0xa0_8 & 4) != 0) {
            v4 = (void *)VCALL(a1, 42)(a1) /* likely */;
            VCALL(v4, 6)(v4, a2, a3, 0, 1) /* likely */;
        }
    }
    v5 = a1->f0xa0_32;
    if (((uint8_t)v5 & 8) == 0) {
        v6 = v5;
    } else {
        v7 = (void *)VCALL(a1, 42)(a1) /* likely */;
        local_59 = a1->f0xc8_8;
        VCALL(v7, 6)(v7, &local_59, 1, 0, 1) /* likely */;
        v6 = a1->f0xa0_32;
    }
    if ((v6 & 0x10) == 0 || a1->f0xc8_8 != 0) {
        return;
    }
    class_141ffeeb0__ctor_11((struct class_141ffeeb0 *)local_58);
    _CxxThrowException(local_58, &g_1422061c0) /* likely */;
    __trap("ud");
}
