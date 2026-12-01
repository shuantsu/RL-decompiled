/* sub_141378880 @ 0x141378880
 * 328 bytes, 10 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413788d7 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141378880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377d20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141378880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141378880_32 * */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378880_0) == 96, "");

struct s_141378880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141378880_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141378880_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378880_32) == 40, "");

struct s_141378880_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141378880_33 * */
    uint64_t f0x20_64; /* struct s_141378880_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378880_33) == 40, "");

// 0x141378880 sub_141378880 (328 bytes)
void sub_141378880(struct s_141378880_0 *a1, void *a2)
{
    struct s_141378880_32 *v1;
    void *v2, *v3, *v6, *v7, *v9, *v10;
    struct s_141378880_33 *v4, *v5;
    uint64_t v8;

    v1 = (struct s_141378880_32 *)a1->f0x18_64;
    v2 = (void *)a1 + 16;
    if (v1 == v2) {
        a1->f0x58_64 = (uint64_t)a2;
        return;
    }
    do {
        v3 = (void *)a1->f0x8_64;
        v4 = (struct s_141378880_33 *)v1->f0x20_64;
        v5 = (struct s_141378880_33 *)VCALL(v3, 9)(v3, 616, 16, 0) /* likely */;
        if (v5 != NULL) {
            v5->f0x0_64 = 0;
            v5->f0x8_64 = 0;
            v5->f0x10_64 = v4->f0x10_64;
            v5->f0x18_64 = (uint64_t)v4;
            v5->f0x20_64 = 0;
            v6 = (void *)v5 + 40;
            v7 = (void *)v4 + 40;
            v8 = 4;
            for (;;) {
                v9 = v6 + 128;
                v10 = v7 + 128;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)(v6 + 16) = *(uint128_u *)(v7 + 16);
                *(uint128_u *)(v6 + 32) = *(uint128_u *)(v7 + 32);
                *(uint128_u *)(v6 + 48) = *(uint128_u *)(v7 + 48);
                *(uint128_u *)(v6 + 64) = *(uint128_u *)(v7 + 64);
                *(uint128_u *)(v6 + 80) = *(uint128_u *)(v7 + 80);
                *(uint128_u *)(v6 + 96) = *(uint128_u *)(v7 + 96);
                *(uint128_u *)(v6 + 112) = *(uint128_u *)(v7 + 112);
                if (v8 != 1) {
                    v6 = v9;
                    v7 = v10;
                    v8 = v8 - 1;
                } else {
                    break;
                }
            }
            *(uint128_u *)v9 = *(uint128_u *)v10;
            *(uint128_u *)(v6 + 144) = *(uint128_u *)(v7 + 144);
            *(uint128_u *)(v6 + 160) = *(uint128_u *)(v7 + 160);
            *(uint128_u *)(v6 + 176) = *(uint128_u *)(v7 + 176);
            v4->f0x20_64 = (uint64_t)v5;
        }
        v1->f0x20_64 = (uint64_t)v5;
        v1->f0x18_64 = (uint64_t)a2;
        v1 = (struct s_141378880_32 *)v1->f0x8_64;
    } while (v1 != v2);
    a1->f0x58_64 = (uint64_t)a2;
    return;
}
