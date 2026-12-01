/* sub_1416362a0 @ 0x1416362a0
 * 279 bytes, 16 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163630c sub_141636810
 *   0x141636352 sub_141636810
 *   0x141636383 sub_14163fa10
 *   0x14163639d sub_141635450
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416362a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416362a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416362a0_0) == 280, "");

struct s_1416362a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416362a0_3) == 16, "");

struct s_1416395f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416362a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416362a0_1) == 17, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

// 0x1416362a0 sub_1416362a0 (279 bytes)
// likely: that there is no result (heuristic)
void sub_1416362a0(struct s_1416362a0_0 *a1, struct s_1416362a0_1 *a2, struct s_1416395f0_1 *a3, struct s_1416362a0_3 *a4, uint64_t a5)
{
    struct s_14163fa10_2 *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (struct s_14163fa10_2 *)a5;
    if (a1->f0xf8_64 != 0) {
        v2 = a1->f0xf8_64 - 1;
        v3 = *(uint64_u *)(*(uint64_u *)(a1->f0x110_64 + (v2 >> 6 << 3)) + (uint64_t)((uint32_t)v2 & 0x3f) * 136 + 8);
    } else {
        v3 = 0;
    }
    sub_141636810(a2, a1, v3, (void *)a1 + 144, a3);
    if ((a2->f0x10_8 & 0x1f) != 0) {
        if ((a2->f0x0_8 & 1) == 0 || (a2->f0x0_64 & 0xfffffffffffffffe) != 0) {
            v4 = a2->f0x0_64;
            if ((((uint8_t)v4 >> 1) & 1) == 0 || (v4 & 0xfffffffffffffffd) != 0) goto L_b10;
        }
    }
    if (a4->f0x8_64 != 0) {
        sub_141636810(a2, a1, 0, a4, a3);
    }
L_b10:
    if ((a2->f0x10_8 & 0x1f) != 0) {
        v5 = a2->f0x0_64;
        if (v5 != 1) {
            if ((((uint8_t)v5 >> 1) & 1) == 0 || (v5 & 0xfffffffffffffffd) != 0) {
                return;
            }
        }
    }
    v6 = sub_14163fa10(a1, a3, v1);
    sub_141635450(a2, a1, (void *)a1 + 216, a3, v6);
    return;
}
