/* sub_14148c8f0 @ 0x14148c8f0
 * 131 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148c911 sub_1413b1650
 *   0x14148c923 (indirect)
 *   0x14148c937 sub_1413b1650
 *   0x14148c949 (indirect)
 *   0x14148c955 sub_14135f700
 *   0x14148c963 sub_14135f700
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14148c8f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148c8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64; /* struct s_14148c8f0_33 * */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64; /* struct s_14148c8f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148c8f0_0) == 184, "");

struct s_14148c8f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148c8f0_32) == 4, "");

struct s_14148c8f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148c8f0_33) == 4, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14148c8f0 sub_14148c8f0 (131 bytes)
// likely: that there is no result (heuristic)
void sub_14148c8f0(struct s_14148c8f0_0 *a1)
{
    struct s_14148c8f0_32 *v1;
    uint32_t v2, v5;
    void *v3, *v6;
    struct s_14148c8f0_33 *v4;
    struct s_14135f700_0 *v7;
    struct s_14135f700_0 *v8;

    v1 = (struct s_14148c8f0_32 *)a1->f0xb0_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        v1->f0x0_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413b1650(v1);
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
        }
    }
    v4 = (struct s_14148c8f0_33 *)a1->f0x70_64;
    if (v4 != NULL) {
        v5 = v4->f0x0_32;
        v4->f0x0_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413b1650(v4);
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */;
        }
    }
    v7 = (struct s_14135f700_0 *)a1->f0x28_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    v8 = (struct s_14135f700_0 *)a1->f0x8_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    return;
}
