/* sub_1418f4d70 @ 0x1418f4d70
 * 147 bytes, 13 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f4dab sub_1418f4d70
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1418f4d70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f4d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1418f4d70_32 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_1418f4d70_32 * */
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4d70_0) == 72, "");

struct s_1418f4d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418f4d70_32 * */
    uint8_t _pad_0x28[28];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4d70_32) == 69, "");

// 0x1418f4d70 sub_1418f4d70 (147 bytes)
// likely: the result (heuristic)
int32_t sub_1418f4d70(struct s_1418f4d70_0 *a1)
{
    struct s_1418f4d70_32 *v1, *v4, *v5;
    uint32_t v2, v3;

    v1 = (struct s_1418f4d70_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
        v5 = NULL;
        do {
            if ((v1->f0x44_8 & 1) != 0) goto continue_b6;
            v2 = v2 + 1;
            if ((uint32_t)sub_1418f4d70(v1) /* likely */ == -1) {
                v4 = v5;
            } else {
                v3 = v3 + 1;
                v4 = v1;
                v5 = v1;
            }
        continue_b6:
            v1 = (struct s_1418f4d70_32 *)v1->f0x20_64;
        } while (v1 != NULL);
        if (v2 != 0) {
            if (v3 != 0) {
                a1->f0x38_64 = (uint64_t)v4;
            }
            return v3;
        }
    }
    a1->f0x44_32 = a1->f0x44_32 | 1;
    a1->f0x38_64 = 0;
    return 0xffffffff;
}
