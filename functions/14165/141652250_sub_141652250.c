/* sub_141652250 @ 0x141652250
 * 366 bytes, 25 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416522a4 sub_14163dba0
 *   0x1416522ca sub_14163d9e0
 *   0x1416522de sub_141652600
 *   0x14165230e (indirect)
 *   0x14165231a sub_141652250
 *   0x141652380 sub_14163b090
 *   0x14165238e sub_141682140
 *   0x1416523a1 sub_1413c5580
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141652250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141652250_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652250_2) == 16, "");

struct s_141652250_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_141652600_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652250_1) == 56, "");

struct s_141652250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141652250_32 * */
    uint8_t _pad_0x18[448];
    uint64_t f0x1d8_64; /* struct class_4157 * */
    uint64_t f0x1e0_64; /* struct s_141652250_35 * */
    uint8_t _pad_0x1e8[24];
    uint64_t f0x200_64; /* pointer */
    uint64_t f0x208_64; /* pointer */
    uint64_t f0x210_64; /* pointer */
    uint64_t f0x218_64; /* pointer */
    uint8_t _pad_0x220[24];
    uint64_t f0x238_64; /* pointer */
    uint64_t f0x240_64;
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652250_0) == 608, "");

struct class_142028088; /* likely: a class, its layout is in types.h */

struct s_141652250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652250_32) == 32, "");

struct s_141652250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652250_33) == 28, "");

struct s_1415707d0_2; /* likely: accessed elsewhere (types.h) */

struct s_141652600_3; /* likely: accessed elsewhere (types.h) */

struct s_141652250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652250_34) == 208, "");

struct s_141652250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652250_35) == 208, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x141652250 sub_141652250 (366 bytes)
// likely: the result (heuristic)
void *sub_141652250(struct s_141652250_0 *a1, struct s_141652250_1 *a2, struct s_141652250_2 *a3)
{
    struct s_141652250_33 *v1;
    struct s_1415707d0_2 *v2;
    struct s_141652250_34 *v3;
    int32_t v4;
    struct s_141652250_35 *v5;
    uint32_t v6;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3->f0xc_32 == 0 && a3->f0x8_32 == 0 && a3->f0x0_32 == 0) {
        return (void *)a1->f0x1d8_64;
    }
    sub_14163dba0(a2, &shadow_2, (int64_t)(int32_t)a3->f0x8_32);
    v1 = (struct s_141652250_33 *)shadow_2;
    if ((uint64_t)v1 != *(uint64_u *)(a1->f0x10_64 + 24)) {
        v2 = (struct s_1415707d0_2 *)sub_14163d9e0(a2, (int64_t)(int32_t)a3->f0x0_32);
        v3 = (struct s_141652250_34 *)sub_141652600(a1, &shadow_2, v2, a2->f0x30_64);
        if ((uint64_t)v3 == a1->f0x238_64) {
            v4 = a3->f0x4_32;
            if (v4 > 0) {
                v5 = (struct s_141652250_35 *)sub_141652250(a1, a2, VCALL(a2, 3)(a2, (int64_t)v4) /* likely */) /* likely */;
            } else {
                v5 = (struct s_141652250_35 *)a1->f0x1e0_64;
            }
            if (v5 != NULL) {
                if ((uint64_t)v5 != a1->f0x208_64) {
                    if ((uint64_t)v5 != a1->f0x210_64) {
                        if ((uint64_t)v5 != a1->f0x200_64) {
                            if ((uint64_t)v5 != a1->f0x218_64) {
                                if (v5->f0xc8_64 != 0) {
                                    v3 = (struct s_141652250_34 *)sub_141682140(sub_14163b090(v3->f0xc8_64), v5, a2);
                                }
                            } else {
                                v3 = (struct s_141652250_34 *)a1->f0x258_64;
                            }
                        } else {
                            v3 = (struct s_141652250_34 *)a1->f0x250_64;
                        }
                    } else {
                        v3 = (struct s_141652250_34 *)a1->f0x248_64;
                    }
                } else {
                    v3 = (struct s_141652250_34 *)a1->f0x240_64;
                }
            }
        }
        v1 = (struct s_141652250_33 *)shadow_2;
    } else {
        v3 = (struct s_141652250_34 *)a1->f0x1e0_64;
    }
    v6 = v1->f0x18_32;
    v1->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v1);
    }
    return (void *)v3;
}
