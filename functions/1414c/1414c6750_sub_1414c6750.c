/* sub_1414c6750 @ 0x1414c6750
 * 362 bytes, 22 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c67dc sub_1414c7070
 *   0x1414c6833 sub_14151fb90
 *   0x1414c6889 sub_14151f780
 *   0x1414c6895 sub_1414c7070
 * tail calls:
 *   sub_1414c7070
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201abb8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414c6750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abb8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_1414c6750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c6750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6750_1) == 104, "");

struct s_1414c6750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6750_32) == 16, "");

struct s_1414c6750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6750_33) == 16, "");

struct s_1414c6750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c6750_34 * */
    uint64_t f0x10_64; /* struct s_1414c6750_34 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6750_34) == 28, "");

// 0x1414c6750 sub_1414c6750 (362 bytes)
// likely: that there is no result (heuristic)
void sub_1414c6750(struct class_14201abb8 *this, struct s_1414c6750_1 *a2)
{
    struct s_1414c6750_32 *v1;
    uint64_t v2, v4, v7, v10;
    void *v3, *v6, *v11;
    uint128_t v5;
    struct s_1414c6750_33 *v8, *v9;
    struct s_1414c6750_34 *v12;
    uint32_t v13;
    uint8_t local_18[16];

    v1 = (struct s_1414c6750_32 *)this->f0x20_64;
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
        sub_1414c7070((void *)v8 + 32 + v7 * 48, a2);
        v9 = *(ptr_u *)v6;
        v10 = v9->f0x8_64;
        if ((int64_t)v7 > (int64_t)v10) continue;
        v7 = v7 + 1;
        if (v7 > v10) continue;
        v11 = (void *)v9 + (v7 * 48 + 16);
        while (*(uint64_u *)v11 == -2) {
            v7 = v7 + 1;
            if (v7 > v10) break;
            v11 = v11 + 48;
        }
    }
    v12 = (struct s_1414c6750_34 *)this->f0x28_64;
    if (v12 == NULL) {
        sub_1414c7070((void *)this + 72, a2);
        sub_1414c7070((void *)this + 104, a2); return;
    }
    v12->f0x18_32 = v12->f0x18_32 - 1;
    if ((v12->f0x18_32 & 0x3ffffff) != 0) {
        sub_14151f780(v12);
    } else {
        sub_14151fb90(a2, v12);
        v13 = v12->f0x18_32 | 0x4000000;
        v12->f0x18_32 = v13;
        if (((uint8_t)(v13 >> 27) & 1) == 0) {
            v12->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
            v12->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
            *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v12;
            *(ptr_u *)(a2->f0x60_64 + 8) = v12;
            a2->f0x60_64 = (uint64_t)v12;
            v12->f0x18_32 = v12->f0x18_32 | 0x8000000;
        }
    }
    sub_1414c7070((void *)this + 72, a2);
    sub_1414c7070((void *)this + 104, a2); return;
}
