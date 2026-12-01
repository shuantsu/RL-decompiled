/* sub_141921630 @ 0x141921630
 * 163 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141921672 sub_141921b00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141921630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141921630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141921630_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921630_0) == 24, "");

struct s_141921630_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921630_1) == 52, "");

struct s_141921630_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921630_32) == 52, "");

// 0x141921630 sub_141921630 (163 bytes)
// likely: that there is no result (heuristic)
void sub_141921630(struct s_141921630_0 *a1, struct s_141921630_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141921630_32 *v3;

    v1 = a1->f0x8_64;
    if (a1->f0x10_64 <= v1) {
        v2 = (((int64_t)(v1 - a1->f0x0_64) / 56) << 1) + 2;
        sub_141921b00(a1, v2);
    }
    v3 = (struct s_141921630_32 *)a1->f0x8_64;
    v3->f0x0_32 = a2->f0x0_32;
    v3->f0x4_32 = a2->f0x4_32;
    v3->f0x8_32 = a2->f0x8_32;
    v3->f0xc_32 = a2->f0xc_32;
    v3->f0x10_32 = a2->f0x10_32;
    v3->f0x14_32 = a2->f0x14_32;
    v3->f0x18_32 = a2->f0x18_32;
    v3->f0x1c_32 = a2->f0x1c_32;
    v3->f0x20_64 = a2->f0x20_64;
    v3->f0x28_32 = a2->f0x28_32;
    v3->f0x2c_32 = a2->f0x2c_32;
    v3->f0x30_32 = a2->f0x30_32;
    a1->f0x8_64 = a1->f0x8_64 + 56;
    return;
}
