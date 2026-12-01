/* sub_140627610 @ 0x140627610
 * 64 bytes, 8 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140627610(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32 */

struct s_140627610_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140627610_33 * */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627610_32) == 104, "");

struct s_140627610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627610_33) == 168, "");

// 0x140627610 sub_140627610 (64 bytes)
// likely: the result (heuristic)
int32_t sub_140627610(struct class_141e48388 *a1, uint32_t a2)
{
    struct s_140627610_32 *v1;
    uint32_t v2;

    v1 = (struct s_140627610_32 *)a1->f0x10_64;
    if (v1->f0x64_32 == 0) {
        v2 = 0;
    } else if (a2 != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    a1->f0x20_32 = v2;
    if (v1->f0x60_32 != 0) {
        a1->f0x20_32 = 0;
        v2 = 0;
    }
    if (*(int32_u *)(v1->f0x0_64 + 164) < 3) {
        return v2;
    }
    a1->f0x20_32 = 0;
    return 0;
}
