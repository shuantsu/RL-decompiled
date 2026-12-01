/* sub_1413c4810 @ 0x1413c4810
 * 74 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c4846 sub_1413c4dc0
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c4810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c4810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413c4dc0_0 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4810_32) == 36, "");

struct s_1413c4dc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c4810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4810_33) == 28, "");

// 0x1413c4810 sub_1413c4810 (74 bytes)
// likely: the result (heuristic)
void *sub_1413c4810(void *a1, void *a2, void *a3)
{
    struct s_1413c4810_32 *v1;
    struct s_1413c4dc0_0 *v2;
    uint64_t v3;
    struct s_1413c4810_33 *v4;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1413c4dc0_0 *)v1->f0x8_64;
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(a3 + v3) != 0);
    v4 = (struct s_1413c4810_33 *)sub_1413c4dc0(v2, v1->f0x0_64, v1->f0x20_32, a3, v3);
    *(ptr_u *)a2 = v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    return a2;
}
