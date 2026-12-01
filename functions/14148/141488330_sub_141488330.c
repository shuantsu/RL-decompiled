/* sub_141488330 @ 0x141488330
 * 278 bytes, 8 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148836a sub_141488780
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141488330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141488330_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141488330_1 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141488330_32 * */
    uint64_t f0x18_64; /* struct s_141488330_35 * */
    uint64_t f0x20_64; /* struct s_141488330_1 * */
    uint64_t f0x28_64; /* struct s_141488330_33 * */
    uint64_t f0x30_64; /* struct s_141488330_34 * */
    uint8_t _pad_0x38[8];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[2];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488330_1) == 70, "");

struct s_141488330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141488330_1 * */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_141488330_1 * */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[132];
    uint64_t f0xe0_64; /* struct s_141488330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488330_0) == 232, "");

struct s_141488330_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[44];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488330_32) == 54, "");

struct s_141488330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488330_33) == 56, "");

struct s_141488330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488330_34) == 48, "");

struct s_141488330_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488330_35) == 40, "");

// 0x141488330 sub_141488330 (278 bytes)
// likely: that there is no result (heuristic)
void sub_141488330(struct s_141488330_0 *a1, struct s_141488330_1 *a2, void *a3, uint16_t a4)
{
    struct s_141488330_1 *v1, *v2;
    struct s_141488330_32 *v3, *v4;

    v1 = a2;
    for (;;) {
        v2 = (struct s_141488330_1 *)v1->f0x20_64;
        sub_141488780(a1, v1);
        if (v1 != a2) {
            v3 = (struct s_141488330_32 *)v1->f0x10_64;
            v3->f0x0_64 = a1->f0xe0_64;
            a1->f0xe0_64 = (uint64_t)v3;
            *(uint64_u *)(v1->f0x0_64 + 8) = v1->f0x8_64;
            *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
            a1->f0x58_32 = a1->f0x58_32 - 1;
            if ((int16_t)v1->f0x40_16 >= 0) {
                *(uint64_u *)(v1->f0x28_64 + 48) = v1->f0x30_64;
                *(uint64_u *)(v1->f0x30_64 + 40) = v1->f0x28_64;
            }
            *(uint64_u *)(v1->f0x18_64 + 32) = v1->f0x20_64;
            *(uint64_u *)(v1->f0x20_64 + 24) = v1->f0x18_64;
            v1->f0x0_64 = a1->f0x38_64;
            a1->f0x38_64 = (uint64_t)v1;
        }
        if (v1 == a3) {
            v4 = (struct s_141488330_32 *)a2->f0x10_64;
            a2->f0x44_16 = a4;
            v4->f0x34_16 = a4;
            *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
            *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
            a2->f0x8_64 = a1->f0x50_64;
            a2->f0x0_64 = (uint64_t)a1 + 72;
            *(ptr_u *)a1->f0x50_64 = a2;
            a1->f0x50_64 = (uint64_t)a2;
            return;
        }
        v1 = v2;
    }
}
