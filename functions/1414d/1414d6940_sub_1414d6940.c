/* sub_1414d6940 @ 0x1414d6940
 * 147 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d695a sub_1414d64f0
 *   0x1414d6984 sub_1413cda30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414d6940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d6940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414d6940_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6940_1) == 232, "");

struct s_1414d6940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d6940_1 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1414d6940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6940_0) == 48, "");

struct s_1414d6940_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6940_2) == 16, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d6940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414d6940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6940_32) == 40, "");

struct s_1414d6940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6940_33) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d6940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6940_34) == 107, "");

// 0x1414d6940 sub_1414d6940 (147 bytes)
// likely: the result (heuristic)
struct s_1414d6940_0 *sub_1414d6940(struct s_1414d6940_0 *a1, struct s_1414d6940_1 *a2, struct s_1414d6940_2 *a3)
{
    struct s_1414d6940_1 *v1;
    struct s_1414d6940_34 *v2, *v4;
    struct s_1413cda30_0 *v3;

    a1->f0x0_64 = (uint64_t)a2;
    sub_1414d64f0((void *)a1 + 8, a3);
    if (a3->f0x0_8 != 7) {
        a1->f0x28_64 = 0;
    } else {
        v1 = (struct s_1414d6940_1 *)a1->f0x0_64;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v3 = (struct s_1413cda30_0 *)a3->f0x8_64;
            if (v3 == NULL) {
                v2 = NULL;
            } else {
                v4 = (struct s_1414d6940_34 *)sub_1413cda30(v3, *(uint64_u *)(*(uint64_u *)(v1->f0xe0_64 + 32) + 16));
                if (v4 == NULL) {
                    v2 = NULL;
                } else {
                    v2 = v4->f0x6a_8 >> 7 != 0 ? v4 : NULL;
                }
            }
        }
        a1->f0x28_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
            return a1;
        }
    }
    return a1;
}
