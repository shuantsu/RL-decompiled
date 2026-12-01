/* sub_14168c560 @ 0x14168c560
 * 364 bytes, 22 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168c594 sub_14168cb10
 *   0x14168c5c7 (indirect)
 *   0x14168c632 sub_141691fb0
 *   0x14168c651 sub_14168cb10
 *   0x14168c65d sub_141691fb0
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142057b40 g_142057b40 read|addr|indexed 8
 *   0x142057b50 g_142057b50 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14168c560(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168c2b0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14168c560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14168c560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c560_0) == 16, "");

struct s_14168c560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c560_32) == 148, "");

struct s_14168c560_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14168c560_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c560_33) == 24, "");

// 0x14168c560 sub_14168c560 (364 bytes)
// likely: the result (heuristic)
void *sub_14168c560(struct s_14168c560_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_14168c560_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v7, v9, v10, v11, v13;
    struct s_14168c560_33 *v5, *v6, *v12;
    bool v8;

    v1 = (struct s_14168c560_32 *)a1->f0x8_64;
    if (a3 >= 0x3b9ac9e9) {
        sub_14168cb10(a1, 1);
    }
    v2 = (uint32_t)a3 & 7;
    if (v2 != 0) {
        a3 = a3 + (8 - (uint64_t)v2);
    }
    if (a2 >= 2) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 15;
        *(uint32_u *)(a1->f0x0_64 + 44) = a2;
        VCALL(a1, 0)(a1) /* likely */;
    }
    v3 = (int64_t)(int32_t)a2 << 3;
    v4 = (uint64_t)v1 + v3 + 96;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        for (;;) {
            if (v5->f0x10_64 >= a3) goto L_b21;
            v6 = (struct s_14168c560_33 *)v5->f0x0_64;
            if (v6 != NULL) {
                v5 = v6;
            } else {
                break;
            }
        }
    }
    v7 = a3 + 24;
    v8 = v5 != NULL;
    if (v8) {
        v9 = *(uint64_u *)(g_142057b50 + v3);
    } else {
        v9 = *(uint64_u *)(g_142057b40 + v3);
    }
    v10 = 0x3b9ac9e8 - a3;
    v11 = v9 > v10 ? v10 : v9;
    v12 = (struct s_14168c560_33 *)sub_141691fb0(__noarg, v11 + v7) /* likely */;
    while (v12 == NULL) {
        v11 = v11 >> 1;
        if (v11 <= 49) {
            sub_14168cb10(a1, 2);
        }
        v12 = (struct s_14168c560_33 *)sub_141691fb0(a1, v11 + v7) /* likely */;
    }
    v1->f0x90_32 = v1->f0x90_32 + (uint32_t)(v11 + v7);
    v12->f0x10_64 = v11 + a3;
    v12->f0x0_64 = 0;
    v12->f0x8_64 = 0;
    if (v8) {
        v5->f0x0_64 = (uint64_t)v12;
        v5 = v12;
    } else {
        *(ptr_u *)v4 = v12;
        v5 = v12;
    }
L_b21:
    v13 = v5->f0x8_64;
    v5->f0x10_64 = v5->f0x10_64 - a3;
    v5->f0x8_64 = v13 + a3;
    return (void *)v5 + (v13 + 24);
}
