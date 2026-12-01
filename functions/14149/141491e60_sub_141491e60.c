/* sub_141491e60 @ 0x141491e60
 * 113 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141491e7a sub_14148ead0
 *   0x141491e8a sub_141479870
 *   0x141491ea6 sub_141479450
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141491e60(i64 a0@rcx, i64 a1@rdx (unused), f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141491e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491e60_0) == 332, "");

struct s_141491e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491e60_32) == 16, "");

// 0x141491e60 sub_141491e60 (113 bytes)
// likely: the result (heuristic)
int32_t sub_141491e60(struct s_141491e60_0 *a1, void *a2, float a3)
{
    void *v1;
    float v2;
    struct s_141491e60_32 *v3;
    int32_t v4;
    uint64_t local_38;
    uint32_t local_28;

    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    v1 = (void *)a1 + 80;
    v2 = (float)(int64_t)(uint64_t)(uint32_t)sub_141479870(v1) + a3;
    sub_141479450(v1, &local_38, v2);
    v3 = (struct s_141491e60_32 *)local_38;
    if (v3 != NULL) {
        v4 = local_28;
        if ((uint32_t)v4 < v3->f0x8_64 && v4 > -1) {
            return v4;
        }
    }
    return 0xffffffff;
}
