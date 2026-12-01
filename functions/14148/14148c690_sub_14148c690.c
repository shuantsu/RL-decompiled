/* sub_14148c690 @ 0x14148c690
 * 251 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148c6c2 sub_14148c5b0
 *   0x14148c6de (indirect)
 *   0x14148c720 sub_14135f700
 *   0x14148c733 sub_14148c5b0
 *   0x14148c73f sub_14148c5b0
 *   0x14148c74b sub_14148c5b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14148c690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148c690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14148c690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148c690_1) == 24, "");

struct s_14148c690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14148c690_1 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[272];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64; /* pointer */
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x160[1384];
    uint64_t f0x6c8_64;
    uint8_t _pad_0x6d0[1072];
    uint64_t f0xb00_64;
    uint64_t f0xb08_64;
    uint64_t f0xb10_64;
    uint8_t _pad_0xb18[12];
    uint16_t f0xb24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148c690_0) == 2854, "");

struct s_14148c690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14148c690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148c690_32) == 24, "");

struct s_14148c690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148c690_33) == 56, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14148c690 sub_14148c690 (251 bytes)
// likely: the result (heuristic)
struct s_14148c690_0 *sub_14148c690(struct s_14148c690_0 *a1, struct s_14148c690_1 *a2, uint64_t a3)
{
    struct s_14148c690_32 *v1;
    struct s_14148c690_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_14135f700_0 *v5;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    sub_14148c5b0((void *)a1 + 32);
    v1 = (struct s_14148c690_32 *)a2->f0x10_64;
    v2 = (struct s_14148c690_33 *)v1->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x30_64;
    } else {
        v4 = *(ptr_u *)&g_14251f348;
        v3 = VCALL(v4, 15)(v4, v1) /* likely */;
    }
    a1->f0x130_64 = 0;
    a1->f0x138_64 = v3;
    a1->f0x140_64 = (uint64_t)&a1->f0x130_64;
    a1->f0x158_64 = 0;
    a1->f0x150_64 = 0;
    a1->f0x148_64 = 0;
    v5 = (struct s_14135f700_0 *)a1->f0x158_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    a1->f0x158_64 = 0;
    sub_14148c5b0((void *)a1 + 352);
    sub_14148c5b0((void *)a1 + 624);
    sub_14148c5b0((void *)a1 + 896);
    a1->f0x6c8_64 = 0;
    a1->f0xb00_64 = 0;
    a1->f0xb08_64 = 0;
    a1->f0xb24_16 = 0;
    a1->f0xb10_64 = a3;
    return a1;
}
