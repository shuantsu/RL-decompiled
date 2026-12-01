/* sub_141938300 @ 0x141938300
 * 67 bytes, 6 blocks, 21 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141938300(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141938300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141938300_0) == 24, "");

struct s_141938300_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141938300_32) == 12, "");

// 0x141938300 sub_141938300 (67 bytes)
// likely: that there is no result (heuristic)
void sub_141938300(struct s_141938300_0 *a1)
{
    void *v1, *v2;
    struct s_141938300_32 *v3;
    uint32_t v4;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = *(ptr_u *)v1;
        v3 = *(ptr_u *)a1->f0x0_64;
        do {
            v4 = v3->f0x8_32;
            v3->f0x8_32 = v4 == -1 ? 0 : v4;
        } while (v4 != -1);
        *(uint64_u *)v1 = v3->f0x0_64;
        v3->f0x0_64 = (uint64_t)v1;
        v3->f0x8_32 = 0xffffffff;
        v1 = v2;
    } while (v1 != NULL);
    return;
}
