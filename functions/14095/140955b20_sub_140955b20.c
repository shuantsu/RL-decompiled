/* sub_140955b20 @ 0x140955b20
 * 114 bytes, 9 blocks, 25 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140955b20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140955b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140955b20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955b20_0) == 144, "");

struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x298_64 */

struct s_140955b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955b20_32) == 104, "");

struct s_140955b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140955b20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955b20_33) == 1608, "");

struct s_140955b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_140955b20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955b20_34) == 672, "");

// 0x140955b20 sub_140955b20 (114 bytes)
// likely: that there is no result (heuristic)
void sub_140955b20(struct s_140955b20_0 *a1, struct class_141c1f360 *a2)
{
    uint64_t v1;
    struct s_140955b20_34 *v2, *v3;

    v1 = *(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1600;
    v2 = *(ptr_u *)v1;
    if ((void *)v2 == a2) {
        *(uint64_u *)v1 = a2->f0x298_64;
        a2->f0x298_64 = 0;
        return;
    }
    if (v2 == NULL) {
        a2->f0x298_64 = 0;
        return;
    }
    for (;;) {
        v3 = (struct s_140955b20_34 *)v2->f0x298_64;
        if ((void *)v3 == a2) break;
        if (v3 == NULL) {
            a2->f0x298_64 = (uint64_t)v3;
            return;
        }
        v2 = v3;
    }
    v2->f0x298_64 = a2->f0x298_64;
    a2->f0x298_64 = 0;
    return;
}
