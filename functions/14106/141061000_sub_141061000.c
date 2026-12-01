/* sub_141061000 @ 0x141061000
 * 34 bytes, 5 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141061000(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141061000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141061000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061000_0) == 16, "");

struct s_141061000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141061000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061000_32) == 16, "");

struct s_141061000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141061000_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061000_33) == 88, "");

struct s_141061000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061000_34) == 48, "");

// 0x141061000 sub_141061000 (34 bytes)
// likely: that there is no result (heuristic)
void sub_141061000(struct s_141061000_0 *a1)
{
    struct s_141061000_32 *v1;
    struct s_141061000_34 *v2;

    v1 = (struct s_141061000_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1->f0x8_64 + 80);
        if (v2 != NULL) {
            v2->f0x2c_32 = v2->f0x2c_32 - 1;
        }
        a1->f0x8_64 = 0;
    }
    return;
}
