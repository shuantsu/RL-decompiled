/* sub_141001ec0 @ 0x141001ec0
 * 65 bytes, 6 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141001edb sub_140ff3e20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141001ec0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141001ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141001ec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001ec0_0) == 112, "");

struct s_141001ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001ec0_32) == 217, "");

// 0x141001ec0 sub_141001ec0 (65 bytes)
// likely: the result (heuristic)
int32_t sub_141001ec0(struct s_141001ec0_0 *a1)
{
    struct s_141001ec0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141001ec0_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        if ((v1->f0xd8_8 & 2) == 0) {
            v2 = sub_140ff3e20(a1);
            if ((uint32_t)v2 != 1) {
                return v2;
            }
            v3 = a1->f0x68_64 + 216;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
            return v2;
        }
    }
    return 1;
}
