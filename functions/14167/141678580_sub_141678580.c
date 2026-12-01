/* sub_141678580 @ 0x141678580
 * 261 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416785aa sub_14163b4d0
 *   0x1416785bc sub_1416459f0
 *   0x1416785cf sub_141678420
 *   0x1416785f1 sub_1416459f0
 *   0x141678604 sub_1416459f0
 *   0x141678617 sub_1416459f0
 *   0x14167862a sub_1416459f0
 *   0x141678657 sub_141678250
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141678580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141678250_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141678580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141678580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678580_0) == 24, "");

struct s_141678580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141678420_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678580_1) == 24, "");

struct s_141678580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[367];
    uint64_t f0x220_64; /* struct s_1416459f0_1 * */
    uint8_t _pad_0x228[24];
    uint64_t f0x240_64; /* struct s_1416459f0_1 * */
    uint64_t f0x248_64; /* struct s_1416459f0_1 * */
    uint64_t f0x250_64; /* struct s_1416459f0_1 * */
    uint64_t f0x258_64; /* struct s_1416459f0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678580_32) == 608, "");

struct s_141678580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678580_33) == 124, "");

struct s_1416459f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141678420_1; /* likely: accessed elsewhere (types.h) */

// 0x141678580 sub_141678580 (261 bytes)
// likely: the result (heuristic)
int8_t sub_141678580(struct s_141678580_0 *a1, struct s_141678580_1 *a2, void *a3)
{
    struct s_141678580_32 *v1, *v7;
    struct s_141678580_33 *v2;
    uint64_t v3;
    uint8_t v4, v6;
    struct s_141678420_1 *v5;

    v1 = (struct s_141678580_32 *)a1->f0x10_64;
    v2 = (struct s_141678580_33 *)sub_14163b4d0(v1, a2);
    if ((uint8_t)sub_1416459f0(v2, v1->f0x220_64) == 0) {
        v3 = sub_1416459f0(v2, v1->f0x240_64);
        if ((uint8_t)v3 == 0) {
            v3 = sub_1416459f0(v2, v1->f0x248_64);
            if ((uint8_t)v3 == 0) {
                v3 = sub_1416459f0(v2, v1->f0x250_64);
                if ((uint8_t)v3 == 0) {
                    v3 = sub_1416459f0(v2, v1->f0x258_64);
                    if ((uint8_t)v3 == 0) {
                        if (v2->f0x78_32 != 11) {
                            return 0;
                        }
                        v4 = v2->f0x70_8 >> 5;
                        if ((v4 & 1) == 0) {
                            v3 = v4;
                            return 0;
                        }
                        v3 = v4;
                    }
                }
            }
        }
        v5 = (struct s_141678420_1 *)a2->f0x10_64;
        if ((uint64_t)v5 == 0xffffffffffffffc0) {
            v6 = 0;
        } else {
            sub_141678250(a1, (void *)v5 + 64, a3);
            v6 = v1->f0xb0_8 == 0;
        }
    } else {
        sub_141678420(a1, a2->f0x10_64, a3);
        v7 = (struct s_141678580_32 *)a1->f0x10_64;
        v6 = v7->f0xb0_8 == 0;
    }
    return v6;
}
