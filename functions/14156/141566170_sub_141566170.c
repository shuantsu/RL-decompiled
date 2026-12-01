/* sub_141566170 @ 0x141566170
 * 126 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141566189 sub_141646000
 *   0x141566195 sub_141645fd0
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141566170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141566170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141566170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566170_0) == 72, "");

struct s_141566170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141566170_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_141566170_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566170_32) == 88, "");

struct s_141566170_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566170_16) == 64, "");

// 0x141566170 sub_141566170 (126 bytes)
// likely: the result (heuristic)
struct s_141566170_16 *sub_141566170(struct s_141566170_0 *a1, void *a2)
{
    struct s_141566170_32 *v1;
    struct s_141566170_16 *v2;

    v1 = (struct s_141566170_32 *)a1->f0x40_64;
    while (v1 != NULL) {
        if ((uint8_t)sub_141646000(v1) != 0) {
            return VCALL(v1, 48)(v1, a2, 0) /* likely */;
        }
        if ((uint8_t)sub_141645fd0(v1) == 0) continue;
        v2 = (struct s_141566170_16 *)v1->f0x50_64;
        if (v2 != NULL && v2->f0x38_64 == *(uint64_u *)a2) {
            return v2;
        }
        v1 = (struct s_141566170_32 *)v1->f0x40_64;
    }
    return NULL;
}
