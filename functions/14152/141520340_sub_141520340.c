/* sub_141520340 @ 0x141520340
 * 181 bytes, 16 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141520382 sub_14151f780
 *   0x1415203a7 sub_14151f780
 *   0x1415203e2 sub_14151f780
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141520340(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141520340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141520340_34 * */
    uint8_t _pad_0x38[48];
    uint64_t f0x68_64; /* struct s_141520340_33 * */
    uint64_t f0x70_64; /* struct s_141520340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520340_0) == 120, "");

struct s_141520340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520340_32) == 28, "");

struct s_141520340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520340_33) == 28, "");

struct s_141520340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520340_34) == 28, "");

// 0x141520340 sub_141520340 (181 bytes)
// likely: that there is no result (heuristic)
void sub_141520340(struct s_141520340_0 *a1)
{
    struct s_141520340_32 *v1, *v4;
    struct s_141520340_33 *v2, *v6;
    uint32_t v3, v5, v8;
    struct s_141520340_34 *v7;

    if (a1->f0x70_64 == 0) {
        return;
    }
    v1 = (struct s_141520340_32 *)a1->f0x70_64;
    if (v1 != NULL) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    v2 = (struct s_141520340_33 *)a1->f0x68_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if ((v3 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v3 - 1;
            sub_14151f780(v2);
        }
    }
    a1->f0x68_64 = a1->f0x70_64;
    v4 = (struct s_141520340_32 *)a1->f0x70_64;
    if (v4 != NULL) {
        v5 = v4->f0x18_32;
        if ((v5 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v5 - 1;
            sub_14151f780(v4);
        }
    }
    a1->f0x70_64 = 0;
    v6 = (struct s_141520340_33 *)a1->f0x68_64;
    if (v6 != NULL) {
        v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
    }
    v7 = (struct s_141520340_34 *)a1->f0x30_64;
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        if ((v8 & 0x3ffffff) != 0) {
            v7->f0x18_32 = v8 - 1;
            sub_14151f780(v7);
        }
    }
    a1->f0x30_64 = a1->f0x68_64;
    return;
}
