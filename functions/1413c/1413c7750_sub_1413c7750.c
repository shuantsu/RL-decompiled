/* sub_1413c7750 @ 0x1413c7750
 * 204 bytes, 17 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c7783 sub_1413797e0
 *   0x1413c77d4 sub_1413793c0
 *   0x1413c77fb sub_1413791d0
 *   0x1413c7809 sub_1413c7820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c7750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413791d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1413c7750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7750_0) == 48, "");

struct s_1413c7750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7750_32) == 152, "");

struct s_1413c7820_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c7750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7750_33) == 40, "");

struct s_1413c7750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7750_34) == 16, "");

// 0x1413c7750 sub_1413c7750 (204 bytes)
// likely: that there is no result (heuristic)
void sub_1413c7750(struct s_1413c7750_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1413c7820_0 *v1, *v3;
    uint64_t v2, v5, v7;
    void *v4;
    struct s_1413c7750_34 *v6;

    if (a3 == 0) {
        return;
    }
    v1 = (struct s_1413c7820_0 *)(sub_1413797e0(a1, 512) + 144);
    v2 = *(uint64_u *)v1;
    if (v2 != 0 || a2 != 0) {
        if (((uint8_t)v2 & 1) == 0) {
            v3 = v1;
        } else {
            v3 = (struct s_1413c7820_0 *)((v2 & 0xfffffffffffffffe) + 16);
        }
        v4 = (void *)v3 + (a2 << 3);
    } else {
        v4 = NULL;
    }
    v5 = a3;
    do {
        *(uint64_u *)(*(uint64_u *)v4 + 32) = 0;
        v6 = *(ptr_u *)v4;
        v7 = v6->f0x8_64;
        v6->f0x8_64 = v7 - 1;
        if (v7 == 1) {
            sub_1413793c0(v6);
        }
        v4 = v4 + 8;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (a1->f0x28_64 == 0) {
        sub_1413791d0(a1);
    }
    sub_1413c7820(v1, a2, a3);
    return;
}
