/* sub_140c3c520 @ 0x140c3c520
 * 145 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3c541 (indirect)
 *   0x140c3c558 (indirect)
 *   0x140c3c577 sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7b730 u"FPlatformIpAddr failed to decode ip from buffer."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140c3c520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3c520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c520_0) == 16, "");

struct s_140c3c520_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c520_1) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c3c520 sub_140c3c520 (145 bytes)
// likely: the result (heuristic)
uint64_t sub_140c3c520(struct s_140c3c520_0 *a1, struct s_140c3c520_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v1, 13)(v1) /* likely */ == 0) {
        if (a2->f0x8_32 == 4) {
            a1->f0xc_32 = *(uint32_u *)a2->f0x0_64;
            return 1;
        }
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14250ade0;
        v4 = VCALL(v3, 20)(v3, a1, a2) /* likely */;
        if ((uint32_t)v4 != 0) {
            return v4;
        }
        v2 = v4;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"FPlatformIpAddr failed to decode ip from buffer.") /* likely */;
    return v2;
}
