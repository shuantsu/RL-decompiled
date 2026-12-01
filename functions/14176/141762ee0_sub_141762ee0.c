/* sub_141762ee0 @ 0x141762ee0
 * 120 bytes, 13 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141762f45 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141762ee0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141762ee0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141762ee0_0) == 128, "");

// 0x141762ee0 sub_141762ee0 (120 bytes)
// likely: the result (heuristic)
int32_t sub_141762ee0(struct s_141762ee0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    if (a1->f0x8_64 == 0) {
        v1 = 192;
    } else {
        v1 = (a1->f0x0_32 + 16) * 12;
    }
    if (a1->f0x18_64 != 0) {
        v1 = (uint32_t)(v1 + ((uint64_t)(a1->f0x0_32 * 3) << 2));
    }
    if (a1->f0x10_64 != 0) {
        v1 = (uint32_t)(v1 + ((uint64_t)(a1->f0x4_32 * 3) << 2));
    }
    if (a1->f0x70_64 != 0) {
        v1 = (uint32_t)(v1 + ((uint64_t)a1->f0x4_32 << 1));
    }
    if (a1->f0x78_64 != 0) {
        v1 = (uint32_t)(v1 + ((uint64_t)a1->f0x4_32 << 2));
    }
    v2 = (void *)a1->f0x48_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (uint32_t)VCALL(v2, 3)(v2) /* likely */ + (uint32_t)v1;
    return v3;
}
