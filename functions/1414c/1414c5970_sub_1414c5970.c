/* sub_1414c5970 @ 0x1414c5970
 * 297 bytes, 19 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c5980 sub_1414c5650
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414c5970(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c5970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c5970_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5970_1) == 104, "");

struct class_14201fae8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_1414c5970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5970_32) == 16, "");

struct s_1414c5970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5970_33) == 16, "");

struct s_1414c5970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c5970_34 * */
    uint64_t f0x10_64; /* struct s_1414c5970_34 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5970_34) == 28, "");

// 0x1414c5970 sub_1414c5970 (297 bytes)
// likely: the result (heuristic)
uint64_t sub_1414c5970(struct class_14201fae8 *a1, struct s_1414c5970_1 *a2)
{
    struct s_1414c5970_34 *v1, *v9;
    struct s_1414c5970_32 *v2;
    uint64_t v3, v7, v12;
    void *v4, *v6;
    uint128_t v5;
    struct s_1414c5970_33 *v8, *v11;
    uint32_t v10;
    uint8_t local_18[16];

    sub_1414c5650(a1, a2, /*out rax*/ &v1);
    v2 = (struct s_1414c5970_32 *)a1->f0x70_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = (void *)v2 + 16;
        v1 = NULL;
        while (*(uint64_u *)v4 == -2) {
            v1 = (void *)v1 + 1;
            if ((uint64_t)v1 > v3) break;
            v4 = v4 + 32;
        }
        *(ptr_u *)local_18 = (void *)a1 + 112;
        *(ptr_u *)&local_18[8] = v1;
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
        v9 = *(ptr_u *)((void *)v8 + (v7 << 5) + 40);
        v9->f0x18_32 = v9->f0x18_32 - 1;
        v10 = v9->f0x18_32 >> 27;
        if (((uint8_t)v10 & 1) != 0) {
            v1 = (struct s_1414c5970_34 *)(uint64_t)v10;
        } else {
            v9->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
            v9->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
            *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v9;
            v1 = (struct s_1414c5970_34 *)a2->f0x60_64;
            v1->f0x8_64 = (uint64_t)v9;
            a2->f0x60_64 = (uint64_t)v9;
            v9->f0x18_32 = v9->f0x18_32 | 0x8000000;
        }
        v11 = *(ptr_u *)v6;
        v12 = v11->f0x8_64;
        if ((int64_t)v7 > (int64_t)v12) continue;
        v7 = v7 + 1;
        if (v7 > v12) continue;
        v1 = (void *)v11 + ((v7 << 5) + 16);
        while (*(uint64_u *)v1 == -2) {
            v7 = v7 + 1;
            v1 = (void *)v1 + 32;
            if (v7 > v12) break;
        }
    }
    return (uint64_t)v1;
}
