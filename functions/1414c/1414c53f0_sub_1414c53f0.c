/* sub_1414c53f0 @ 0x1414c53f0
 * 459 bytes, 28 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c5492 sub_1414c5340
 *   0x1414c5596 sub_1414c5c90
 * tail calls:
 *   sub_1414c5c90
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201abb8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414c53f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abb8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_1414c53f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c53f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c53f0_1) == 104, "");

struct s_1414c53f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c53f0_32) == 16, "");

struct s_1414c53f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c53f0_33) == 16, "");

struct s_1414c53f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c53f0_34 * */
    uint64_t f0x10_64; /* struct s_1414c53f0_34 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c53f0_34) == 28, "");

// 0x1414c53f0 sub_1414c53f0 (459 bytes)
// likely: that there is no result (heuristic)
void sub_1414c53f0(struct class_14201abb8 *this, struct s_1414c53f0_1 *a2)
{
    struct s_1414c53f0_32 *v1;
    uint64_t v2, v4, v7, v9, v13;
    void *v3, *v6, *v14;
    uint128_t v5;
    struct s_1414c53f0_33 *v8, *v12;
    uint8_t v10;
    struct s_1414c53f0_34 *v11, *v15;
    uint32_t v16;
    uint8_t local_18[16];

    v1 = (struct s_1414c53f0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 48;
        }
        *(ptr_u *)local_18 = (void *)this + 32;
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
        v9 = v7 * 48 + (uint64_t)v8;
        v10 = *(uint8_t *)(v9 + 32);
        if (v10 != 8) {
            if (v10 == 6) {
                v11 = *(ptr_u *)(v9 + 40);
                if (v11 != NULL) goto L_b16;
            }
            if (v10 != 9) goto L_1414c54f6;
            v11 = *(ptr_u *)(v9 + 40);
        L_b16:
            v11->f0x18_32 = v11->f0x18_32 - 1;
            if (((uint8_t)(v11->f0x18_32 >> 27) & 1) == 0) {
                v11->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                v11->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v11;
                *(ptr_u *)(a2->f0x60_64 + 8) = v11;
                a2->f0x60_64 = (uint64_t)v11;
                v11->f0x18_32 = v11->f0x18_32 | 0x8000000;
            }
        } else {
            sub_1414c5340(v9 + 40, a2);
        }
    L_1414c54f6:
        v12 = *(ptr_u *)v6;
        v13 = v12->f0x8_64;
        if ((int64_t)v7 > (int64_t)v13) continue;
        v7 = v7 + 1;
        if (v7 > v13) continue;
        v14 = (void *)v12 + (v7 * 48 + 16);
        while (*(uint64_u *)v14 == -2) {
            v7 = v7 + 1;
            if (v7 > v13) break;
            v14 = v14 + 48;
        }
    }
    v15 = (struct s_1414c53f0_34 *)this->f0x28_64;
    if (v15 != NULL) {
        v16 = v15->f0x18_32 - 1;
        v15->f0x18_32 = v16;
        if (((uint8_t)(v16 >> 27) & 1) == 0) {
            v15->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
            v15->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
            *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v15;
            *(ptr_u *)(a2->f0x60_64 + 8) = v15;
            a2->f0x60_64 = (uint64_t)v15;
            v15->f0x18_32 = v15->f0x18_32 | 0x8000000;
        }
    }
    sub_1414c5c90((void *)this + 72, a2);
    sub_1414c5c90((void *)this + 104, a2); return;
}
