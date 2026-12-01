/* sub_1416289d0 @ 0x1416289d0
 * 167 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141628a38 (indirect)
 *   0x141628a5d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416289d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416289d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416289d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416289d0_3) == 48, "");

struct s_1416289d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1416289d0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416289d0_1) == 40, "");

struct s_1416289d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416289d0_32) == 124, "");

// 0x1416289d0 sub_1416289d0 (167 bytes)
// likely: the result (heuristic)
int8_t sub_1416289d0(uint64_t a1, struct s_1416289d0_1 *a2, void *a3, struct s_1416289d0_3 *a4)
{
    struct s_1416289d0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = (struct s_1416289d0_32 *)a4->f0x28_64;
    v2 = v1->f0x78_32;
    if (v2 - 17 > 11 || (~(v1->f0x70_8 >> 5) & 1) == 0) {
        v3 = v2 == 7 ? (uint32_t)9 : 8;
    } else {
        v3 = 10;
    }
    if (((uint8_t)(a2->f0x18_32 >> 6) & 1) != 0) {
        v4 = (void *)a2->f0x10_64;
        VCALL(v4, 2)(v4, a2, a2->f0x20_64) /* likely */;
        a2->f0x10_64 = 0;
    }
    a2->f0x20_64 = (uint64_t)a4;
    a2->f0x18_32 = v3 | 0x40;
    a2->f0x10_64 = (uint64_t)a3;
    VCALL(a3, 1)(a3, a2, a4) /* likely */;
    return 1;
}
