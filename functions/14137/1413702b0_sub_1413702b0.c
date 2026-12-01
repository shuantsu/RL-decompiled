/* sub_1413702b0 @ 0x1413702b0
 * 206 bytes, 21 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413702b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x40_32 */

struct s_1413702b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413702b0_2) == 8, "");

struct s_1413702b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413702b0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413702b0_33 * */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413702b0_32) == 32, "");

struct s_1413702b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413702b0_33) == 48, "");

// 0x1413702b0 sub_1413702b0 (206 bytes)
// likely: the result (heuristic)
uint64_t sub_1413702b0(struct class_142008e00 *a1, int32_t a2, struct s_1413702b0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v6, v7, v8, v9;
    uint64_t v2;
    struct s_1413702b0_32 *v3;
    struct s_1413702b0_33 *v5;

    v1 = a5;
    v2 = (uint64_t)a1 + 72 + ((int64_t)a2 << 4);
    v3 = *(ptr_u *)v2;
    if ((uint64_t)v3 == v2) {
        return 0;
    }
    for (;;) {
        if (a4 != 5) {
            v4 = 0;
        } else {
            v4 = a1->f0x40_32;
        }
        v5 = (struct s_1413702b0_33 *)v3->f0x10_64;
        if (v5->f0x10_32 != a4 || v3->f0x1c_32 != v1) goto continue_14137035f;
        if (v4 == 1) {
            if (a3->f0x0_32 == v5->f0x28_32 && a3->f0x4_32 == v5->f0x2c_32) break;
        } else if (v4 == 2) {
            if (v5->f0x28_32 >= a3->f0x0_32 && v5->f0x2c_32 >= a3->f0x4_32) break;
        } else {
            v6 = a3->f0x0_32;
            v7 = v5->f0x28_32;
            if (v6 > v7) goto continue_14137035f;
            v8 = a3->f0x4_32;
            v9 = v5->f0x2c_32;
            if (v8 <= v9 && (v9 * v7 * 27) >> 5 <= v8 * v6) break;
        }
    continue_14137035f:
        v3 = (struct s_1413702b0_32 *)v3->f0x0_64;
        if ((uint64_t)v3 == v2) {
            return 0;
        }
    }
    return (uint64_t)v3;
}
