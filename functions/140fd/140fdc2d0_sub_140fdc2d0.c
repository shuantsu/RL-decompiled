/* sub_140fdc2d0 @ 0x140fdc2d0
 * 81 bytes, 11 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140fdc2d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc2d0_0) == 52, "");

struct s_140fdc2d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdc2d0_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140fdc2d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc2d0_32) == 24, "");

struct s_140fdc2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc2d0_33) == 101, "");

// 0x140fdc2d0 sub_140fdc2d0 (81 bytes)
// likely: the result (heuristic)
int8_t sub_140fdc2d0(struct s_140fdc2d0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_140fdc2d0_32 *v2;
    struct s_140fdc2d0_33 *v3;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)a2 % v1) << 3));
        if (v2 == NULL) {
            return 0;
        }
        do {
            if (v2->f0x8_64 != a2) goto continue_140fdc2f7;
            if (v2 == NULL) {
                return 0;
            }
            v3 = (struct s_140fdc2d0_33 *)v2->f0x10_64;
            if (v3->f0x60_32 > 1 || v3->f0x64_8 == 0) {
                return 1;
            }
            return 0;
        continue_140fdc2f7:
            v2 = (struct s_140fdc2d0_32 *)v2->f0x0_64;
        } while (v2 != NULL);
    }
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140fdc2d0_33 *)v2->f0x10_64;
    if (v3->f0x60_32 > 1 || v3->f0x64_8 == 0) {
        return 1;
    }
    return 0;
}
