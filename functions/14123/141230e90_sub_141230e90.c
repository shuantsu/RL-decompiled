/* sub_141230e90 @ 0x141230e90
 * 134 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141230ea5 __chkstk
 *   0x141230ec2 asn1_d2i_read_bio
 *   0x141230eec sub_141230670
 *   0x141230ef9 sub_1411ef680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141230e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3610_0; /* likely: accessed elsewhere (types.h) */

struct s_141230e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141230e90_32) == 16, "");

struct s_1411ef680_0; /* likely: accessed elsewhere (types.h) */

// 0x141230e90 sub_141230e90 (134 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141230e90(struct s_1411e3610_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    local_18 = 0;
    v1 = asn1_d2i_read_bio(a1, &local_18);
    if ((int32_t)v1 < 0) {
        v2 = NULL;
    } else {
        local_10 = *(uint64_u *)(local_18 + 8);
        v2 = (void *)sub_141230670(a2, &local_10, (uint32_t)v1, a3, a4);
    }
    sub_1411ef680(local_18);
    return v2;
}
