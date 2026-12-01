/* sub_141901ea0 @ 0x141901ea0
 * 317 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141901ee9 (indirect)
 *   0x141901f1a sub_1417e3690
 *   0x141901f70 sub_141809e90
 *   0x141901fb3 sub_1418a9e40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_141901ea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419019c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141901ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141901ea0_33 * */
    uint8_t _pad_0x10[180];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint32_t f0xd8_32;
    uint16_t f0xdc_16;
    uint8_t f0xde_8;
    uint8_t _pad_0xdf[89];
    uint64_t f0x138_64; /* struct s_141901ea0_34 * */
    uint16_t f0x140_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901ea0_0) == 322, "");

struct s_141901ea0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901ea0_2) == 12, "");

struct s_141901ea0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901ea0_1) == 12, "");

struct s_141901ea0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141901ea0_0 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901ea0_32) == 28, "");

struct s_141901ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1417e3690_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901ea0_33) == 128, "");

struct s_1417e3690_0; /* likely: accessed elsewhere (types.h) */

struct s_141901ea0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901ea0_34) == 24, "");

// 0x141901ea0 sub_141901ea0 (317 bytes)
// likely: the result (heuristic)
int8_t sub_141901ea0(struct s_141901ea0_0 *a1, struct s_141901ea0_1 *a2, struct s_141901ea0_2 *a3)
{
    uint32_t v1;
    struct s_141901ea0_34 *v2;
    uint64_t v3;
    void *v4, *v5;
    struct s_141901ea0_32 *v6;

    if (a1->f0xde_8 != 0) {
        return 0;
    }
    v1 = a1->f0xd0_32;
    if (v1 == 0 || a1->f0xd8_32 != v1) {
        if (a1->f0x140_16 != a1->f0xdc_16) {
            v2 = (struct s_141901ea0_34 *)a1->f0x138_64;
            v3 = v2->f0x8_64;
            if (v2->f0x10_64 <= v3) {
                sub_141809e90(v2, (uint32_t)(((int64_t)(v3 - v2->f0x0_64) >> 5 << 1) + 2));
            }
            v2->f0x8_64 = v2->f0x8_64 + 32;
            v4 = (void *)v2->f0x8_64;
            *(uint32_u *)(v4 - 32) = a2->f0x0_32;
            *(uint32_u *)(v4 - 28) = a2->f0x4_32;
            *(uint32_u *)(v4 - 24) = a2->f0x8_32;
            *(uint32_u *)(v4 - 20) = a3->f0x0_32;
            *(uint32_u *)(v4 - 16) = a3->f0x4_32;
            *(uint32_u *)(v4 - 12) = a3->f0x8_32;
            sub_1418a9e40(a1->f0x8_64, v4 - 8, a1->f0xc4_32);
            a1->f0xd8_32 = a1->f0xd8_32 + 1;
            a1->f0xdc_16 = a1->f0xdc_16 + 1;
            return 1;
        }
    } else {
        v5 = *(ptr_u *)&g_1425578d0;
        v6 = (struct s_141901ea0_32 *)VCALL(v5, 2)(v5, 32, 199) /* likely */;
        if (v6 != NULL) {
            v6->f0x0_64 = 0;
            v6->f0x8_32 = 1;
            v6->f0x10_64 = (uint64_t)a1;
            v6->f0x18_32 = 0;
        }
        sub_1417e3690(*(uint64_u *)(a1->f0x8_64 + 120), v6);
        a1->f0xde_8 = 1;
    }
    return 0;
}
