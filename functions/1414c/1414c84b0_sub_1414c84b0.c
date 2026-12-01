/* sub_1414c84b0 @ 0x1414c84b0
 * 141 bytes, 10 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1414c79c0
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_1414c84b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5c90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414c84b0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414c84b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c84b0_0) == 16, "");

struct s_1414c84b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c84b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c84b0_1) == 104, "");

struct s_1414c84b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c84b0_33 * */
    uint64_t f0x10_64; /* struct s_1414c84b0_32 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c84b0_32) == 28, "");

struct s_1414c84b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c84b0_33) == 24, "");

struct s_1414c84b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c84b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c84b0_34) == 16, "");

// 0x1414c84b0 sub_1414c84b0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_1414c84b0(struct s_1414c84b0_0 *a1, struct s_1414c84b0_1 *a2)
{
    uint8_t v1;
    struct s_1414c84b0_32 *v2;
    uint32_t v3, v4;

    v1 = a1->f0x0_8;
    if (v1 == 8) {
        sub_1414c79c0((void *)a1 + 8, a2); return;
    }
    if (v1 == 6) {
        v2 = (struct s_1414c84b0_32 *)a1->f0x8_64;
        if (v2 != NULL) goto L_b6;
    }
    if (v1 != 9) {
        return;
    }
    v2 = (struct s_1414c84b0_32 *)a1->f0x8_64;
L_b6:
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = v2->f0x18_32;
    if ((v3 & 0x70000000) == 0) {
        return;
    }
    v4 = v3 & 0x8fffffff;
    v2->f0x18_32 = v4;
    if (((uint8_t)(v4 >> 27) & 1) == 0) {
        return;
    }
    *(uint64_u *)(v2->f0x10_64 + 8) = v2->f0x8_64;
    *(uint64_u *)(v2->f0x8_64 + 16) = v2->f0x10_64;
    v2->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
    v2->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
    *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v2;
    *(ptr_u *)(a2->f0x60_64 + 8) = v2;
    return;
}
