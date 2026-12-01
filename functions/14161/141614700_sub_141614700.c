/* sub_141614700 @ 0x141614700
 * 208 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161478b sub_141577a40
 *   0x1416147aa memcpy (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141614700(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141614700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614700_1) == 64, "");

struct s_141614700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141614700_1 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[260];
    uint64_t f0x118_64; /* struct s_141614700_32 * */
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614700_0) == 312, "");

struct s_141614700_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614700_32) == 16, "");

// 0x141614700 sub_141614700 (208 bytes)
// likely: the result (heuristic)
struct s_141614700_0 *sub_141614700(struct s_141614700_0 *a1, struct s_141614700_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v7;
    struct s_141614700_32 *v2, *v3;
    void *v6;

    v1 = a3;
    a1->f0x8_64 = (uint64_t)a2 + 72;
    a1->f0x10_32 = a3;
    a1->f0x0_64 = (uint64_t)a2;
    v2 = (void *)a1 + 24;
    v3 = v2;
    v4 = 8;
    do {
        v3->f0x0_32 = 0;
        v3->f0x8_64 = 0;
        v3 = (void *)v3 + 32;
        v4 = v4 - 1;
    } while (v4 != 0);
    v5 = a2->f0x38_64;
    a1->f0x118_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_64 = v5;
    if (a3 != 0) {
        v6 = (void *)a1->f0x8_64;
        if (a3 >= 9) {
            sub_141577a40((void *)a1 + 280, v1);
            v2 = (struct s_141614700_32 *)a1->f0x118_64;
        }
        v7 = v1 << 5;
        memcpy(v2, *(uint64_u *)v6 - ((uint64_t)(uint16_t)((uint16_t)a3 - 1) << 5), v7) /* likely */;
        *(uint64_u *)v6 = *(uint64_u *)v6 - v7;
    }
    return a1;
}
