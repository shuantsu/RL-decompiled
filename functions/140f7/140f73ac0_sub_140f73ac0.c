/* sub_140f73ac0 @ 0x140f73ac0
 * 222 bytes, 13 blocks, 51 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f73ac0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f73ac0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f73ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2056];
    uint8_t f0x808_8;
    uint8_t _pad_0x809[247];
    uint64_t f0x900_64; /* struct s_140f73ac0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73ac0_0) == 2312, "");

struct s_140f73ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140f73ac0_33 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_140f73ac0_34 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64; /* struct s_140f73ac0_35 * */
    uint8_t _pad_0x60[24];
    uint64_t f0x78_64; /* struct s_140f73ac0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73ac0_32) == 128, "");

struct s_140f73ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73ac0_33) == 288, "");

struct s_140f73ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73ac0_34) == 288, "");

struct s_140f73ac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73ac0_35) == 288, "");

struct s_140f73ac0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73ac0_36) == 288, "");

// 0x140f73ac0 sub_140f73ac0 (222 bytes)
// likely: that there is no result (heuristic)
void sub_140f73ac0(struct s_140f73ac0_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140f73ac0_33 *v2;
    float v3, v6;
    struct s_140f73ac0_34 *v4;
    struct s_140f73ac0_35 *v5;
    struct s_140f73ac0_36 *v7;

    v1 = a5;
    if ((a1->f0x808_8 & 2) == 0 && v1 == 0) {
        return;
    }
    if (a3 > 0.0f) {
        v2 = *(ptr_u *)(a1->f0x900_64 + 24);
        v3 = a3 * 65536.0f * a2;
        if (v2 != NULL) {
            v2->f0x11c_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x11c_32)) + v3);
        }
        v4 = *(ptr_u *)(a1->f0x900_64 + 56);
        if (v4 != NULL) {
            v4->f0x11c_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v4->f0x11c_32)) + v3);
        }
    }
    if (!(a4 > 0.0f)) {
        return;
    }
    v5 = *(ptr_u *)(a1->f0x900_64 + 88);
    v6 = a4 * 65536.0f * a2;
    if (v5 != NULL) {
        v5->f0x11c_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v5->f0x11c_32)) + v6);
    }
    v7 = *(ptr_u *)(a1->f0x900_64 + 120);
    if (v7 != NULL) {
        v7->f0x11c_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v7->f0x11c_32)) + v6);
    }
    return;
}
