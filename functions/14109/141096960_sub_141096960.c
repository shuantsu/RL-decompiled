/* sub_141096960 @ 0x141096960
 * 328 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109697f sub_141096960
 *   0x141096a3a sub_141096ab0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141096960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141096960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[152];
    uint64_t f0x110_64; /* struct s_141096960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096960_0) == 280, "");

struct s_141096960_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141096960_34 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096960_1) == 16, "");

struct s_141096960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141096960_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096960_32) == 12, "");

struct s_141096960_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096960_33) == 24, "");

struct s_141096960_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096960_34) == 24, "");

// 0x141096960 sub_141096960 (328 bytes)
// likely: that there is no result (heuristic)
void sub_141096960(struct s_141096960_0 *a1, struct s_141096960_1 *a2)
{
    uint64_t v1, v5, v8, v11;
    struct s_141096960_32 *v2;
    struct s_141096960_33 *v3;
    struct s_141096960_34 *v4, *v6;
    uint32_t v7, v9, v10;

    v1 = a1->f0x70_64;
    if (v1 != 0) {
        sub_141096960(v1, a2) /* likely */;
    }
    v2 = (struct s_141096960_32 *)a1->f0x110_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141096960_33 *)v2->f0x0_64;
    if ((uint64_t)v3 == (uint64_t)v3 + (uint64_t)v2->f0x8_32 * 24) {
        return;
    }
    do {
        v4 = (struct s_141096960_34 *)a2->f0x0_64;
        v5 = a2->f0x8_32;
        v6 = v4;
        while ((uint64_t)v4 != (uint64_t)v6 + v5 * 24) {
            if (v4->f0x0_32 != v3->f0x0_32) {
                v7 = v5;
                v4 = (void *)v4 + 24;
            } else {
                v8 = (uint64_t)v6 + (((uint64_t)(uint32_t)v5 * 3 - 3) << 3);
                if ((uint64_t)v4 < v8) {
                    *(uint128_u *)v4 = *(uint128_u *)v8;
                    v4->f0x10_64 = *(uint64_u *)(v8 + 16);
                    v6 = (struct s_141096960_34 *)a2->f0x0_64;
                }
                a2->f0x8_32 = a2->f0x8_32 - 1;
                v7 = a2->f0x8_32;
            }
            v5 = v7;
        }
        v9 = a2->f0xc_32;
        if ((uint32_t)v5 >= v9) {
            if ((uint8_t)sub_141096ab0(a2, v9 == 0 ? 1 : (v9 >> 1) + v9) == 0) goto continue_b18;
        }
        if ((uint32_t)v5 >= a2->f0xc_32) goto continue_b18;
        v10 = a2->f0x8_32;
        a2->f0x8_32 = v10 + 1;
        v11 = a2->f0x0_64 + (uint64_t)v10 * 24;
        if (v11 != 0) {
            *(uint128_u *)v11 = *(uint128_u *)v3;
            *(uint64_u *)(v11 + 16) = v3->f0x10_64;
        }
    continue_b18:
        v3 = (void *)v3 + 24;
    } while ((uint64_t)v3 != v2->f0x0_64 + (uint64_t)v2->f0x8_32 * 24);
    return;
}
