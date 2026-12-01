/* sub_141819650 @ 0x141819650
 * 176 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181966e (indirect)
 *   0x141819677 (indirect)
 *   0x1418196b3 (indirect)
 *   0x1418196df (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141819650(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141819650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819650_0) == 240, "");

struct s_141819650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819650_32) == 40, "");

struct s_141819650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819650_33) == 40, "");

// 0x141819650 sub_141819650 (176 bytes)
// likely: that there is no result (heuristic)
void sub_141819650(struct s_141819650_0 *a1)
{
    struct s_141819650_32 *v1;
    void *v2, *v7;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_141819650_33 *v6;

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    v3 = (uint32_t)((a1->f0xe8_64 - a1->f0xe0_64) >> 3);
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            VCALL(a1, 10)(a1, *(uint64_u *)(v4 + a1->f0xe0_64)) /* likely */;
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = *(ptr_u *)&g_1425578c8;
    if (v6 != NULL) {
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        VCALL(v7, 6)(v7, a1, 1) /* likely */; return;
    }
    __trap("bp");
}
