/* sub_1403a97a0 @ 0x1403a97a0
 * 120 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a97d6 (indirect)
 *   0x1403a97f6 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403a97a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a97a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_1403a97a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a97a0_1) == 288, "");

struct s_1403a97a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[128];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_1403a97a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a97a0_32) == 176, "");

// 0x1403a97a0 sub_1403a97a0 (120 bytes)
// likely: that there is no result (heuristic)
void sub_1403a97a0(uint64_t a1, struct s_1403a97a0_1 *a2)
{
    struct s_1403a97a0_32 *v1;

    v1 = (struct s_1403a97a0_32 *)a2->f0x118_64;
    if (v1 == NULL) {
        return;
    }
    do {
        if ((uint32_t)VCALL(v1, 81)(v1) /* likely */ == 0 && (v1->f0x10_64 & 0x20000000000) == 0) {
            VCALL(v1, 98)(v1, (int32_t)v1->f0x98_32 + a1) /* likely */;
        }
        v1 = (struct s_1403a97a0_32 *)v1->f0xa8_64;
    } while (v1 != NULL);
    return;
}
