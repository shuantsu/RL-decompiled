/* sub_141522340 @ 0x141522340
 * 262 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141522373 sub_1414cc720
 *   0x141522389 sub_1413c5610
 *   0x1415223a9 sub_1414cc3f0
 *   0x141522431 sub_1414cb430
 * tail calls:
 *   sub_1414e0210
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141522340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e0210_1; /* likely: accessed elsewhere (types.h) */

struct s_141522340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522340_32) == 16, "");

struct s_141522340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522340_33) == 32, "");

struct s_141522340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522340_34) == 16, "");

// 0x141522340 sub_141522340 (262 bytes)
// likely: that there is no result (heuristic)
void sub_141522340(void *a1, void *a2, struct s_1414e0210_1 *a3, uint8_t a4)
{
    struct s_141522340_33 *v1, *v8;
    struct s_141522340_32 *v2, *v4;
    int64_t v3, v7;
    uint128_t v5;
    struct s_141522340_34 *v6;
    uint8_t local_18[16];

    if (a4 == 0) {
        v1 = *(ptr_u *)a2;
        *(ptr_u *)local_18 = a2;
        if (v1->f0x10_64 == 0) {
            sub_1413c5610(v1);
        }
        v2 = *(ptr_u *)a1;
        if (v2 == NULL) {
            *(uint128_u *)local_18 = 0;
            goto L_b10;
        }
        v3 = sub_1414cc3f0(a1, local_18, *(uint32_u *)(*(uint64_u *)a2 + 28) & v2->f0x8_64);
    } else {
        v4 = *(ptr_u *)a1;
        if (v4 == NULL) {
            *(uint128_u *)local_18 = 0;
            goto L_b10;
        }
        v3 = sub_1414cc720(a1, a2, *(uint32_u *)(*(uint64_u *)a2 + 28) & v4->f0x8_64);
    }
    if (v3 < 0) {
        *(uint128_u *)local_18 = 0;
    } else {
        *(ptr_u *)local_18 = a1;
        *(uint64_u *)&local_18[8] = v3;
    }
L_b10:
    v5 = *(uint128_u *)local_18;
    *(uint128_u *)local_18 = v5;
    if ((uint64_t)v5 != 0) {
        v6 = *(ptr_u *)(uint64_t)v5;
        if (v6 != NULL) {
            v7 = *(uint64_u *)&local_18[8];
            if (v7 <= (int64_t)v6->f0x8_64) {
                sub_1414e0210((void *)v6 + v7 * 40 + 32, a3); return;
            }
        }
    }
    v8 = *(ptr_u *)a2;
    *(ptr_u *)local_18 = a2;
    *(ptr_u *)&local_18[8] = a3;
    sub_1414cb430(a1, a1, local_18, v8->f0x1c_32);
    return;
}
