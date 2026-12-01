/* sub_14180cc30 @ 0x14180cc30
 * 22 bytes, 3 blocks, 7 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14180cc30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180cc30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180cc30_32) == 12, "");

// 0x14180cc30 sub_14180cc30 (22 bytes)
// likely: that there is no result (heuristic)
void sub_14180cc30(void *a1)
{
    struct s_14180cc30_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_32;
    v1->f0x8_32 = v2 - 1;
    if (v2 == 1) {
        v1->f0x4_32 = 0;
        v1->f0x0_32 = 0xffffffff;
    }
    return;
}
