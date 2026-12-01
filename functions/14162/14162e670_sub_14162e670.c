/* sub_14162e670 @ 0x14162e670
 * 432 bytes, 22 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162e6a2 sub_1416412e0
 *   0x14162e714 sub_141634d00
 *   0x14162e76b sub_14164e120
 *   0x14162e778 sub_14164e120
 *   0x14162e7a4 sub_14164e200
 *   0x14162e7b1 sub_14164e120
 *   0x14162e7c9 sub_14164e120
 *   0x14162e7d6 sub_14164e120
 *   0x14162e800 sub_14164e380
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14162e670(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162e670_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e670_2) == 80, "");

struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14162e670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e670_32) == 113, "");

struct s_14162e670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162e670_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e670_33) == 48, "");

struct s_14162e670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141634d00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e670_34) == 48, "");

struct s_141634d00_0; /* likely: accessed elsewhere (types.h) */

// 0x14162e670 sub_14162e670 (432 bytes)
// likely: the result (heuristic)
int8_t sub_14162e670(struct class_142051ec8 *this, uint32_t a2, struct s_14162e670_2 *a3, int32_t a4)
{
    bool v1;
    struct s_14162e670_32 *v2;
    uint32_t v3, v4, v9;
    int64_t v5;
    uint64_t v6, v8;
    struct s_141634d00_0 *v7;
    int32_t v10;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a2 == 5;
    v2 = (struct s_14162e670_32 *)sub_1416412e0(this, (void *)a3 + 112, v1);
    v3 = a3->f0x40_32;
    v4 = v3 & 3;
    if (v4 == 1) {
        v5 = a2;
        v6 = a4;
        sub_14164e380(this, v5, v6);
        return 1;
    }
    if (((uint8_t)(v3 >> 2) & 1) != 0 || ((uint8_t)(v3 >> 3) & 1) != 0 || (v4 == 0 && a3->f0x48_64 == 0)) {
        v5 = a2;
        v6 = a4;
        sub_14164e380(this, v5, v6);
        return 1;
    }
    if (v2 == NULL) {
        v5 = a2;
        v6 = a4;
        sub_14164e380(this, v5, v6);
        return 1;
    }
    v7 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
    *(uint64_u *)shadow_2 = 0;
    v8 = sub_141634d00(v7, v2, (void *)a3 + 64, shadow_2, 0);
    if (v8 == 0) {
        v5 = a2;
        v6 = a4;
        sub_14164e380(this, v5, v6);
        return 1;
    }
    v9 = *(uint32_u *)v8;
    v10 = (int32_t)(v9 << 22) >> 27;
    if (v10 < 11) {
        if (((uint8_t)(a3->f0x40_32 >> 2) & 1) != 0) {
            sub_14164e120(this, 43);
            sub_14164e120(this, 41);
        }
        v6 = *(uint32_u *)shadow_2 + 1;
        if (a2 != 104) {
            v5 = 183;
            sub_14164e380(this, v5, v6);
            return 1;
        }
        v5 = a2 + 80;
        sub_14164e380(this, v5, v6);
        return 1;
    }
    if (!((v9 >> 26) & 1) && ((v2->f0x70_8 >> 2) & 1) == 0 && v10 >= 13) {
        if (((uint8_t)(a3->f0x40_32 >> 2) & 1) != 0) {
            sub_14164e120(this, 43);
            sub_14164e120(this, 41);
        }
        sub_14164e200(this, v1 ? (uint32_t)185 : 67, (int64_t)(((int32_t)(*(uint32_u *)v8 << 5) >> 15) + 1), 1);
        sub_14164e120(this, 41);
        return 1;
    }
    v5 = a2;
    v6 = a4;
    sub_14164e380(this, v5, v6);
    return 1;
}
