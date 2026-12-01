/* sub_14150bcc0 @ 0x14150bcc0
 * 133 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150bced strchr (import)
 *   0x14150bcfd strchr (import)
 *   0x14150bd0d strchr (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14150bcc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150bcc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bcc0_32) == 32, "");

// 0x14150bcc0 sub_14150bcc0 (133 bytes)
// likely: the result (heuristic)
int8_t sub_14150bcc0(void *a1)
{
    struct s_14150bcc0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = *(ptr_u *)a1;
    if ((v1->f0x1c_32 & 0x4000000) != 0) {
        return 1;
    }
    v2 = v1->f0x0_64;
    v3 = strchr(v2, 58) /* likely */;
    if (v3 == 0) {
        v4 = strchr(v2, (uint32_t)(v3 + 47)) /* likely */;
        if (v4 == 0) {
            if (strchr(v2, (uint32_t)(v4 + 46)) /* likely */ == 0) {
                v5 = *(uint64_u *)a1 + 28;
                *(uint32_u *)v5 = *(uint32_u *)v5 | 0x6000000;
                return 0;
            }
        }
    }
    v6 = *(uint64_u *)a1 + 28;
    *(uint32_u *)v6 = *(uint32_u *)v6 | 0x4000000;
    return 1;
}
