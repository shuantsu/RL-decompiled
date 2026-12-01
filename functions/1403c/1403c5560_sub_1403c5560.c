/* sub_1403c5560 @ 0x1403c5560
 * 322 bytes, 8 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c55a2 sub_1403de1b0
 *   0x1403c55df sub_14038f5c0
 *   0x1403c5618 sub_1403c59a0
 *   0x1403c5667 _Mtx_unlock (import)
 *   0x1403c5675 _Cnd_signal (import)
 *   0x1403c569c sub_1403de380
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b79018 g_141b79018 stored
 *   0x141b79590 g_141b79590 stored
 * interface:
 *   signature: i8@rax sub_1403c5560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c5560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5560_0) == 192, "");

struct s_1403c5560_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5560_2) == 9, "");

struct s_1403c5560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5560_1) == 232, "");

struct s_1403c5560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5560_32) == 240, "");

// 0x1403c5560 sub_1403c5560 (322 bytes)
// likely: the result (heuristic)
int8_t sub_1403c5560(struct s_1403c5560_0 *a1, struct s_1403c5560_1 *a2, struct s_1403c5560_2 *a3)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_1403c5560_32 *v5;

    if (a1->f0xa8_64 <= a1->f0xb8_64 + 1) {
        sub_1403de1b0((void *)a1 + 152, 1);
    }
    v1 = a1->f0xa8_64 - 1;
    a1->f0xb0_64 = a1->f0xb0_64 & v1;
    v2 = a1->f0xb8_64 + a1->f0xb0_64;
    v3 = (v2 & v1) << 3;
    if (*(uint64_u *)(a1->f0xa0_64 + v3) == 0) {
        v4 = sub_14038f5c0(256) /* likely */;
        *(uint64_u *)(a1->f0xa0_64 + v3) = v4;
    }
    v5 = *(ptr_u *)(a1->f0xa0_64 + (((a1->f0xa8_64 - 1) & v2) << 3));
    v5->f0x0_64 = (uint64_t)&g_141b79018;
    sub_1403c59a0((void *)v5 + 8, a2);
    v5->f0xd8_64 = a2->f0xd0_64;
    v5->f0xe0_64 = a2->f0xd8_64;
    v5->f0xe8_64 = a2->f0xe0_64;
    v5->f0x0_64 = (uint64_t)&g_141b79590;
    a1->f0xb8_64 = a1->f0xb8_64 + 1;
    v6 = a3->f0x0_64;
    if (v6 != 0) {
        if (a3->f0x8_8 != 0) {
            _Mtx_unlock(v6) /* likely */;
            a3->f0x8_8 = 0;
            _Cnd_signal((void *)a1 + 80) /* likely */;
            return 1;
        }
    }
    sub_1403de380(1);
    __trap("bp");
}
