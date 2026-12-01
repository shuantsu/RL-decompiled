/* sub_14098d600 @ 0x14098d600
 * 193 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098d628 (indirect)
 *   0x14098d644 (indirect)
 *   0x14098d68c sub_14096d9a0
 *   0x14098d6a7 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14098d600(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14098d600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098d600_0) == 208, "");

// 0x14098d600 sub_14098d600 (193 bytes)
// likely: the result (heuristic)
uint64_t sub_14098d600(struct s_14098d600_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0xa0_64;
    if (v1 != NULL) {
        VCALL(v1, 121)(v1, a1->f0xa8_64) /* likely */;
    }
    v2 = (void *)a1->f0xb0_64;
    if (v2 != NULL) {
        VCALL(v2, 121)(v2, a1->f0xb8_64) /* likely */;
    }
    a1->f0xa8_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xb0_64 = 0;
    if (a1->f0x90_64 == 0) {
        return 0;
    }
    if (a1->f0xc8_64 == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_14096d9a0(a1->f0xc0_32);
        if (v3 != NULL) {
            v3 = (void *)VCALL(v3, 13)(v3, a1->f0xc8_64) /* likely */;
        }
        a1->f0xc8_64 = 0;
    }
    return (uint64_t)v3;
}
