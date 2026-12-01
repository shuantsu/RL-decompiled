/* sub_141739440 @ 0x141739440
 * 608 bytes, 29 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417394a3 sub_1417392d0
 *   0x14173950d sub_141739030
 *   0x14173955f sub_14173b0f0
 *   0x141739579 sub_14173a8e0
 *   0x141739595 sub_141739f10
 *   0x1417395a8 sub_14173a9b0
 *   0x1417395c9 sub_14173b370
 *   0x1417395d6 sub_14173b2d0
 *   0x141739634 sub_1417391c0
 *   0x14173964d sub_1417391c0
 *   0x141739667 sub_1417391c0
 *   0x141739693 sub_14173a8e0
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142537162 g_142537162 read 1
 * interface:
 *   signature: i64@rax sub_141739440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_141739910_1; /* likely: accessed elsewhere (types.h) */

struct s_141739440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141739440_32 * */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739440_0) == 128, "");

struct s_141739440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127632];
    uint64_t f0x1f290_64;
    uint8_t _pad_0x1f298[18];
    uint8_t f0x1f2aa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739440_32) == 127659, "");

struct s_141739440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739440_33) == 36, "");

// 0x141739440 sub_141739440 (608 bytes)
// likely: the result (heuristic)
void *sub_141739440(struct s_141739440_0 *a1, uint64_t a2, struct s_141739910_1 *a3, void *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v2, v3, v8, v9, v10;
    bool v4, v12;
    uint32_t v5, v6;
    struct s_141739440_33 *v7;
    void *v11;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint8_t *)&g_142537162 == 0) {
        v1 = 0x100000;
    } else if (*(uint64_u *)(a1->f0x0_64 + 0x1f290) == 0) {
        v1 = 0x400000;
    } else {
        v1 = 0x100000;
    }
    if (a2 < v1) {
        v2 = ((a1->f0x78_64 << 2) + 0xfffff) & 0xfffffffffff00000;
        if ((uint8_t)sub_14173b370((void *)a1 + 48, a3) != 0) {
            return (void *)1;
        }
        if ((uint8_t)sub_14173b2d0((void *)a1 + 72) != 0) {
            return (void *)1;
        }
        if ((uint64_t)a3 == a1->f0x38_64) {
            if (a2 >= v1 >> 3) {
                v3 = sub_1417391c0(a1, v2, 1, 0);
            } else {
                v4 = a7 == 0;
                v3 = sub_1417391c0(a1, v2, v4, 0);
                if (v3 != 0) {
                    v5 = 0;
                    for (;;) {
                        if (sub_1417391c0(a1, v2, v4, 1) == 0) break;
                        v6 = v5 + 1;
                        if (v6 >= 3) break;
                        v5 = v6;
                    }
                }
            }
            a1->f0x48_64 = a1->f0x48_64 - 1;
            if (v3 < 2) {
                v3 = sub_14173a9b0(a1, a3, a4, a5);
                return (void *)v3;
            }
            *(uint8_t *)a6 = 1;
            sub_14173a8e0(a1);
            return (void *)v3;
        }
        a1->f0x48_64 = a1->f0x48_64 - 1;
        return (void *)1;
    }
    shadow_1 = a2 + 224;
    v7 = (struct s_141739440_33 *)sub_1417392d0(a1, &shadow_1);
    if (v7 == NULL) {
        v3 = sub_14173a9b0(a1, a3, a4, a5);
        return (void *)v3;
    }
    v8 = shadow_1;
    if (v8 > 39) {
        v7->f0x20_32 = 2;
        v3 = ((uint64_t)v7 + 103) & 0xffffffffffffffc0;
        v7->f0x10_64 = v8;
        if (v3 + a2 > v3 && a2 >= 0x8000) {
            v7->f0x18_64 = a2;
            if (v3 != 0) {
                sub_141739030((void *)a1 + 8, v7);
                v9 = v7->f0x18_64;
                *(uint64_u *)v3 = 0;
                *(uint64_u *)(v3 + 8) = 0;
                *(uint64_u *)v3 = v9;
                v10 = v9 + v3;
                *(uint64_u *)v10 = 0;
                v11 = (void *)(v10 + 8);
                *(uint64_u *)v11 = 0;
                *(uint64_u *)v10 = 2;
                *(uint64_u *)v11 = v9;
                *(uint32_u *)(v10 + 48) = 0xffffffff;
                *(ptr_u *)(v10 + 56) = v7;
                a1->f0x30_64 = a1->f0x30_64 + 1;
                *(uint8_t *)(v3 + 52) = v7->f0x20_32 == 0;
                *(uint64_u *)(v3 + 40) = sub_14173b0f0(v3);
                a1->f0x38_64 = a1->f0x38_64 + 1;
                *(uint8_t *)a6 = 0;
                sub_14173a8e0(a1);
                return (void *)v3;
            }
        }
        v12 = *(uint8_t *)(a1->f0x0_64 + 0x1f2aa) == 0;
    } else {
        v12 = *(uint8_t *)(a1->f0x0_64 + 0x1f2aa) == 0;
    }
    if (v12) {
        sub_141739f10(a1, v7, v8);
    }
    v3 = sub_14173a9b0(a1, a3, a4, a5);
    return (void *)v3;
}
