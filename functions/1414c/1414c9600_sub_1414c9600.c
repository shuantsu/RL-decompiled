/* sub_1414c9600 @ 0x1414c9600
 * 206 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c9645 sub_1414cc5b0
 *   0x1414c969d sub_1414d8850
 *   0x1414c96b0 sub_1414cbb90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c9600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c9600_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414c9600_32 * */
    uint64_t f0x8_64; /* struct s_1414d8850_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9600_2) == 16, "");

struct s_1414c9600_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9600_32) == 20, "");

struct s_1414c9600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9600_33) == 16, "");

struct s_1414d8850_1; /* likely: accessed elsewhere (types.h) */

// 0x1414c9600 sub_1414c9600 (206 bytes)
// likely: that there is no result (heuristic)
void sub_1414c9600(void *a1, void *a2, struct s_1414c9600_2 *a3)
{
    struct s_1414c9600_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7;
    struct s_1414c9600_33 *v4;
    int64_t v5;

    v1 = (struct s_1414c9600_32 *)a3->f0x0_64;
    v2 = v1->f0x0_32;
    if ((v2 >> 17) & 1) {
        v3 = v2 ^ (uint64_t)v1->f0x8_32;
    } else {
        v3 = v2;
    }
    v4 = *(ptr_u *)a1;
    if (v4 != NULL) {
        v5 = sub_1414cc5b0(a1, a3, v4->f0x8_64 & v3);
        if (v5 >= 0) {
            v6 = v5 << 6;
            v7 = v6 + (uint64_t)v4;
            *(uint32_u *)(v7 + 32) = v1->f0x0_32;
            *(uint32_u *)(v7 + 36) = v1->f0x4_32;
            *(uint32_u *)(v7 + 40) = v1->f0x8_32;
            *(uint8_t *)(v7 + 44) = v1->f0xc_8;
            *(uint8_t *)(v7 + 48) = v1->f0x10_8;
            *(uint8_t *)(v7 + 49) = v1->f0x11_8;
            *(uint8_t *)(v7 + 50) = v1->f0x12_8;
            *(uint8_t *)(v7 + 51) = v1->f0x13_8;
            sub_1414d8850((void *)v4 + (v6 + 56), a3->f0x8_64);
            return;
        }
    }
    sub_1414cbb90(a1, a2, a3, v3);
    return;
}
