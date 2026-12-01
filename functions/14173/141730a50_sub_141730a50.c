/* sub_141730a50 @ 0x141730a50
 * 260 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141730a76 sub_1417367e0
 *   0x141730aa5 sub_1417306f0
 *   0x141730abc sub_141737800
 *   0x141730b2f sub_141738f60
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141730a50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14172f970_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141730a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
    uint8_t f0x344_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730a50_1) == 837, "");

struct s_141730a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730a50_32) == 88, "");

// 0x141730a50 sub_141730a50 (260 bytes)
// likely: the result (heuristic)
uint64_t sub_141730a50(void *a1, struct s_141730a50_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v11;
    bool v2;
    struct s_141730a50_32 *v4;
    void *v5, *v10;
    uint32_t v6, v7, v9;
    uint128_t v8;

    v1 = sub_1417367e0(a4 + 104 + a3);
    if (v1 >= a3) {
        v2 = a2 == NULL;
        if (v2) {
            v3 = a4;
        } else {
            a2->f0x344_8 = 0;
            v4 = (struct s_141730a50_32 *)sub_1417306f0((void *)a2 + 800, v1);
            if (v4 != NULL) goto L_b5;
            v3 = __clobbered_r9;
        }
        v4 = (struct s_141730a50_32 *)sub_141737800(a1 + 16, a1, v1, v3);
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
    L_b5:
        v5 = (void *)((a4 + 103 + (uint64_t)v4) & -a4);
        v6 = (v4->f0x48_32 - (uint32_t)a3 + (uint32_t)(uint64_t)v4) & ~(uint32_t)(a4 - 1);
        v7 = v6 - (uint32_t)(uint64_t)v5;
        if (v6 != (uint32_t)(uint64_t)v5 && !v2) {
            if (a4 != 64) {
                v8 = (uint128_t)v7 / (uint128_t)a4;
                if ((uint128_t)(uint64_t)v8 != v8) __trap("de");
                v9 = (uint64_t)v8;
            } else {
                v9 = v7 >> 6;
            }
            a2->f0x340_32 = a2->f0x340_32 + 1;
            v5 = v5 + a2->f0x340_32 % v9 * a4;
        }
        v10 = v5 - 16;
        *(ptr_u *)v10 = v4;
        v11 = v4->f0x50_64;
        *(uint64_u *)(v5 - 8) = v11;
        sub_141738f60(v11, v10);
        v4->f0x40_64 = a3;
        return (uint64_t)v5;
    }
    return 0;
}
