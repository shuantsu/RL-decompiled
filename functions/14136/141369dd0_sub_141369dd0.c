/* sub_141369dd0 @ 0x141369dd0
 * 462 bytes, 17 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141369e40 sub_141369c00
 *   0x141369e82 sub_141369fa0
 *   0x141369ef6 (indirect)
 *   0x141369f11 sub_14136a9e0
 * structure: 9 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141369dd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141369dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141369dd0_33 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* struct s_141369dd0_32 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_14136a9e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369dd0_0) == 88, "");

struct s_141369dd0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369dd0_3) == 32, "");

struct s_141369dd0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369dd0_1) == 8, "");

struct s_141369dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[116];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369dd0_32) == 225, "");

struct s_141369dd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369dd0_33) == 92, "");

struct s_14136a9e0_2; /* likely: accessed elsewhere (types.h) */

// 0x141369dd0 sub_141369dd0 (462 bytes)
// likely: the result (heuristic)
int8_t sub_141369dd0(struct s_141369dd0_0 *a1, struct s_141369dd0_1 *a2, uint64_t a3, struct s_141369dd0_3 *a4)
{
    struct s_141369dd0_32 *v1, *v10;
    uint64_t v2, v3, v7, v9;
    uint32_t v4, v5;
    struct s_141369dd0_33 *v6;
    struct s_14136a9e0_2 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_141369dd0_32 *)a1->f0x18_64;
    if (v1->f0xe0_8 == 0) {
        v2 = a1->f0x30_64;
        if (v2 == 0) {
            if (a1->f0x28_64 != v2) goto L_141369e5b;
            if (v2 == 0) goto L_141369e22;
        }
        if (a2->f0x0_32 * *(uint32_u *)v2 > *(uint32_u *)(a1->f0x8_64 + 88)) goto L_141369e5b;
    L_141369e22:
        a1->f0x38_32 = (uint8_t)sub_141369c00(a1->f0x8_64 + 104, v1, a2->f0x0_32, *(uint32_u *)a1->f0x20_64, a2->f0x4_32) != 0 ? (uint32_t)0 : 2;
        goto L_b15;
    }
L_141369e5b:
    local_38 = (uint64_t)&a1->f0x18_64;
    local_30 = 1;
    local_28 = 8;
    v3 = sub_141369fa0((void *)a1 + 24, 1);
    v4 = a2->f0x0_32;
    local_20 = v3;
    v5 = *(uint32_u *)a1->f0x28_64;
    v1->f0x44_32 = v4;
    *(uint32_u *)(a1->f0x18_64 + 72) = a2->f0x4_32;
    *(uint8_t *)(a1->f0x18_64 + 224) = 1;
    v6 = (struct s_141369dd0_33 *)a1->f0x8_64;
    v7 = VCALL(v6, 12)(v6, (void *)a1 + 80, (void *)a1 + 64, (void *)a1 + 72, 0, &local_38, v5 * v4, a2->f0x0_32, a2->f0x4_32, a1->f0x10_8, a1->f0x28_64) /* likely */;
    if ((uint32_t)v7 != 3) {
        if ((uint32_t)v7 != 0) {
            if ((uint32_t)v7 != 1) {
                if ((uint32_t)v7 == 2) {
                    a1->f0x38_32 = 7;
                }
            } else {
                a1->f0x38_32 = 5;
            }
        } else {
            a1->f0x38_32 = 3;
        }
    } else {
        v8 = (struct s_14136a9e0_2 *)a1->f0x50_64;
        v9 = a1->f0x8_64;
        a1->f0x38_32 = 1;
        sub_14136a9e0(v9, (uint32_t)(v7 - 1), v8);
    }
L_b15:
    v10 = (struct s_141369dd0_32 *)a1->f0x18_64;
    v10->f0xc0_32 = a4->f0x0_32;
    v10->f0xc4_32 = a4->f0x4_32;
    v10->f0xc8_32 = a4->f0x8_32;
    v10->f0xcc_32 = a4->f0xc_32;
    v10->f0xd0_32 = a4->f0x10_32;
    v10->f0xd4_32 = a4->f0x14_32;
    v10->f0xd8_32 = a4->f0x18_32;
    v10->f0xdc_32 = a4->f0x1c_32;
    return (int32_t)a1->f0x38_32 < 2;
}
