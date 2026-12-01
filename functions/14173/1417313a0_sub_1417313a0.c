/* sub_1417313a0 @ 0x1417313a0
 * 137 bytes, 14 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417313eb SwitchToThread (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417313a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417313a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417313a0_32 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417313a0_0) == 9, "");

struct s_1417313a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417313a0_32) == 72, "");

// 0x1417313a0 sub_1417313a0 (137 bytes)
// likely: the result (heuristic)
void *sub_1417313a0(struct s_1417313a0_0 *a1)
{
    uint8_t v1, v4;
    int32_t v2;
    uint64_t v3;
    struct s_1417313a0_32 *v5;

    if (a1->f0x0_64 == 0) {
        return NULL;
    }
    v1 = a1->f0x8_8;
    a1->f0x8_8 = v1 == 0 ? 1 : v1;
    if ((uint8_t)-v1 != 0) {
        v2 = 1;
        do {
            if (v2 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v2 != 0) {
                    v3 = v2;
                    do {
                        pause();
                        v3 = v3 - 1;
                    } while (v3 != 0);
                }
                v2 = v2 << 1;
            }
            v4 = a1->f0x8_8;
            a1->f0x8_8 = v4 == 0 ? 1 : v4;
        } while ((uint8_t)-v4 != 0);
    }
    v5 = (struct s_1417313a0_32 *)a1->f0x0_64;
    if (v5 != NULL) {
        a1->f0x0_64 = v5->f0x40_64;
    }
    a1->f0x8_8 = 0;
    return (void *)v5;
}
