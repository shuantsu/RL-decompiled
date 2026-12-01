/* sub_14154abd0 @ 0x14154abd0
 * 232 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14154abd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154abd0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154abd0_1) == 16, "");

struct s_14154abd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154abd0_32) == 16, "");

struct s_14154abd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14154abd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154abd0_33) == 16, "");

struct s_14154abd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14154abd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154abd0_34) == 64, "");

struct s_14154abd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154abd0_35) == 32, "");

struct s_14154abd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14154abd0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154abd0_36) == 64, "");

struct s_14154abd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154abd0_37) == 32, "");

// 0x14154abd0 sub_14154abd0 (232 bytes)
// likely: the result (heuristic)
uint64_t sub_14154abd0(void *a1, struct s_14154abd0_1 *a2, uint64_t a3)
{
    struct s_14154abd0_32 *v1;
    struct s_14154abd0_33 *v2;
    struct s_14154abd0_34 *v3;
    uint64_t v4, v5;
    struct s_14154abd0_36 *v6;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1 + ((a3 + 1) << 4);
    if (v2->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    v3 = (struct s_14154abd0_34 *)v2->f0x8_64;
    if ((((uint32_t)((int64_t)(v3->f0x28_64 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v3->f0x38_64 + 28) & 0xffffff) << 2)) & v1->f0x8_64) != a3) {
        return 0xffffffffffffffff;
    }
    v4 = v1->f0x8_64;
    v5 = a3;
    for (;;) {
        v6 = (struct s_14154abd0_36 *)v2->f0x8_64;
        if ((((uint32_t)((int64_t)(v6->f0x28_64 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v6->f0x38_64 + 28) & 0xffffff) << 2)) & v4) == a3 && (uint32_t)((int64_t)(v6->f0x28_64 << 60) >> 60) == a2->f0x0_32 && v6->f0x38_64 == a2->f0x8_64) break;
        v5 = v2->f0x0_64;
        if (v5 == -1) {
            return 0xffffffffffffffff;
        }
        v2 = (void *)v1 + ((v5 + 1) << 4);
    }
    return v5;
}
