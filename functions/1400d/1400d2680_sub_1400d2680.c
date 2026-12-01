/* sub_1400d2680 @ 0x1400d2680
 * 165 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d26c3 (indirect)
 *   0x1400d26f4 (indirect)
 * tail calls:
 *   memcpy
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d2680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d2680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1400d2680_32 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2680_0) == 48, "");

struct s_1400d2680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2680_32) == 16, "");

// 0x1400d2680 sub_1400d2680 (165 bytes)
void sub_1400d2680(struct s_1400d2680_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a4 == 0) {
        return;
    }
    v1 = a1->f0x20_32;
    v2 = (void *)(a1->f0x8_64 + 8);
    VCALL(v2, 10)(v2, a3, a1->f0x28_64, a2, v1, 4) /* likely */;
    if (v1 >= a4) {
        v3 = a4 - v1;
    } else {
        v3 = a4 - v1;
        v4 = (void *)(a1->f0x8_64 + 8);
        VCALL(v4, 10)(v4, a3 + v1, a2, a2 + v1, v3, 4) /* likely */;
    }
    memcpy(a1->f0x28_64, a2 + v3, v1) /* likely */; return;
}
