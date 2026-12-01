/* sub_14100f0c0 @ 0x14100f0c0
 * 59 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100f0d8 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14100f0c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100f0c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100f0c0_32 * */
    uint8_t _pad_0x10[432];
    uint64_t f0x1c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f0c0_0) == 456, "");

struct s_14100f0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100f0c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f0c0_32) == 16, "");

struct s_14100f0c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[58];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f0c0_33) == 59, "");

// 0x14100f0c0 sub_14100f0c0 (59 bytes)
// likely: the result (heuristic)
int8_t sub_14100f0c0(struct s_14100f0c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x1c0_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 6)(v1) /* likely */ != 0) {
            return 2;
        }
    }
    return *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 8) + 58) & 7;
}
