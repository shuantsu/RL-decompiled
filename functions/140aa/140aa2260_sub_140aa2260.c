/* sub_140aa2260 @ 0x140aa2260
 * 131 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa22ad (indirect)
 *   0x140aa22bf (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140aa2260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa2260_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140aa2260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2260_1) == 16, "");

struct s_140aa2260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140aa2260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2260_0) == 16, "");

struct s_140aa2260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2260_32) == 12, "");

struct s_140aa2260_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2260_33) == 16, "");

// 0x140aa2260 sub_140aa2260 (131 bytes)
// likely: the result (heuristic)
struct s_140aa2260_0 *sub_140aa2260(struct s_140aa2260_0 *a1, struct s_140aa2260_1 *a2)
{
    struct s_140aa2260_32 *v1;
    struct s_140aa2260_33 *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = (struct s_140aa2260_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    v2 = (struct s_140aa2260_33 *)a1->f0x8_64;
    v3 = a2->f0x8_64;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = v3;
    if (v2 == NULL) {
        return a1;
    }
    v4 = v2->f0x8_32;
    v2->f0x8_32 = v4 - 1;
    if (v4 == 1) {
        VCALL(v2, 0)(v2, a2, v3) /* likely */;
        v5 = v2->f0xc_32;
        v2->f0xc_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v2, 1)(v2) /* likely */;
        }
    }
    return a1;
}
