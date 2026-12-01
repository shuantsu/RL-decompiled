/* sub_14137cc20 @ 0x14137cc20
 * 357 bytes, 20 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137cc4e sub_1413c2960
 *   0x14137cc5d (indirect)
 *   0x14137ccb4 sub_1413741d0
 *   0x14137ccc6 (indirect)
 *   0x14137ccd5 sub_141374e20
 *   0x14137cce4 sub_141374ba0
 *   0x14137ccf8 (indirect)
 *   0x14137cd07 sub_141374e20
 *   0x14137cd2e sub_14137f270
 *   0x14137cd38 sub_1413743b0
 *   0x14137cd40 sub_14137b5a0
 *   0x14137cd58 sub_1413bf530
 *   0x14137cd64 sub_14137b5a0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200c950 "Recursive import detected. Import stack:\n%s"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14137cc20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_14137cc20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137cc20_2) == 32, "");

struct s_14137cc20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_1413bf530_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137cc20_0) == 64, "");

struct s_14137cc20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14137cc20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137cc20_32) == 16, "");

struct s_1413bf530_0; /* likely: accessed elsewhere (types.h) */

// 0x14137cc20 sub_14137cc20 (357 bytes)
// likely: the result (heuristic)
uint64_t sub_14137cc20(struct s_14137cc20_0 *a1, void *a2, struct s_14137cc20_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_14137cc20_32 *v1, *v2;
    void *v3;
    uint64_t v4, v5;
    uint64_t local_38;

    if (a2 != NULL) {
        if ((a4 & 1) != 0) {
            VCALL(a2, 1)(a2) /* likely */;
        } else if ((uint8_t)sub_1413c2960(a3) == 0) {
            VCALL(a2, 1)(a2) /* likely */;
        }
    }
    v1 = (struct s_14137cc20_32 *)a5;
    v2 = v1;
    while (v2 != NULL) {
        if (v2->f0x0_64 != (uint64_t)a1) goto continue_14137cc75;
        if (v2->f0x8_64 == 0) {
            return (uint64_t)a1;
        }
        if (a3->f0x18_64 == 0) {
            sub_14137b5a0(a1);
            a1 = NULL;
            return (uint64_t)a1;
        }
        sub_1413741d0(&local_38, *(uint64_u *)&g_14251f348);
        do {
            v3 = (void *)v1->f0x0_64;
            sub_141374e20(&local_38, VCALL(v3, 12)(v3) /* likely */, 0xffffffffffffffff);
            sub_141374ba0(&local_38, 10);
            v1 = (struct s_14137cc20_32 *)v1->f0x8_64;
        } while (v1 != NULL);
        sub_141374e20(&local_38, VCALL(a1, 12)(a1) /* likely */, 0xffffffffffffffff);
        v4 = local_38;
        sub_14137f270(a3->f0x18_64 + 24, "Recursive import detected. Import stack:\n%s", v4 != 0 ? v4 : (uint64_t)&g_141f45ceb) /* likely */;
        sub_1413743b0(&local_38);
        sub_14137b5a0(a1);
        a1 = NULL;
        return (uint64_t)a1;
    continue_14137cc75:
        v2 = (struct s_14137cc20_32 *)v2->f0x8_64;
    }
    if ((a4 & 1) == 0) {
        if ((a4 & 2) == 0) {
            return (uint64_t)a1;
        }
        v5 = 256;
    } else {
        v5 = 512;
    }
    if ((uint8_t)sub_1413bf530(a1->f0x38_64, v5) != 0) {
        return (uint64_t)a1;
    }
    sub_14137b5a0(a1);
    a1 = NULL;
    return (uint64_t)a1;
}
