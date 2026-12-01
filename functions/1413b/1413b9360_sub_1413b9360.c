/* sub_1413b9360 @ 0x1413b9360
 * 89 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b9370 sub_1413743d0
 *   0x1413b9384 sub_14135f680
 *   0x1413b9398 sub_14137b5a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b9360(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b9360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9360_1) == 24, "");

struct s_1413b9360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14137b5a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9360_0) == 24, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b9360 sub_1413b9360 (89 bytes)
// likely: the result (heuristic)
struct s_1413b9360_0 *sub_1413b9360(struct s_1413b9360_0 *a1, struct s_1413b9360_1 *a2)
{
    struct s_14135f680_0 *v1;
    struct s_14137b5a0_0 *v2;

    sub_1413743d0(a1, a2);
    if (a2->f0x8_32 == 0) {
        v1 = (struct s_14135f680_0 *)a2->f0x10_64;
        if (v1 != NULL) {
            sub_14135f680(v1);
        }
    }
    if (a1->f0x8_32 == 0) {
        v2 = (struct s_14137b5a0_0 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_14137b5a0(v2);
        }
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_64 = a2->f0x10_64;
    return a1;
}
