/* sub_140945f60 @ 0x140945f60
 * 138 bytes, 11 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140945f60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140945f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140945f60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945f60_0) == 144, "");

struct s_140945f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* struct s_140945f60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945f60_1) == 688, "");

struct s_140945f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945f60_32) == 104, "");

struct s_140945f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_140945f60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945f60_33) == 1616, "");

// 0x140945f60 sub_140945f60 (138 bytes)
// likely: that there is no result (heuristic)
void sub_140945f60(struct s_140945f60_0 *a1, struct s_140945f60_1 *a2)
{
    uint64_t v1;
    struct s_140945f60_1 *v2, *v3;

    if (a2 == NULL) {
        *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1608) = a2;
        return;
    }
    v1 = *(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1608;
    v2 = *(ptr_u *)v1;
    if (v2 != a2) {
        while (v2 != NULL) {
            v3 = (struct s_140945f60_1 *)v2->f0x2a8_64;
            if (v3 == a2) {
                v2->f0x2a8_64 = a2->f0x2a8_64;
                break;
            }
            v2 = v3;
        }
    } else {
        *(uint64_u *)v1 = a2->f0x2a8_64;
    }
    a2->f0x2a8_64 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1608);
    *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1608) = a2;
    return;
}
