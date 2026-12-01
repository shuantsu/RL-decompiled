/* sub_1416f93b0 @ 0x1416f93b0
 * 57 bytes, 7 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1416f93b0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f93b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f93b0_32) == 89, "");

// 0x1416f93b0 sub_1416f93b0 (57 bytes)
// likely: the result (heuristic)
int8_t sub_1416f93b0(void *a1, int32_t a2)
{
    void *v1;
    struct s_1416f93b0_32 *v2;

    v1 = a1 + (int64_t)a2 * 24;
    if (*(uint8_t *)(v1 + 752) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(v1 + 744);
    if (v2->f0x40_64 != 0 || (v2->f0x38_64 != 0 && v2->f0x58_8 == 0)) {
        return 1;
    }
    return 0;
}
