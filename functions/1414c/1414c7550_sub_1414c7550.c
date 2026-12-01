/* sub_1414c7550 @ 0x1414c7550
 * 241 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c7560 sub_1414c7d70
 *   0x1414c756f sub_1414c79c0
 *   0x1414c757e sub_1414c79c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_1414c7550(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c4f10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414c7550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c7550_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7550_1) == 104, "");

struct s_1414c7550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1414c7550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7550_0) == 208, "");

struct s_1414c7550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7550_32) == 16, "");

struct s_1414c7550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c7550_34 * */
    uint64_t f0x10_64; /* struct s_1414c7550_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7550_33) == 28, "");

struct s_1414c7550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7550_34) == 24, "");

struct s_1414c7550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c7550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7550_35) == 16, "");

// 0x1414c7550 sub_1414c7550 (241 bytes)
// likely: the result (heuristic)
uint128_t sub_1414c7550(struct s_1414c7550_0 *a1, struct s_1414c7550_1 *a2)
{
    uint128_t v1;
    struct s_1414c7550_32 *v2;
    uint64_t v3, v4;
    struct s_1414c7550_33 *v5;
    uint32_t v6, v7;

    v1 = sub_1414c7d70(a1, a2);
    sub_1414c79c0((void *)a1 + 152, a2);
    sub_1414c79c0((void *)a1 + 176, a2);
    v2 = (struct s_1414c7550_32 *)a1->f0xc8_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x8_64;
    if (v3 == 0) {
        return v1;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)a1->f0xc8_64 + (v4 << 3));
        if (v5 == NULL) goto continue_1414c762a;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v6 = v5->f0x18_32;
        if ((v6 & 0x70000000) == 0) goto continue_1414c762a;
        v7 = v6 & 0x8fffffff;
        v5->f0x18_32 = v7;
        if (((uint8_t)(v7 >> 27) & 1) != 0) {
            *(uint64_u *)(v5->f0x10_64 + 8) = v5->f0x8_64;
            *(uint64_u *)(v5->f0x8_64 + 16) = v5->f0x10_64;
            v5->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
            v5->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
            *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v5;
            *(ptr_u *)(a2->f0x60_64 + 8) = v5;
        }
    continue_1414c762a:
        v4 = v4 + 1;
    } while (v4 < v3);
    return v1;
}
