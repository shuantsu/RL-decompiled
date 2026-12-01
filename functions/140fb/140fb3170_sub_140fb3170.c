/* sub_140fb3170 @ 0x140fb3170
 * 388 bytes, 31 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb31f5 sub_140fb2930
 *   0x140fb3265 sub_140fb2930
 *   0x140fb3285 sub_140fb2870
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fb3170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb2930_2; /* likely: accessed elsewhere (types.h) */

struct s_140fb3170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb3170_35 * */
    uint64_t f0x40_64; /* struct s_140fb3170_35 * */
    uint64_t f0x48_64; /* struct s_140fb3170_35 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb3170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3170_0) == 104, "");

struct s_140fb3170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb3170_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb3170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3170_32) == 24, "");

struct s_140fb3170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb3170_34 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3170_33) == 72, "");

struct s_140fb3170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3170_34) == 54, "");

struct s_140fb3170_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb3170_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb3170_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3170_35) == 24, "");

struct s_140fb3170_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb3170_37 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3170_36) == 72, "");

struct s_140fb3170_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3170_37) == 54, "");

// 0x140fb3170 sub_140fb3170 (388 bytes)
// likely: that there is no result (heuristic)
void sub_140fb3170(struct s_140fb3170_0 *a1, uint64_t a2, struct s_140fb2930_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140fb3170_32 *v2;
    struct s_140fb3170_33 *v3;
    struct s_140fb3170_34 *v4;
    struct s_140fb3170_35 *v5, *v6, *v9;
    struct s_140fb3170_36 *v7;
    struct s_140fb3170_37 *v8;

    v1 = a5;
    v2 = (struct s_140fb3170_32 *)a1->f0x60_64;
    while (v2 != NULL) {
        v3 = (struct s_140fb3170_33 *)v2->f0x10_64;
        v4 = (struct s_140fb3170_34 *)v3->f0x8_64;
        if (((v4->f0x34_16 & 0xff00) == 768 && a4 == 0) || (a2 != 0 && a2 != v3->f0x40_64) || (v1 != 0 && v1 != v3->f0x30_32)) goto continue_b11;
        if ((uint8_t)sub_140fb2930(__noarg, v4, a3) == 0 && v4->f0x34_16 != 6176) {
            v3->f0x34_32 = v3->f0x34_32 + 1;
        }
    continue_b11:
        v2 = (struct s_140fb3170_32 *)v2->f0x0_64;
    }
    v5 = (struct s_140fb3170_35 *)a1->f0x38_64;
    if (v5 == NULL) {
        return;
    }
    v6 = NULL;
    do {
        v7 = (struct s_140fb3170_36 *)v5->f0x10_64;
        v8 = (struct s_140fb3170_37 *)v7->f0x8_64;
        if (((v8->f0x34_16 & 0xff00) != 768 || a4 != 0) && (a2 == 0 || a2 == v7->f0x40_64) && (v1 == 0 || v1 == v7->f0x30_32)) {
            if ((uint8_t)sub_140fb2930(__noarg, v8, a3) == 0) {
                if (v8->f0x34_16 != 6176) {
                    sub_140fb2870(a1, v8->f0x30_32, v7, 0);
                    v9 = (struct s_140fb3170_35 *)v5->f0x0_64;
                    if ((uint64_t)v5 != a1->f0x38_64) {
                        v6->f0x0_64 = (uint64_t)v9;
                    } else {
                        a1->f0x38_64 = (uint64_t)v9;
                    }
                    if ((uint64_t)v5 == a1->f0x40_64) {
                        a1->f0x40_64 = (uint64_t)v6;
                    }
                    v5->f0x0_64 = a1->f0x48_64;
                    a1->f0x5c_32 = a1->f0x5c_32 - 1;
                    a1->f0x48_64 = (uint64_t)v5;
                    v5 = v9;
                    continue;
                }
            }
        }
        v6 = v5;
        v5 = (struct s_140fb3170_35 *)v5->f0x0_64;
    } while (v5 != NULL);
    return;
}
