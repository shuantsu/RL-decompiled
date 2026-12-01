/* sub_141553980 @ 0x141553980
 * 94 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415539ad sub_141646000
 *   0x1415539c0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141553980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141553980_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141646000_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553980_2) == 24, "");

struct s_141646000_0; /* likely: accessed elsewhere (types.h) */

// 0x141553980 sub_141553980 (94 bytes)
// likely: the result (heuristic)
int32_t sub_141553980(void *a1, void *a2, struct s_141553980_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4;

    *(uint8_t *)a2 = 0;
    v1 = (a3->f0x0_32 & 0x1f) - 12;
    if (v1 > 3) {
        v2 = v1;
    } else {
        v2 = sub_141646000(a3->f0x10_64);
        if ((uint8_t)v2 != 0) {
            v3 = VCALL(a1, 27)(a1, a3->f0x10_64) /* likely */;
            v4 = (uint32_t)v3 == 1;
            *(uint8_t *)a2 = v4;
            v2 = (v3 & 0xffffffffffffff00) | v4;
        }
    }
    return v2;
}
