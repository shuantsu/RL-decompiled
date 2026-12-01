/* sub_14141c1d0 @ 0x14141c1d0
 * 168 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141c202 (indirect)
 *   0x14141c222 memcpy (import)
 *   0x14141c245 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14141c1d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141c1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint64_t f0x418_64;
    uint64_t f0x420_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141c1d0_0) == 1064, "");

// 0x14141c1d0 sub_14141c1d0 (168 bytes)
// likely: the result (heuristic)
uint64_t sub_14141c1d0(struct s_14141c1d0_0 *a1, uint64_t a2)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (a2 + 31) & 0xffffffffffffffe0;
    v3 = VCALL(v1, 9)(v1, v2 << 5, 16, 0) /* likely */;
    if (v3 == 0) {
        return v3;
    }
    v4 = memcpy(v3, a1->f0x420_64, a1->f0x410_64 << 5) /* likely */;
    v5 = a1->f0x420_64;
    if (v5 != (((uint64_t)a1 + 15) & 0xfffffffffffffff0)) {
        v6 = *(ptr_u *)&g_14251f348;
        v4 = VCALL(v6, 12)(v6, v5) /* likely */;
    }
    a1->f0x420_64 = v3;
    a1->f0x418_64 = v2;
    return (v4 & 0xffffffffffffff00) | 1;
}
