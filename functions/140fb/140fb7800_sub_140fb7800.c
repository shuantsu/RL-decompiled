/* sub_140fb7800 @ 0x140fb7800
 * 338 bytes, 29 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb7862 sub_140fb2930
 *   0x140fb78d5 sub_140fb2930
 *   0x140fb78e8 sub_14102f040
 *   0x140fb7918 sub_140fb8ab0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: void sub_140fb7800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb19d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140fb7800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140fb7800_32 * */
    uint64_t f0x68_64; /* struct s_140fb7800_32 * */
    uint64_t f0x70_64; /* struct s_140fb7800_32 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7800_0) == 136, "");

struct s_140fb2930_2; /* likely: accessed elsewhere (types.h) */

struct s_140fb7800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb7800_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb7800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7800_32) == 24, "");

struct s_140fb7800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb2930_1 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7800_33) == 72, "");

struct s_140fb2930_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb7800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb7800_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7800_34) == 64, "");

struct s_140fb7800_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb7800_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb7800_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7800_35) == 24, "");

struct s_140fb7800_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb7800_37 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7800_36) == 72, "");

struct s_140fb7800_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7800_37) == 54, "");

// 0x140fb7800 sub_140fb7800 (338 bytes)
// likely: that there is no result (heuristic)
void sub_140fb7800(struct s_140fb7800_0 *a1, uint64_t a2, struct s_140fb2930_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v5;
    struct s_140fb7800_32 *v2, *v3, *v6;
    struct s_140fb7800_33 *v4;
    struct s_140fb7800_35 *v7;
    struct s_140fb7800_36 *v8;
    struct s_140fb7800_37 *v9;

    v1 = a5;
    v2 = (struct s_140fb7800_32 *)a1->f0x60_64;
    v3 = NULL;
    while (v2 != NULL) {
        v4 = (struct s_140fb7800_33 *)v2->f0x10_64;
        if (a2 == 0 || a2 == v4->f0x40_64) {
            if (v1 == 0 || v1 == v4->f0x30_32) {
                if ((uint8_t)sub_140fb2930(__noarg, v4->f0x8_64, a3) != 0) {
                    v3 = v2;
                    v2 = (struct s_140fb7800_32 *)v2->f0x0_64;
                } else {
                    if (a4 == 0) {
                        v5 = v4->f0x34_32;
                        if (v5 != 0) {
                            v4->f0x34_32 = v5 - 1;
                            v3 = v2;
                            v2 = (struct s_140fb7800_32 *)v2->f0x0_64;
                            continue;
                        }
                    }
                    sub_140fb8ab0(a1, v4);
                    v6 = (struct s_140fb7800_32 *)v2->f0x0_64;
                    if ((uint64_t)v2 != a1->f0x60_64) {
                        v3->f0x0_64 = (uint64_t)v6;
                    } else {
                        a1->f0x60_64 = (uint64_t)v6;
                    }
                    if ((uint64_t)v2 == a1->f0x68_64) {
                        a1->f0x68_64 = (uint64_t)v3;
                    }
                    v2->f0x0_64 = a1->f0x70_64;
                    a1->f0x84_32 = a1->f0x84_32 - 1;
                    a1->f0x70_64 = (uint64_t)v2;
                    v2 = v6;
                }
            } else {
                v3 = v2;
                v2 = (struct s_140fb7800_32 *)v2->f0x0_64;
            }
        } else {
            v3 = v2;
            v2 = (struct s_140fb7800_32 *)v2->f0x0_64;
        }
    }
    v7 = *(ptr_u *)(*(uint64_u *)&g_142517c30 + 56);
    if (v7 == NULL) {
        return;
    }
    do {
        v8 = (struct s_140fb7800_36 *)v7->f0x10_64;
        v9 = (struct s_140fb7800_37 *)v8->f0x8_64;
        if ((a2 != 0 && a2 != v8->f0x40_64) || (v1 != 0 && v1 != v8->f0x30_32)) goto continue_b21;
        if ((uint8_t)sub_140fb2930(__noarg, v9, a3) == 0 && v9->f0x34_16 == 1283) {
            sub_14102f040(v9);
        }
    continue_b21:
        v7 = (struct s_140fb7800_35 *)v7->f0x0_64;
    } while (v7 != NULL);
    return;
}
