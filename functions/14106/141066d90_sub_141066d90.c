/* sub_141066d90 @ 0x141066d90
 * 82 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066da4 sub_1410672b0
 *   0x141066dca sub_14104e910
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141066d90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20220; /* likely: a class, its layout is in types.h */

struct s_14104e910_0; /* likely: accessed elsewhere (types.h) */

struct s_141066d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066d90_32) == 12, "");

// 0x141066d90 sub_141066d90 (82 bytes)
// likely: the result (heuristic)
int32_t sub_141066d90(struct class_141f20220 *a1, struct s_14104e910_0 *a2)
{
    struct s_141066d90_32 *v1;

    v1 = (struct s_141066d90_32 *)sub_1410672b0((void *)a1 + 248, a2);
    if (v1 == NULL) {
        return 2;
    }
    if (v1->f0x8_32 == 0) {
        sub_14104e910(a2);
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    return 1;
}
