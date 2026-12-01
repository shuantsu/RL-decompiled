/* sub_14163d6f0 @ 0x14163d6f0
 * 281 bytes, 22 blocks, 68 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14163d6f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d6f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14163d6f0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d6f0_1) == 24, "");

struct s_14163d6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_14163d6f0_37 * */
    uint64_t f0x1e8_64; /* struct s_14163d6f0_38 * */
    uint64_t f0x1f0_64; /* struct s_14163d6f0_39 * */
    uint64_t f0x1f8_64; /* struct s_14163d6f0_32 * */
    uint64_t f0x200_64; /* struct s_14163d6f0_35 * */
    uint64_t f0x208_64; /* struct s_14163d6f0_33 * */
    uint64_t f0x210_64; /* struct s_14163d6f0_34 * */
    uint64_t f0x218_64; /* struct s_14163d6f0_36 * */
    uint8_t _pad_0x220[88];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d6f0_0) == 640, "");

struct s_14163d6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d6f0_32) == 208, "");

struct s_14163d6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d6f0_33) == 208, "");

struct s_14163d6f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d6f0_34) == 208, "");

struct s_14163d6f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d6f0_35) == 208, "");

struct s_14163d6f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d6f0_36) == 208, "");

struct s_14163d6f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d6f0_37) == 208, "");

struct s_14163d6f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d6f0_38) == 208, "");

struct s_14163d6f0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163d6f0_16 * */
    uint8_t _pad_0x30[152];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d6f0_16) == 208, "");

struct s_14163d6f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[16];
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d6f0_39) == 240, "");

// 0x14163d6f0 sub_14163d6f0 (281 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14163d6f0(struct s_14163d6f0_0 *a1, struct s_14163d6f0_1 *a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a2->f0x0_32 & 0x1f;
    v2 = v1 - 1;
    if (v2 > 16) {
        return (void *)a1->f0x278_64;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        return *(ptr_u *)(a1->f0x1f8_64 + 200);
    case 1:
        return *(ptr_u *)(a1->f0x208_64 + 200);
    case 2:
        return *(ptr_u *)(a1->f0x210_64 + 200);
    case 3:
        return *(ptr_u *)(a1->f0x200_64 + 200);
    case 4: case 15:
        return *(ptr_u *)(a1->f0x1f0_64 + 208);
    case 5:
        return (void *)a1->f0x278_64;
    case 6: case 16:
        return *(ptr_u *)(a1->f0x1f0_64 + 232);
    case 7:
        return (void *)a2->f0x10_64;
    case 8:
        v3 = *(ptr_u *)(a2->f0x10_64 + 200);
        if (v3 != NULL) {
            return v3;
        }
        return (void *)a1->f0x278_64;
    case 9:
        if (a2->f0x10_64 != 0) {
            return *(ptr_u *)(a1->f0x218_64 + 200);
        }
        break;
    case 10:
        return *(ptr_u *)(a1->f0x1e8_64 + 200);
    case 11: case 13: case 14:
        if (v1 - 12 > 3 || a2->f0x10_64 != 0) {
            return *(ptr_u *)(a2->f0x10_64 + 40);
        }
        break;
    case 12:
        if (v1 - 12 > 3 || a2->f0x10_64 != 0) {
            return *(ptr_u *)(*(uint64_u *)(a2->f0x10_64 + 40) + 200);
        }
        break;
    default:
        __unreachable();
    }
    return *(ptr_u *)(a1->f0x1e0_64 + 200);
}
