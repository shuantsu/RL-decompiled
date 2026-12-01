/* sub_14163fb10 @ 0x14163fb10
 * 133 bytes, 19 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163fb4d sub_141595620
 *   0x14163fb6e (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163fb10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163fb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141595620_0 * */
    uint64_t f0x10_64; /* struct s_141595620_0 * */
    uint64_t f0x18_64; /* struct s_14163fb10_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fb10_0) == 32, "");

struct s_141595620_0; /* likely: accessed elsewhere (types.h) */

struct s_14163fb10_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14163fb10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fb10_16) == 64, "");

struct s_14163fb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fb10_32) == 110, "");

// 0x14163fb10 sub_14163fb10 (133 bytes)
// likely: the result (heuristic)
struct s_14163fb10_16 *sub_14163fb10(struct s_14163fb10_0 *a1)
{
    struct s_141595620_0 *v1, *v3;
    bool v2;
    struct s_14163fb10_32 *v4;
    void *v5;
    uint64_t v6;

    if (a1 == NULL) {
        return NULL;
    }
    do {
        v1 = (struct s_141595620_0 *)a1->f0x10_64;
        v2 = v1 != NULL;
        if (v2) {
            v3 = v1;
        } else {
            v3 = (struct s_141595620_0 *)a1->f0x8_64;
        }
        if (((uint8_t)(uint64_t)v3 & 1) != 0) {
            v3 = (void *)v3 - 1;
        }
        if (v3 != NULL) {
            if (!v2) {
                v1 = (struct s_141595620_0 *)a1->f0x8_64;
            }
            if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                v1 = (void *)v1 - 1;
            }
            if ((uint8_t)sub_141595620(v1) != 0) {
                return (struct s_14163fb10_16 *)a1->f0x18_64;
            }
        }
        v4 = *(ptr_u *)(a1->f0x18_64 + 56);
        if (v4 == NULL) break;
        v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
        v6 = VCALL(v5, 1)(v5) /* likely */;
        if (v6 == 0) {
            a1 = NULL;
        } else {
            a1 = (struct s_14163fb10_0 *)(v6 - 56);
        }
    } while (a1 != NULL);
    return NULL;
}
