/* sub_141037400 @ 0x141037400
 * 93 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103744b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141037400(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141037400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037400_0) == 24, "");

struct s_141037400_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141037400_32 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037400_2) == 10, "");

struct s_141037400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037400_32) == 24, "");

// 0x141037400 sub_141037400 (93 bytes)
// likely: that there is no result (heuristic)
void sub_141037400(struct s_141037400_0 *a1, uint64_t a2, struct s_141037400_2 *a3)
{
    void *v1;
    struct s_141037400_32 *v2;
    uint32_t v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 53)(v1, a2, a3, a1->f0x10_64) /* likely */; return;
    }
    v2 = (struct s_141037400_32 *)a3->f0x0_64;
    a3->f0x0_64 = 0;
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        v2->f0x14_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 3)(v2, a2, a3, a1) /* likely */;
        }
    }
    a3->f0x8_16 = 0;
    return;
}
