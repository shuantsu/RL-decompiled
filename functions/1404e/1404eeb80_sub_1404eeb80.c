/* sub_1404eeb80 @ 0x1404eeb80
 * 58 bytes, 7 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bcc6d0 slot 98, class_141bcc9f0 slot 98
 * vtable slots:
 *   slot 98 of 0x141bcc6d0 vtable_141bcc6d0 [code]
 *   slot 98 of 0x141bcc9f0 vtable_141bcc9f0 [code]
 * interface:
 *   signature: void sub_1404eeb80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404eeb80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eeb80_1) == 76, "");

struct s_1404eeb80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[112];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eeb80_0) == 320, "");

// 0x1404eeb80 sub_1404eeb80 (58 bytes)
// likely: that there is no result (heuristic)
void sub_1404eeb80(struct s_1404eeb80_0 *a1, struct s_1404eeb80_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    int64_t v4;

    v1 = a2->f0x48_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x138_64;
    v3 = (void *)a2->f0x40_64;
    v4 = 0;
    while (v2 != *(uint64_u *)v3) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return;
        }
        v3 = v3 + 32;
    }
    a1->f0xc0_64 = (uint64_t)v3;
    return;
}
