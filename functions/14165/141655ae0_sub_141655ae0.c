/* sub_141655ae0 @ 0x141655ae0
 * 237 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141655b22 sub_141622670
 *   0x141655b2f sub_14157ac90
 *   0x141655b49 sub_141622970
 *   0x141655b87 sub_1413c56d0
 *   0x141655b9f sub_141622670
 *   0x141655bad sub_1413c5580
 *   0x141655bbd sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141655ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141613d70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141655ae0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141655ae0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655ae0_1) == 24, "");

struct s_141655ae0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_141655ae0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655ae0_0) == 40, "");

struct s_141655ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141655ae0_33 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655ae0_32) == 80, "");

struct s_141655ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655ae0_33) == 124, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141655ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655ae0_34) == 28, "");

struct s_141655ae0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655ae0_35) == 36, "");

struct s_141655ae0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655ae0_36) == 28, "");

// 0x141655ae0 sub_141655ae0 (237 bytes)
// likely: that there is no result (heuristic)
void sub_141655ae0(struct s_141655ae0_0 *a1, struct s_141655ae0_1 *a2)
{
    struct s_141655ae0_32 *v1;
    struct s_141655ae0_33 *v2;
    struct s_141655ae0_34 *v3;
    struct s_141655ae0_35 *v4;
    struct s_141655ae0_36 *v5;
    uint32_t v6, v7;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((a2->f0x0_32 & 0x1f) - 12 <= 3) {
        v1 = (struct s_141655ae0_32 *)a2->f0x10_64;
        if (v1 != NULL) {
            v2 = (struct s_141655ae0_33 *)v1->f0x28_64;
            if (v2->f0x78_32 == 12 && (~(v2->f0x70_8 >> 5) & 1) != 0) {
                sub_141622670((void *)a1 + 16, (void *)v1 + 64);
                sub_14157ac90((void *)a1 + 8, v1->f0x48_64);
                a1->f0x0_32 = a1->f0x0_32 & 0xfffffff9;
                return;
            }
        }
    }
    sub_141622970((void *)a1 + 16, a2);
    if ((uint8_t)(a1->f0x10_32 & 0x1f) != 10) {
        return;
    }
    v3 = (struct s_141655ae0_34 *)a1->f0x20_64;
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = (struct s_141655ae0_35 *)shadow_1;
    if (v4->f0x20_32 != 0) {
        if (*(uint8_t *)v4->f0x0_64 == 64) {
            a1->f0x0_32 = a1->f0x0_32 | 8;
            v5 = (struct s_141655ae0_36 *)sub_1413c56d0(&shadow_1, 1, v4->f0x20_32);
            shadow_2 = (uint64_t)v5;
            v5->f0x18_32 = v5->f0x18_32 + 1;
            sub_141622670((void *)a1 + 16, &shadow_2);
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 == 1) {
                sub_1413c5580(v5);
            }
            v4 = (struct s_141655ae0_35 *)shadow_1;
        }
    }
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
