/* sub_140877290 @ 0x140877290
 * 143 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408772a8 sub_140877290
 *   0x1408772d0 sub_1406ce4c0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140877290(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140877290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140877290_32 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877290_0) == 112, "");

struct s_140877290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140877290_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140877290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877290_32) == 88, "");

struct s_140877290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140877290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877290_33) == 136, "");

// 0x140877290 sub_140877290 (143 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140877290(struct s_140877290_0 *a1)
{
    uint64_t v1, v4;
    struct s_140877290_32 *v2, *v6;
    void *v3;
    struct s_140877290_33 *v5;

    v1 = a1->f0x68_64;
    if (v1 == 0) {
        v2 = (struct s_140877290_32 *)a1->f0x40_64;
        if (v2 == NULL) {
            return NULL;
        }
        v3 = NULL;
        for (;;) {
            v4 = sub_1406ce4c0();
            if (v4 == 0) goto continue_140877308;
            v5 = (struct s_140877290_33 *)v2->f0x50_64;
            if (v5 == NULL) break;
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_140877290_33 *)v5->f0x80_64;
                if (v5 == NULL) {
                    return v3;
                }
            }
        continue_140877308:
            v6 = (struct s_140877290_32 *)v2->f0x40_64;
            if (v6 == NULL) {
                v3 = (void *)v2;
                break;
            }
            v3 = (void *)v2;
            v2 = v6;
        }
    } else {
        v3 = (void *)sub_140877290(v1) /* likely */;
        if (v3 == NULL) {
            return (void *)a1->f0x68_64;
        }
    }
    return v3;
}
