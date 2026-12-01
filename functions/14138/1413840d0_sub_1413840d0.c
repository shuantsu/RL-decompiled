/* sub_1413840d0 @ 0x1413840d0
 * 130 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141384105 sub_14135f680
 *   0x141384113 sub_14135f700
 *   0x141384129 sub_14135f680
 *   0x141384137 sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413840d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413840d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413840d0_1) == 40, "");

struct s_1413840d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14135f700_0 * */
    uint64_t f0x20_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413840d0_0) == 40, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413840d0 sub_1413840d0 (130 bytes)
// likely: the result (heuristic)
struct s_1413840d0_0 *sub_1413840d0(struct s_1413840d0_0 *a1, struct s_1413840d0_1 *a2)
{
    struct s_14135f680_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_14135f680_0 *v3;
    struct s_14135f700_0 *v4;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    v1 = (struct s_14135f680_0 *)a2->f0x18_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v2 = (struct s_14135f700_0 *)a1->f0x18_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    a1->f0x18_64 = a2->f0x18_64;
    v3 = (struct s_14135f680_0 *)a2->f0x20_64;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (struct s_14135f700_0 *)a1->f0x20_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}
