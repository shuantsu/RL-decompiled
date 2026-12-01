/* sub_140c3c5c0 @ 0x140c3c5c0
 * 177 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3c5da (indirect)
 *   0x140c3c5f1 (indirect)
 *   0x140c3c610 sub_140396550
 *   0x140c3c644 sub_140324c10
 *   0x140c3c654 sub_1402e6280
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7b6c0 u"FPlatformIpAddr failed to encode ip into buffer."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140c3c5c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3c5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c5c0_0) == 16, "");

struct s_140c3c5c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c5c0_1) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c3c5c0 sub_140c3c5c0 (177 bytes)
// likely: the result (heuristic)
uint64_t sub_140c3c5c0(struct s_140c3c5c0_0 *a1, struct s_140c3c5c0_1 *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v1, 13)(v1) /* likely */ == 0) {
        v2 = a2->f0xc_32;
        a2->f0x8_32 = 0;
        if (v2 != 4) {
            a2->f0xc_32 = 4;
            a2->f0x0_64 = sub_140324c10(a2->f0x0_64, 4, 8) /* likely */;
        }
        sub_1402e6280(a2, 4);
        *(uint32_u *)a2->f0x0_64 = a1->f0xc_32;
        v3 = 1;
    } else {
        v4 = *(ptr_u *)&g_14250ade0;
        v3 = VCALL(v4, 21)(v4, a2, a1) /* likely */;
        if ((uint32_t)v3 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"FPlatformIpAddr failed to encode ip into buffer.") /* likely */;
            return (uint32_t)v3;
        }
    }
    return v3;
}
