/* sub_141614070 @ 0x141614070
 * 311 bytes, 22 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416140bc sub_14163dba0
 *   0x1416140c8 sub_141622670
 *   0x1416140d8 sub_1413c5580
 *   0x14161411c sub_1413c56d0
 *   0x141614135 sub_141622670
 *   0x141614143 sub_1413c5580
 *   0x141614158 sub_1413c5580
 *   0x141614177 sub_14163d9e0
 *   0x141614189 sub_14163dac0
 *   0x141614195 sub_14157ac90
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141614070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154f150_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141614070_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614070_2) == 16, "");

struct s_141614070_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141614070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614070_0) == 40, "");

struct s_14163dac0_0; /* likely: accessed elsewhere (types.h) */

struct s_141614070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614070_32) == 28, "");

struct s_141614070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614070_33) == 28, "");

struct s_141614070_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614070_34) == 36, "");

struct s_141614070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614070_35) == 28, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141614070 sub_141614070 (311 bytes)
// likely: the result (heuristic)
struct s_141614070_0 *sub_141614070(struct s_141614070_0 *a1, struct s_14163dac0_0 *a2, struct s_141614070_2 *a3)
{
    struct s_141614070_32 *v1;
    uint32_t v2, v6, v7, v8;
    struct s_141614070_33 *v3;
    struct s_141614070_34 *v4;
    struct s_141614070_35 *v5;
    struct s_14157ac90_1 *v9;
    int32_t v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    a1->f0x0_32 = a3->f0xc_32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    if (a3->f0xc_32 != 0 || a3->f0x8_32 != 0 || a3->f0x0_32 != 0) {
        sub_141622670((void *)a1 + 16, sub_14163dba0(a2, &shadow_0, (int64_t)(int32_t)a3->f0x8_32));
        v1 = (struct s_141614070_32 *)shadow_0;
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413c5580(v1);
        }
        if ((uint8_t)(a1->f0x10_32 & 0x1f) == 10) {
            v3 = (struct s_141614070_33 *)a1->f0x20_64;
            shadow_0 = (uint64_t)v3;
            v3->f0x18_32 = v3->f0x18_32 + 1;
            v4 = (struct s_141614070_34 *)shadow_0;
            if (v4->f0x20_32 != 0 && *(uint8_t *)v4->f0x0_64 == 64) {
                a1->f0x0_32 = a1->f0x0_32 | 8;
                v5 = (struct s_141614070_35 *)sub_1413c56d0(&shadow_0, 1, v4->f0x20_32);
                shadow_2 = (uint64_t)v5;
                v5->f0x18_32 = v5->f0x18_32 + 1;
                sub_141622670((void *)a1 + 16, &shadow_2);
                v6 = v5->f0x18_32;
                v5->f0x18_32 = v6 - 1;
                if (v6 == 1) {
                    sub_1413c5580(v5);
                }
                v4 = (struct s_141614070_34 *)shadow_0;
            }
            v7 = v4->f0x18_32;
            v4->f0x18_32 = v7 - 1;
            if (v7 == 1) {
                sub_1413c5580(v4);
            }
        }
    }
    v8 = a3->f0xc_32 & 3;
    if (v8 != 0) {
        if (v8 != 2) {
            return a1;
        }
        v9 = (struct s_14157ac90_1 *)sub_14163dac0(a2, (int64_t)(int32_t)a3->f0x0_32);
    } else {
        v10 = a3->f0x0_32;
        if (v10 == 0) {
            return a1;
        }
        v9 = (struct s_14157ac90_1 *)sub_14163d9e0(a2, (int64_t)v10);
    }
    sub_14157ac90((void *)a1 + 8, v9);
    return a1;
}
