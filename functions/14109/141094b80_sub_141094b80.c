/* sub_141094b80 @ 0x141094b80
 * 406 bytes, 20 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141094b9c sub_141094f80
 *   0x141094bb1 sub_141094ac0
 *   0x141094bf9 sub_141097bd0
 *   0x141094cc6 sub_1410948f0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141094b80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410949d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141094b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64; /* struct s_141094b80_32 * */
    uint8_t _pad_0x110[16];
    uint64_t f0x120_64;
    uint8_t f0x128_8;
    uint8_t f0x129_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094b80_0) == 298, "");

struct s_141094b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141094b80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094b80_32) == 40, "");

struct s_141094b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141097bd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094b80_33) == 136, "");

struct s_141097bd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141094b80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094b80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094b80_34) == 16, "");

struct s_141094b80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094b80_35) == 120, "");

struct s_141094b80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094b80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094b80_36) == 16, "");

struct s_141094b80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094b80_37) == 120, "");

struct s_141094b80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094b80_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094b80_38) == 16, "");

struct s_141094b80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094b80_39) == 120, "");

// 0x141094b80 sub_141094b80 (406 bytes)
// likely: the result (heuristic)
int32_t sub_141094b80(struct s_141094b80_0 *a1, int64_t a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    int64_t v1, v15;
    uint64_t v2, v5, v7, v8, v9, v10, v12, v13;
    struct s_141094b80_33 *v3;
    uint32_t v4, v6, v11;
    void *v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = sub_141094f80(a1);
    v2 = sub_141094ac0(a1, a2 < v1 ? v1 : a2);
    v3 = *(ptr_u *)(a1->f0x108_64 + 32);
    if (v3 == NULL || a1->f0x129_8 != 0) {
        *(uint32_u *)a4 = 0;
        if (a6 == 0 && a3 != 0) {
            return 2;
        }
        v4 = 1;
    } else {
        v5 = sub_141097bd0(v3->f0x80_64, (uint32_t)v2, a3, a4, a5, &shadow_0);
        if ((uint32_t)v5 != 1) {
            return v5;
        }
        v2 = shadow_0;
        v4 = v5;
    }
    v6 = a1->f0x100_32;
    if (v6 < 2) {
        if (v6 == 0) {
            v7 = 0;
            v8 = 0;
            v9 = 0;
        } else {
            v10 = 0;
            v7 = 0;
            v8 = 0;
            v9 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + (v10 << 3)) + 8) + 112);
        }
    } else {
        v11 = ((v6 - 2) >> 1) + 1;
        v12 = 0;
        v7 = 0;
        v8 = 0;
        v13 = v11;
        do {
            v14 = (void *)a1 + (v12 << 3);
            v12 = v12 + 2;
            v7 = v7 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v14 + 8) + 112);
            v8 = v8 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v14 + 8) + 8) + 112);
            v13 = v13 - 1;
        } while (v13 != 0);
        if (v11 << 1 < v6) {
            v9 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + (v12 << 3)) + 8) + 112);
        } else {
            v9 = 0;
        }
    }
    v15 = v7 + sub_1410948f0((void *)a1 + 264, v2) + v8 + v9;
    *(uint64_u *)a7 = v15;
    if (a1->f0x128_8 == 0) {
        v4 = v15 > (int64_t)(a1->f0x120_64 + v1) ? 3 : v4;
    }
    return v4;
}
