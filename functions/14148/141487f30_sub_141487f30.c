/* sub_141487f30 @ 0x141487f30
 * 341 bytes, 24 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141487fa2 sub_141488bf0
 *   0x141487ff2 sub_141488b00
 *   0x141488003 sub_141488450
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141487f30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141487f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141487f30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487f30_0) == 152, "");

struct s_141487f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141487f30_33 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_141487f30_35 * */
    uint64_t f0x30_64; /* struct s_141487f30_32 * */
    uint64_t f0x38_64; /* struct s_141487f30_34 * */
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487f30_32) == 72, "");

struct s_141487f30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[2];
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487f30_33) == 56, "");

struct s_141487f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487f30_34) == 6, "");

struct s_141487f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487f30_35) == 56, "");

// 0x141487f30 sub_141487f30 (341 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141487f30(struct s_141487f30_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141487f30_32 *v1, *v4;
    void *v2, *v10;
    struct s_141487f30_33 *v3;
    uint32_t v5, v6;
    uint16_t v7, v8, v12;
    bool v9, v11;

    v1 = (struct s_141487f30_32 *)a1->f0x90_64;
    v2 = (void *)a1 + 96;
    if (v1 == v2) {
        return NULL;
    }
    do {
        v3 = (struct s_141487f30_33 *)v1->f0x10_64;
        v4 = (struct s_141487f30_32 *)v1->f0x30_64;
        if (v3->f0x0_64 == 0) {
            v5 = v1->f0x44_16;
            if (v5 > a2 << 1) {
                if (v3->f0x20_64 != 0) {
                    if (v3->f0x28_64 == 0 && v3->f0x36_16 == *(uint16_u *)(v1->f0x38_64 + 4)) {
                        v6 = v3->f0x34_16;
                        if (v6 > a2) {
                            v7 = v3->f0x30_16;
                            v8 = v1->f0x42_16;
                            v9 = v7 == v8;
                            if (v9 ^ (v7 + v6 == v8 + v5)) {
                                sub_141488b00(a1, v1, v9, (uint16_t)a2);
                            }
                        }
                    }
                } else if (v3->f0x28_64 == 0) {
                    sub_141488bf0(a1, v1, (uint16_t)a2);
                }
            }
        }
        v10 = (void *)sub_141488450(a1, a2, a3, v1->f0x10_64);
        v11 = v10 != NULL;
        if (!v11) {
            v1->f0x46_16 = v1->f0x46_16 + 1;
        }
        v12 = v1->f0x46_16;
        if (v12 < 17) {
            if (v12 != 0) {
                if (v10 == NULL) goto continue_141488059;
                v1->f0x46_16 = v12 - 1;
            }
        } else {
            *(uint64_u *)(v1->f0x28_64 + 48) = v1->f0x30_64;
            *(uint64_u *)(v1->f0x30_64 + 40) = v1->f0x28_64;
            v1->f0x40_16 = v1->f0x40_16 | 0x8000;
        }
        if (v11) {
            return v10;
        }
    continue_141488059:
        v1 = v4;
    } while (v1 != v2);
    return NULL;
}
