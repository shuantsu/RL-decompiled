/* sub_1413eff00 @ 0x1413eff00
 * 150 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eff4f sub_1413f0300
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413eff00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413eff00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413f0300_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eff00_32) == 24, "");

struct s_1413f0300_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0300_0; /* likely: accessed elsewhere (types.h) */

// 0x1413eff00 sub_1413eff00 (150 bytes)
// likely: the result (heuristic)
uint64_t sub_1413eff00(void *a1, void *a2, uint64_t a3)
{
    struct s_1413eff00_32 *v1;
    uint64_t v2;

    v1 = (struct s_1413eff00_32 *)(*(uint64_u *)a1 + ((a3 + ((a3 + 1) << 1)) << 3));
    if (v1->f0x0_64 == -2 || v1->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v2 = a3;
    for (;;) {
        if (v1->f0x8_64 == a3) {
            if ((uint8_t)sub_1413f0300(v1->f0x10_64, *(uint64_u *)a2) != 0) {
                return v2;
            }
        }
        v2 = v1->f0x0_64;
        if (v2 == -1) break;
        v1 = (struct s_1413eff00_32 *)(*(uint64_u *)a1 + ((v2 + ((v2 + 1) << 1)) << 3));
    }
    return 0xffffffffffffffff;
}
