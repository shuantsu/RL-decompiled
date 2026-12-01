/* sub_140153d60 @ 0x140153d60
 * 97 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140153d8d (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140153d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140153d60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140153d60_1) == 73, "");

struct s_140153d60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140153d60_2) == 73, "");

struct s_140153d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140153d60_0) == 24, "");

// 0x140153d60 sub_140153d60 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_140153d60(struct s_140153d60_0 *a1, struct s_140153d60_1 *a2, struct s_140153d60_2 *a3)
{
    uint64_t rax; // = rax at entry
    uint8_t v1;
    void *v2, *v3;

    v1 = a3->f0x48_8;
    if (a2->f0x48_8 != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (v1 == 0) {
        v2 = (void *)a1->f0x10_64;
        if ((uint8_t)VCALL(v2, 1)(v2, (void *)a2 + 8, (void *)a3 + 8) /* likely */ != 0) {
            v3 = (void *)a1->f0x10_64;
            return VCALL(v3, 1)(v3, (void *)a2 + 40, (void *)a3 + 40) /* likely */;
        }
    }
    return 0;
}
