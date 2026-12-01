/* sub_141706e60 @ 0x141706e60
 * 200 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141706e92 sub_141707b50
 *   0x141706ea8 (indirect)
 *   0x141706ec2 sub_141707b50
 *   0x141706ed3 sub_141707f30
 *   0x141706ee3 (indirect)
 *   0x141706eed (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_141706e60(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141706e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141706e60_32) == 16, "");

// 0x141706e60 sub_141706e60 (200 bytes)
// likely: the result (heuristic)
uint64_t sub_141706e60(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_141706e60_32 *v3;

    if ((uint64_t)a1 >= a2) {
        return 0;
    }
    v1 = sub_141707b50(0, 0, a1, a2);
    if (v1 == 0) {
        v2 = (void *)v1;
    } else {
        v2 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v1 + 1) /* likely */;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        sub_141707b50(v2, v1, a1, a2);
        *(uint8_t *)(v2 + v1) = 0;
        if (a3 != 0) {
            v3 = (struct s_141706e60_32 *)sub_141707f30(v2);
            if (v3 != NULL) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
                v2 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(v3->f0x8_64) /* likely */;
                return (uint64_t)v2;
            }
        }
    }
    return (uint64_t)v2;
}
