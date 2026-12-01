/* sub_1417a20f0 @ 0x1417a20f0
 * 109 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a2111 sub_141747170
 *   0x1417a2129 (indirect)
 *   0x1417a214a memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417a20f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a20f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a20f0_0) == 16, "");

struct s_1417a20f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a20f0_1) == 16, "");

// 0x1417a20f0 sub_1417a20f0 (109 bytes)
// likely: the result (heuristic)
struct s_1417a20f0_0 *sub_1417a20f0(struct s_1417a20f0_0 *a1, struct s_1417a20f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    v1 = a2->f0x0_32;
    v2 = a2->f0x8_64;
    a1->f0x0_32 = v1;
    if (v1 != 0) {
        v3 = (void *)sub_141747170();
        v4 = VCALL(v3, 0)(v3, (uint64_t)a1->f0x0_32 * 12, 0) /* likely */;
        a1->f0x8_64 = v4;
        if (v4 != 0 && v2 != 0) {
            memcpy(v4, v2, (uint64_t)a1->f0x0_32 * 12) /* likely */;
        }
    }
    return a1;
}
