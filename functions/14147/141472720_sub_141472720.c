/* sub_141472720 @ 0x141472720
 * 181 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141472745 sub_141475280
 *   0x141472751 sub_141475280
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141472720(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141472720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141472720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472720_0) == 32, "");

struct s_141472720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472720_32) == 40, "");

struct s_141472720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472720_33) == 40, "");

// 0x141472720 sub_141472720 (181 bytes)
// likely: the result (heuristic)
int8_t sub_141472720(struct s_141472720_0 *a1, uint32_t a2, struct class_142016120 *a3, uint32_t a4)
{
    uint64_t v1, v3;
    uint32_t v2, v6, v7, v8;
    void *v4, *v5;

    v1 = sub_141475280(a1, a2);
    v2 = (uint32_t)sub_141475280(a3, a4) - a4;
    if ((uint32_t)v1 - a2 != v2) {
        v3 = v2;
        return 0;
    }
    if (a2 >= (uint32_t)v1) {
        v3 = v2;
    } else {
        v4 = *(ptr_u *)(a3->f0x18_64 + 32);
        v5 = *(ptr_u *)(a1->f0x18_64 + 32);
        v6 = a4;
        v7 = a2;
        do {
            v3 = *(uint64_u *)(v4 + ((uint64_t)v6 >> 12 << 3));
            if (*(uint8_t *)((v7 & 0xfff) + *(uint64_u *)(v5 + ((uint64_t)v7 >> 12 << 3))) != *(uint8_t *)((v6 & 0xfff) + v3)) {
                return 0;
            }
            v8 = v7 + 1;
            v6 = v6 + 1;
            v7 = v8;
        } while (v7 < (uint32_t)v1);
    }
    return 1;
}
