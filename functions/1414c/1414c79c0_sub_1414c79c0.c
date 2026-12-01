/* sub_1414c79c0 @ 0x1414c79c0
 * 227 bytes, 9 blocks, 63 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414c79c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_1414c79c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414c79c0_32 * */
    uint64_t f0x8_64; /* struct s_1414c79c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c79c0_0) == 16, "");

struct s_1414c79c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c79c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c79c0_1) == 104, "");

struct s_1414c79c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c79c0_33 * */
    uint64_t f0x10_64; /* struct s_1414c79c0_32 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c79c0_32) == 28, "");

struct s_1414c79c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c79c0_33) == 24, "");

struct s_1414c79c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c79c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c79c0_34) == 16, "");

// 0x1414c79c0 sub_1414c79c0 (227 bytes)
// likely: that there is no result (heuristic)
void sub_1414c79c0(struct s_1414c79c0_0 *a1, struct s_1414c79c0_1 *a2)
{
    struct s_1414c79c0_32 *v1, *v4;
    uint32_t v2, v3, v5, v6;

    v1 = (struct s_1414c79c0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v2 = v1->f0x18_32;
        if ((v2 & 0x70000000) != 0) {
            v3 = v2 & 0x8fffffff;
            v1->f0x18_32 = v3;
            if (((uint8_t)(v3 >> 27) & 1) != 0) {
                *(uint64_u *)(v1->f0x10_64 + 8) = v1->f0x8_64;
                *(uint64_u *)(v1->f0x8_64 + 16) = v1->f0x10_64;
                v1->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                v1->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v1;
                *(ptr_u *)(a2->f0x60_64 + 8) = v1;
            }
        }
    }
    v4 = (struct s_1414c79c0_32 *)a1->f0x8_64;
    if (v4 != NULL) {
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v5 = v4->f0x18_32;
        if ((v5 & 0x70000000) != 0) {
            v6 = v5 & 0x8fffffff;
            v4->f0x18_32 = v6;
            if (((uint8_t)(v6 >> 27) & 1) != 0) {
                *(uint64_u *)(v4->f0x10_64 + 8) = v4->f0x8_64;
                *(uint64_u *)(v4->f0x8_64 + 16) = v4->f0x10_64;
                v4->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                v4->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v4;
                *(ptr_u *)(a2->f0x60_64 + 8) = v4;
            }
        }
    }
    return;
}
