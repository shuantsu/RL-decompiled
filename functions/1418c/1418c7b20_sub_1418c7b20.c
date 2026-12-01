/* sub_1418c7b20 @ 0x1418c7b20
 * 167 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7b4d (indirect)
 *   0x1418c7b5d (indirect)
 *   0x1418c7b6d (indirect)
 *   0x1418c7b8c (indirect)
 *   0x1418c7ba3 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418c7b20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7b20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[368];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[40];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7b20_2) == 428, "");

struct s_1418c7b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1418c7b20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7b20_1) == 72, "");

struct s_1418c7b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7b20_32) == 136, "");

// 0x1418c7b20 sub_1418c7b20 (167 bytes)
// likely: the result (heuristic)
int8_t sub_1418c7b20(uint64_t a1, struct s_1418c7b20_1 *a2, struct s_1418c7b20_2 *a3)
{
    uint16_t v1;
    void *v2, *v3;

    v1 = a3->f0x1a8_32;
    if (((uint8_t)v1 & 0x10) != 0 || (v1 >> 10) & 1 || (v1 >> 12) & 1) {
        return 0;
    }
    if (((uint8_t)VCALL(a3, 129)(a3) /* likely */ & 1) != 0) {
        return 0;
    }
    if (((uint8_t)VCALL(a3, 129)(a3) /* likely */ & 8) != 0) {
        return 0;
    }
    if (((uint8_t)VCALL(a3, 129)(a3) /* likely */ & 2) != 0) {
        return 0;
    }
    v2 = (void *)(a2->f0x40_64 + 128);
    v3 = *(ptr_u *)v2;
    if (a3->f0x178_64 != 0) {
        if (((uint8_t)VTCALL(v3, 50)(v2) /* likely */ & 2) == 0) {
            return 0;
        }
    } else if (((uint8_t)VTCALL(v3, 50)(v2) /* likely */ & 1) == 0) {
        return 0;
    }
    return 1;
}
