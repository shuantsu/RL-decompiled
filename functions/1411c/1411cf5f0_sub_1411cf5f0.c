/* sub_1411cf5f0 @ 0x1411cf5f0
 * source (likely, from 2 reporter calls): ssl\ssl_asn1.c:217-221
 * 118 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cf5fb __chkstk
 *   0x1411cf619 sub_1411e1720
 *   0x1411cf63e sub_1411edc60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62710 "ssl\\ssl_asn1.c"
 * interface:
 *   signature: i64@rax sub_1411cf5f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411cf5f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf5f0_1) == 16, "");

// 0x1411cf5f0 sub_1411cf5f0 (118 bytes)
// likely: the result (heuristic)
void *sub_1411cf5f0(void *a1, struct s_1411cf5f0_1 *a2)
{
    void *v1;

    __chkstk();
    sub_1411e1720();
    *(uint64_u *)a1 = 0;
    if (a2 != NULL) {
        v1 = (void *)sub_1411edc60(a2->f0x8_64, (int64_t)(int32_t)a2->f0x0_32, "ssl\\ssl_asn1.c", 221) /* likely */;
        *(ptr_u *)a1 = v1;
        if (v1 == NULL) {
            return v1;
        }
    }
    return (void *)1;
}
