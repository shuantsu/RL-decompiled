/* sub_141566b30 @ 0x141566b30
 * 251 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141566b54 sub_141637380
 *   0x141566bde sub_141637f00
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141566b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141566b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141566b30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566b30_0) == 96, "");

struct s_141566b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566b30_32) == 16, "");

struct s_141566b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566b30_33) == 16, "");

// 0x141566b30 sub_141566b30 (251 bytes)
// likely: that there is no result (heuristic)
void sub_141566b30(struct s_141566b30_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141566b30_32 *v1;
    uint64_t v2, v4, v7, v12;
    void *v3, *v6, *v9, *v13;
    uint128_t v5;
    struct s_141566b30_33 *v8, *v11;
    uint32_t v10;
    uint8_t local_18[16];

    sub_141637380(a2, (void *)a1 + 56, a3);
    v1 = (struct s_141566b30_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 56;
        }
        *(ptr_u *)local_18 = (void *)a1 + 88;
        *(uint64_u *)&local_18[8] = v4;
        v5 = *(uint128_u *)local_18;
    } else {
        v5 = 0;
    }
    *(uint128_u *)local_18 = v5;
    v6 = *(ptr_u *)local_18;
    v7 = *(uint64_u *)&local_18[8];
    while (v6 != NULL) {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL || (int64_t)v7 > (int64_t)v8->f0x8_64) break;
        v9 = (void *)v8 + 40 + v7 * 56;
        v10 = *(uint32_u *)v9;
        if ((uint8_t)(v10 & 0x1f) >= 11 && ((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141637f00(a2, v9, a3);
        }
        v11 = *(ptr_u *)v6;
        v12 = v11->f0x8_64;
        if ((int64_t)v7 > (int64_t)v12) continue;
        v7 = v7 + 1;
        if (v7 > v12) continue;
        v13 = (void *)v11 + (v7 * 56 + 16);
        while (*(uint64_u *)v13 == -2) {
            v7 = v7 + 1;
            if (v7 > v12) break;
            v13 = v13 + 56;
        }
    }
    return;
}
