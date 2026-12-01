/* sub_1407174b0 @ 0x1407174b0
 * 146 bytes, 11 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407174b9 sub_1403b2430
 *   0x1407174d9 sub_1407025f0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c85320 slot 8, class_141c89928 slot 8
 * vtable slots:
 *   slot 8 of 0x141c85320 vtable_141c85320 [code]
 *   slot 8 of 0x141c89928 vtable_141c89928 [code]
 * interface:
 *   signature: i64@rax sub_1407174b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407174b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_1407174b0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1407174b0_0 * */
    uint8_t _pad_0x48[160];
    uint64_t f0xe8_64; /* pointer */
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[8];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407174b0_0) == 268, "");

struct s_1407174b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407174b0_32) == 508, "");

// 0x1407174b0 sub_1407174b0 (146 bytes)
// likely: the result (heuristic)
uint64_t sub_1407174b0(struct s_1407174b0_0 *a1)
{
    int64_t v1;
    struct s_1407174b0_32 *v2;
    uint32_t v3;

    sub_1403b2430(a1);
    if (a1->f0xf8_64 != 0) {
        v1 = sub_1407025f0((void *)a1 + 232, 1);
        *(uint64_u *)(a1->f0xe8_64 + (int64_t)(int32_t)v1 * 40) = a1->f0xf8_64;
    }
    v2 = (struct s_1407174b0_32 *)a1->f0x28_64;
    if (v2 == NULL || (int32_t)v2->f0x1f8_32 > 692) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x10_32;
    if ((v3 >> 25) & 1) {
        return v3;
    }
    v2 = (struct s_1407174b0_32 *)a1;
    do {
        if (((uint64_t)*(uint32_u *)((void *)v2 + 16) & 0x600) != 0) {
            return (uint64_t)v2;
        }
        v2 = *(ptr_u *)((void *)v2 + 64);
    } while (v2 != NULL);
    a1->f0x108_32 = a1->f0x108_32 | 1;
    return (uint64_t)v2;
}
