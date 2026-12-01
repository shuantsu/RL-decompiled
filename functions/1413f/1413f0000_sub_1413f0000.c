/* sub_1413f0000 @ 0x1413f0000
 * 175 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f002f sub_141375290
 *   0x1413f0048 sub_141375290
 *   0x1413f006a sub_14135f680
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413f0000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f0000_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0000_0) == 68, "");

struct s_1413f0000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_1413f0000_32 * */
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0000_1) == 68, "");

struct s_1413f0000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0000_32) == 12, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f0000 sub_1413f0000 (175 bytes)
// likely: the result (heuristic)
struct s_1413f0000_0 *sub_1413f0000(struct s_1413f0000_0 *a1, struct s_1413f0000_1 *a2, void *a3)
{
    bool v1;
    void *v2;
    struct s_1413f0000_32 *v3;
    struct s_14135f680_0 *v4;

    a1->f0x0_32 = 1;
    v1 = a3 != NULL;
    if (v1) {
        v2 = a3;
    } else {
        v2 = (void *)a2->f0x10_64;
    }
    sub_141375290((void *)a1 + 8, (void *)a2 + 8, v2);
    if (!v1) {
        a3 = (void *)a2->f0x10_64;
    }
    sub_141375290((void *)a1 + 24, (void *)a2 + 24, a3);
    v3 = (struct s_1413f0000_32 *)a2->f0x28_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    a1->f0x28_64 = a2->f0x28_64;
    v4 = (struct s_14135f680_0 *)a2->f0x30_64;
    if (v4 != NULL) {
        sub_14135f680(v4);
    }
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_16 = a2->f0x3c_16;
    a1->f0x3e_16 = a2->f0x3e_16;
    a1->f0x40_8 = a2->f0x40_8;
    a1->f0x42_16 = a2->f0x42_16;
    return a1;
}
