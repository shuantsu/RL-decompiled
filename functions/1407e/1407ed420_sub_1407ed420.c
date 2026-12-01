/* sub_1407ed420 @ 0x1407ed420
 * 180 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ed430 class_141c998a8::vf23
 *   0x1407ed47f (indirect)
 *   0x1407ed4a2 (indirect)
 *   0x1407ed4bd (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407ed420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ed420_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed420_1) == 84, "");

struct s_1407ed420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407ed420_32 * */
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[163];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed420_0) == 236, "");

struct s_1407ed420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed420_32) == 760, "");

// 0x1407ed420 sub_1407ed420 (180 bytes)
// likely: the result (heuristic)
struct s_1407ed420_1 *sub_1407ed420(struct s_1407ed420_0 *a1, struct s_1407ed420_1 *a2)
{
    void *v1;
    int32_t v2, v3;

    class_141c998a8__vf23((struct class_141c998a8 *)a1, a2);
    if (*(uint32_u *)(a1->f0x8_64 + 756) < 14) {
        if (a2->f0x18_32 != 0) {
            a1->f0xe8_32 = 0;
        }
    } else if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 232, 4) /* likely */;
    } else {
        v1 = (void *)a1 + 235;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    a1->f0x44_8 = (uint8_t)VCALL(a1, 22)(a1) /* likely */;
    return a2;
}
