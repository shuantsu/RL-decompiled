/* sub_140148b00 @ 0x140148b00
 * 87 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140148b21 sub_1400a1ae0
 *   0x140148b34 (indirect)
 *   0x140148b48 sub_1400a1ae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140148b00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140148b00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140148b00_1) == 105, "");

struct s_140148b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[200];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140148b00_0) == 225, "");

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x140148b00 sub_140148b00 (87 bytes)
// likely: the result (heuristic)
uint64_t sub_140148b00(struct s_140148b00_0 *a1, struct s_140148b00_1 *a2)
{
    void *v1;

    if (a2->f0x68_8 == 0) {
        a1->f0xe0_8 = 0;
        sub_1400a1ae0((void *)a1 + 128, (void *)a2 + 8);
        v1 = (void *)a1->f0x10_64;
        sub_1400a1ae0((void *)a1 + 176, VCALL(v1, 4)(v1, (void *)a2 + 56) /* likely */);
        a2 = (void *)a1 + 120;
    }
    return (uint64_t)a2;
}
