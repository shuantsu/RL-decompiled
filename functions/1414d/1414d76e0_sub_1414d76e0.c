/* sub_1414d76e0 @ 0x1414d76e0
 * 143 bytes, 13 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d76ed sub_1414d6c30
 *   0x1414d7710 sub_14151f780
 *   0x1414d773b sub_14151f780
 *   0x1414d7751 sub_14135f720
 * tail calls:
 *   sub_14135f720
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414d76e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d76e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f720_0 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_1414d76e0_32 * */
    uint64_t f0x40_64; /* struct s_1414d76e0_33 * */
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d76e0_0) == 73, "");

struct s_1414d76e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d76e0_32) == 28, "");

struct s_1414d76e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d76e0_33) == 28, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1414d76e0 sub_1414d76e0 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1414d76e0(struct s_1414d76e0_0 *a1)
{
    struct s_1414d76e0_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_1414d76e0_33 *v4;
    struct s_14135f720_0 *v6;
    struct s_14135f720_0 *v7;

    sub_1414d6c30((void *)a1 + 88);
    if ((a1->f0x48_8 & 2) == 0) {
        v1 = (struct s_1414d76e0_32 *)a1->f0x38_64;
        if (v1 != NULL) {
            v2 = v1->f0x18_32;
            if ((v2 & 0x3ffffff) != 0) {
                v1->f0x18_32 = v2 - 1;
                sub_14151f780(v1);
            }
        }
    }
    v3 = a1->f0x48_8 & 1;
    a1->f0x38_64 = 0;
    if (v3 == 0) {
        v4 = (struct s_1414d76e0_33 *)a1->f0x40_64;
        if (v4 != NULL) {
            v5 = v4->f0x18_32;
            if ((v5 & 0x3ffffff) != 0) {
                v4->f0x18_32 = v5 - 1;
                sub_14151f780(v4);
            }
        }
    }
    a1->f0x40_64 = 0;
    v6 = (struct s_14135f720_0 *)a1->f0x18_64;
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    v7 = (struct s_14135f720_0 *)a1->f0x10_64;
    if (v7 == NULL) {
        return;
    }
    sub_14135f720(v7); return;
}
