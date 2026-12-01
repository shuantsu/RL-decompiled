/* sub_141877620 @ 0x141877620
 * 175 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141877662 sub_1418776d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141877620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141877620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141877620_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877620_0) == 24, "");

struct s_141877620_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877620_1) == 56, "");

struct s_141877620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877620_32) == 56, "");

// 0x141877620 sub_141877620 (175 bytes)
// likely: that there is no result (heuristic)
void sub_141877620(struct s_141877620_0 *a1, struct s_141877620_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141877620_32 *v3;

    v1 = a1->f0x8_64;
    if (a1->f0x10_64 <= v1) {
        v2 = (((int64_t)(v1 - a1->f0x0_64) / 56) << 1) + 2;
        sub_1418776d0(a1, v2);
    }
    v3 = (struct s_141877620_32 *)a1->f0x8_64;
    v3->f0x0_64 = a2->f0x0_64;
    v3->f0x8_64 = a2->f0x8_64;
    v3->f0x10_32 = a2->f0x10_32;
    v3->f0x14_32 = a2->f0x14_32;
    v3->f0x18_32 = a2->f0x18_32;
    v3->f0x1c_32 = a2->f0x1c_32;
    v3->f0x20_32 = a2->f0x20_32;
    v3->f0x24_32 = a2->f0x24_32;
    v3->f0x28_32 = a2->f0x28_32;
    v3->f0x2c_32 = a2->f0x2c_32;
    v3->f0x30_32 = a2->f0x30_32;
    v3->f0x34_16 = a2->f0x34_16;
    v3->f0x36_16 = a2->f0x36_16;
    a1->f0x8_64 = a1->f0x8_64 + 56;
    return;
}
