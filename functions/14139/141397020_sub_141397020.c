/* sub_141397020 @ 0x141397020
 * 456 bytes, 28 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141397040 sub_1413969b0
 *   0x14139705c sub_141396e80
 *   0x141397071 sub_14135fc20
 *   0x1413970a2 sub_1413969b0
 *   0x14139711e sub_1413969b0
 *   0x1413971af sub_14135fb60
 *   0x1413971bb sub_14135fc20
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141397020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396780_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141397020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141397020_34 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397020_0) == 48, "");

struct s_141397020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141397020_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397020_32) == 16, "");

struct s_141397020_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397020_16) == 80, "");

struct s_141397020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141397020_34 * */
    uint64_t f0x8_64; /* struct s_141397020_33 * */
    uint64_t f0x10_64; /* struct s_141397020_35 * */
    uint64_t f0x18_64; /* struct s_141397020_36 * */
    uint64_t f0x20_64; /* struct s_141397020_37 * */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397020_33) == 80, "");

struct s_141397020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141397020_33 * */
    uint64_t f0x10_64; /* struct s_141397020_35 * */
    uint64_t f0x18_64; /* struct s_141397020_36 * */
    uint64_t f0x20_64; /* struct s_141397020_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397020_34) == 40, "");

struct s_141397020_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397020_35) == 32, "");

struct s_141397020_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141397020_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397020_36) == 24, "");

struct s_141397020_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141397020_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397020_37) == 24, "");

// 0x141397020 sub_141397020 (456 bytes)
// likely: the result (heuristic)
void *sub_141397020(struct s_141397020_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141397020_32 *v1;
    uint8_t v2;
    struct s_141397020_33 *v3, *v8;
    void *v4;
    uint64_t v5, v6;
    struct s_141397020_34 *v7;
    struct s_141397020_35 *v9;
    struct s_141397020_36 *v10;
    struct s_141397020_37 *v11;

    if (a3 > a1->f0x10_64) {
        v1 = (struct s_141397020_32 *)sub_1413969b0((void *)a1 + 24, a2);
        if (v1 == NULL) {
            return (void *)v1;
        }
        v2 = (uint8_t)a1->f0x0_64 & 0x3f;
        v3 = (struct s_141397020_33 *)v1;
        for (;;) {
            v4 = (void *)(((uint64_t)v1 + a3) & ~a3);
            if (v4 != v1) {
                v5 = (uint64_t)v4 - (uint64_t)v1;
                while (v5 <= 127) {
                    v6 = a3 + 1;
                    v4 = v4 + v6;
                    v5 = v5 + v6;
                    if (v5 == 0) break;
                }
            }
            if ((uint64_t)v4 + shl64(a2, v2) <= shl64(*(uint64_u *)((void *)v1 + 72), v2) + (uint64_t)v1) {
                v7 = *(ptr_u *)v1;
                if ((void *)v7 == v1) {
                    sub_14135fb60((void *)a1 + 24, v1);
                } else {
                    v8 = (struct s_141397020_33 *)v1->f0x8_64;
                    v8->f0x0_64 = (uint64_t)v7;
                    v7->f0x8_64 = (uint64_t)v8;
                    v9 = *(ptr_u *)((void *)v1 + 16);
                    if (v9 != NULL) {
                        if ((uint64_t)v1 != a1->f0x18_64) {
                            *(ptr_u *)((void *)v9 + (v9->f0x18_64 != (uint64_t)v1 ? (uint32_t)32 : 24)) = v7;
                        } else {
                            a1->f0x18_64 = (uint64_t)v7;
                        }
                        v7->f0x10_64 = (uint64_t)v9;
                        v10 = *(ptr_u *)((void *)v1 + 24);
                        if (v10 != NULL) {
                            v7->f0x18_64 = (uint64_t)v10;
                            v10->f0x10_64 = (uint64_t)v7;
                        }
                        v11 = *(ptr_u *)((void *)v1 + 32);
                        if (v11 != NULL) {
                            v7->f0x20_64 = (uint64_t)v11;
                            v11->f0x10_64 = (uint64_t)v7;
                        }
                    }
                    *(uint64_u *)((void *)v1 + 32) = 0;
                    *(uint64_u *)((void *)v1 + 24) = 0;
                    *(uint64_u *)((void *)v1 + 16) = 0;
                }
                sub_14135fc20((void *)a1 + 32, v1);
                a1->f0x28_64 = a1->f0x28_64 - *(uint64_u *)((void *)v1 + 72);
                break;
            }
            v1 = (struct s_141397020_32 *)v1->f0x8_64;
            if ((void *)v1 != v3) continue;
            v1 = (struct s_141397020_32 *)sub_1413969b0((void *)a1 + 24, *(uint64_u *)((void *)v1 + 72) + 1);
            if (v1 == NULL) break;
            v3 = (struct s_141397020_33 *)v1;
        }
    } else {
        v1 = (struct s_141397020_32 *)sub_1413969b0((void *)a1 + 24, a2);
        if (v1 != NULL) {
            v1 = (struct s_141397020_32 *)v1->f0x8_64;
            sub_141396e80((void *)a1 + 24, v1);
            if (v1 != NULL) {
                sub_14135fc20((void *)a1 + 32, v1);
                a1->f0x28_64 = a1->f0x28_64 - *(uint64_u *)((void *)v1 + 72);
                return (void *)v1;
            }
        }
    }
    return (void *)v1;
}
