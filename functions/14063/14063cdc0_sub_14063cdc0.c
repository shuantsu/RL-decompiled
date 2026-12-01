/* sub_14063cdc0 @ 0x14063cdc0
 * 86 bytes, 10 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c4c108 slot 140, class_141c95e20 slot 140
 * vtable slots:
 *   slot 140 of 0x141c4c108 vtable_141c4c108 [code]
 *   slot 140 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: i32@rax sub_14063cdc0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063cdc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_14063cdc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063cdc0_0) == 608, "");

struct s_14063cdc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14063cdc0_33 * */
    uint8_t _pad_0x68[1160];
    uint32_t f0x4f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063cdc0_32) == 1268, "");

struct s_14063cdc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063cdc0_33) == 108, "");

// 0x14063cdc0 sub_14063cdc0 (86 bytes)
// likely: the result (heuristic)
int32_t sub_14063cdc0(struct s_14063cdc0_0 *a1, uint32_t a2)
{
    struct s_14063cdc0_32 *v1;
    struct s_14063cdc0_33 *v2;
    int32_t v3;
    uint32_t v4, v7;
    void *v5;
    uint64_t v6;

    v1 = (struct s_14063cdc0_32 *)a1->f0x258_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        return v1->f0x4f0_32;
    }
    if (a2 != 1) {
        return 0;
    }
    v2 = (struct s_14063cdc0_33 *)v1->f0x60_64;
    v3 = v2->f0x68_32;
    if (v3 >= 1) {
        v4 = 0;
        v5 = (void *)(v2->f0x60_64 + 248);
        v6 = v3;
        do {
            v7 = v4 - 2 + *(uint32_u *)v5;
            v4 = v7;
            v5 = v5 + 344;
            v6 = v6 - 1;
        } while (v6 != 0);
        return v7;
    }
    return 0;
}
