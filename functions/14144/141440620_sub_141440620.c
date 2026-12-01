/* sub_141440620 @ 0x141440620
 * 94 bytes, 10 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141440666 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141440620(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141440620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440620_0) == 121, "");

// 0x141440620 sub_141440620 (94 bytes)
// likely: the result (heuristic)
void *sub_141440620(struct s_141440620_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        if (a1->f0x78_8 != 0) {
            return (void *)a1->f0x30_64;
        }
        v2 = (void *)a1->f0x68_64;
        v3 = 1;
    } else {
        if (v1 != 2) {
            return NULL;
        }
        if (a1->f0x78_8 != 0) {
            return (void *)a1->f0x30_64;
        }
        v2 = (void *)a1->f0x60_64;
        v3 = 0;
    }
    if ((uint8_t)VCALL(v2, 17)(v2, (void *)a1 + 32, 0, v3) /* likely */ == 0) {
        return NULL;
    }
    a1->f0x78_8 = 1;
    return (void *)a1->f0x30_64;
}
