/* sub_141739f70 @ 0x141739f70
 * 785 bytes, 49 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141739fc8 sub_14173abf0
 *   0x14173a064 sub_141739910
 *   0x14173a0c5 sub_141739de0
 *   0x14173a116 sub_141739de0
 *   0x14173a15a sub_141739de0
 *   0x14173a1ad sub_141738300
 *   0x14173a1f1 sub_141739440
 *   0x14173a21e sub_141739910
 *   0x14173a254 sub_14173ad80
 * structure: 27 ifs, 0 switches, 5 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142537162 g_142537162 read 1
 * interface:
 *   signature: i64@rax sub_141739f70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_141739f70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141739f70_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141739910_1 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_141739910_1 * */
    uint8_t _pad_0x40[56];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739f70_0) == 128, "");

struct s_141739f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127632];
    uint64_t f0x1f290_64;
    uint8_t _pad_0x1f298[18];
    uint8_t f0x1f2aa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739f70_32) == 127659, "");

struct s_141739910_1; /* likely: accessed elsewhere (types.h) */

struct s_141739f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739f70_33) == 53, "");

struct s_14173ad80_1; /* likely: accessed elsewhere (types.h) */

// 0x141739f70 sub_141739f70 (785 bytes)
// likely: the result (heuristic)
void *sub_141739f70(struct s_141739f70_0 *a1, int32_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    bool v6, v9, v16;
    struct s_141739910_1 *v7, *v8, *v14, *v15;
    struct s_141739910_1 *v10;
    int32_t v11;
    struct s_141739f70_33 *v12;
    void *v13;
    uint8_t local_78[4];
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = a2 * a3;
    if (v1 < 0x400000) {
        if (v1 > 8191) {
            v2 = (v1 - 8192) >> 13;
        } else {
            v2 = 0xffffffff;
        }
    } else {
        v2 = 511;
    }
    sub_14173abf0(a1);
    if (*(uint8_t *)(a1->f0x0_64 + 0x1f2aa) != 0) {
        local_58 = 0;
    } else {
        local_58 = 2;
        if (a3 >= 0x100000) {
            local_58 = 0;
        }
    }
    v3 = a1->f0x78_64;
    while (v1 > v3) {
        if (*(uint8_t *)&g_142537162 == 0 || *(uint64_u *)(a1->f0x0_64 + 0x1f290) != 0) {
            v4 = 0x100000;
        } else {
            v4 = 0x400000;
        }
        if (v1 >= v4) break;
        v5 = a1->f0x78_64;
        v6 = v3 == v5;
        a1->f0x78_64 = v6 ? v1 : v5;
        if (v3 == v5) break;
        v3 = v6 ? v3 : v5;
    }
    v7 = (struct s_141739910_1 *)a1->f0x18_64;
    if (v7 != NULL) {
        for (;;) {
            v8 = (struct s_141739910_1 *)a1->f0x18_64;
            v9 = v7 == v8;
            a1->f0x18_64 = v9 ? 0 : (uint64_t)v8;
            if ((uint64_t)v7 == (v9 ? (uint64_t)v7 : (uint64_t)v8)) break;
            v7 = (struct s_141739910_1 *)a1->f0x18_64;
            if (v7 == NULL) goto L_b22;
        }
        if (v7 != NULL) {
            sub_141739910(a1, v7, 0, 1);
        }
    }
L_b22:
    shadow_3 = 1;
    for (;;) {
        v10 = (struct s_141739910_1 *)a1->f0x38_64;
        v11 = local_58;
        do {
            shadow_0 = 0;
            if (a4 == 0) {
                v12 = (struct s_141739f70_33 *)sub_141739de0((void *)a1 + 192, v2, (void *)a1 + 48, v1, 0, 0, &shadow_0);
                if (v12 != NULL) goto L_b45;
                if (*(uint8_t *)(a1->f0x0_64 + 0x1f2aa) == (uint8_t)(uint64_t)v12) continue;
                local_68 = (uint64_t)&shadow_0;
                *(uint8_t *)local_70 = 1;
                *(uint8_t *)local_78 = 0;
                v13 = (void *)a1 + 0x3100;
            } else {
                v12 = (struct s_141739f70_33 *)sub_141739de0((void *)a1 + 0x3100, v2, (void *)a1 + 48, v1, a4, 1, &shadow_0);
                if (v12 != NULL) goto L_b45;
                if (*(uint8_t *)(a1->f0x0_64 + 0x1f2aa) == (uint8_t)(uint64_t)v12) continue;
                local_68 = (uint64_t)&shadow_0;
                *(uint8_t *)local_70 = 0;
                *(uint8_t *)local_78 = a4;
                v13 = (void *)a1 + 192;
            }
            v12 = (struct s_141739f70_33 *)sub_141739de0(v13, v2, (void *)a1 + 48, v1, *(uint32_u *)local_78, *(uint64_u *)local_70, local_68);
            if (v12 != NULL) goto L_b45;
        } while ((int32_t)shadow_0 > v11);
        v14 = (struct s_141739910_1 *)a1->f0x18_64;
        if (v14 != NULL) {
            for (;;) {
                v15 = (struct s_141739910_1 *)a1->f0x18_64;
                v16 = v14 == v15;
                a1->f0x18_64 = v16 ? 0 : (uint64_t)v15;
                if ((uint64_t)v14 == (v16 ? (uint64_t)v14 : (uint64_t)v15)) break;
                v14 = (struct s_141739910_1 *)a1->f0x18_64;
                if (v14 == NULL) goto L_b38;
            }
            if (v14 != NULL) {
                sub_141739910(a1, v14, 1, 1);
            }
        }
    L_b38:
        if (((uint8_t)sub_141738300(a1->f0x0_64) | (v14 != NULL)) != 0) continue;
        v12 = (struct s_141739f70_33 *)sub_141739440(a1, v1, v10, &local_58, shadow_0, &shadow_3, a4);
        if (v12 == NULL) break;
        if ((uint64_t)v12 != 1) goto L_b45;
    }
    return (void *)v12;
L_b45:
    if (shadow_3 != 0) {
        v12 = (struct s_141739f70_33 *)sub_14173ad80(a1, v12, shadow_1, shadow_2, v12->f0x34_8, a4);
    }
    a1->f0x38_64 = a1->f0x38_64 + 1;
    a1->f0x30_64 = a1->f0x30_64 - 1;
    return (void *)v12;
}
