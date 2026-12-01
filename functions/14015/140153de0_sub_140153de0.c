/* sub_140153de0 @ 0x140153de0
 * 95 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140153e0c (indirect)
 *   0x140153e19 sub_1401398d0
 *   0x140153e2c sub_1401398d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140153de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140153de0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140153de0_1) == 73, "");

struct s_140153de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[136];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140153de0_0) == 161, "");

struct s_1401430c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140153de0 sub_140153de0 (95 bytes)
// likely: the result (heuristic)
uint64_t sub_140153de0(struct s_140153de0_0 *a1, struct s_140153de0_1 *a2)
{
    void *v1, *v2;

    if (a2->f0x48_8 == 0) {
        a1->f0xa0_8 = 0;
        v1 = (void *)a1->f0x10_64;
        v2 = (void *)a2 + 8;
        sub_1401398d0((void *)a1 + 128, VCALL(v1, 3)(v1, v2, (void *)a2 + 40) /* likely */);
        sub_1401398d0((void *)a1 + 96, v2);
        a2 = (void *)a1 + 88;
    }
    return (uint64_t)a2;
}
