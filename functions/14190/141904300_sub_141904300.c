/* sub_141904300 @ 0x141904300
 * 97 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190432a (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141904300(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141904300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141904300_0) == 12, "");

// 0x141904300 sub_141904300 (97 bytes)
// likely: the result (heuristic)
struct s_141904300_0 *sub_141904300(struct s_141904300_0 *a1, uint16_t a2)
{
    void *v1;
    uint16_t v2, v3;

    a1->f0xa_16 = a2;
    a1->f0x8_16 = 0;
    v1 = *(ptr_u *)&g_1425578d0;
    a1->f0x0_64 = VCALL(v1, 2)(v1, (uint64_t)a2 << 1, 0) /* likely */;
    if (a1->f0xa_16 != 0) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            *(uint16_u *)(a1->f0x0_64 + ((uint64_t)v2 << 1)) = 0xffff;
            v2 = v3;
        } while (v2 < a1->f0xa_16);
    }
    return a1;
}
