/* sub_1414c4040 @ 0x1414c4040
 * 334 bytes, 11 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c408c sub_1414cc620
 *   0x1414c40ee sub_1414caed0
 *   0x1414c410c sub_14151f780
 *   0x1414c4160 (indirect)
 *   0x1414c4170 sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201abf0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414c4040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_1414c4040_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c4040_2) == 40, "");

struct s_1414c4040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414c4040_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c4040_32) == 32, "");

struct s_1414c4040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c4040_33) == 16, "");

struct s_1414c4040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1414c4040_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c4040_34) == 656, "");

struct s_1414c4040_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c4040_35) == 32, "");

struct s_1414c4040_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c4040_36) == 28, "");

// 0x1414c4040 sub_1414c4040 (334 bytes)
// likely: that there is no result (heuristic)
void sub_1414c4040(struct class_14201abf0 *this, uint64_t a2, struct s_1414c4040_2 *a3)
{
    struct s_1414c4040_33 *v1;
    void *v2;
    uint64_t v3;
    int64_t v4;
    struct s_1414c4040_36 *v5;
    uint32_t v6;
    struct s_1414c4040_32 *v7;
    struct s_1414c4040_34 *v8;
    struct s_1414c4040_35 *v9;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414c4040_33 *)this->f0x20_64;
    v2 = (void *)(*(uint64_u *)(this->f0x28_64 + 24) + 648);
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_1414cc620((void *)this + 32, v2, *(uint32_u *)(*(uint64_u *)v2 + 28) & v1->f0x8_64);
        if (v4 < 0) {
            v3 = 0;
        } else {
            v3 = (uint64_t)v1 + 24 + (v4 << 5);
        }
    }
    if ((v3 == 0 ? 0 : v3 + 8) != 0) {
        return;
    }
    local_50 = 0;
    local_58 = (uint64_t)sub_14151ac80;
    *(ptr_u *)local_48 = v2;
    local_40 = (uint64_t)&local_58;
    sub_1414caed0((void *)this + 32, (void *)this + 32, local_48, *(uint32_u *)(*(uint64_u *)v2 + 28));
    v5 = (struct s_1414c4040_36 *)local_50;
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    v7 = (struct s_1414c4040_32 *)this->f0x28_64;
    shadow_0 = 0;
    v8 = (struct s_1414c4040_34 *)v7->f0x18_64;
    *(uint8_t *)local_48 = 11;
    v9 = (struct s_1414c4040_35 *)v8->f0x288_64;
    local_40 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    VCALL(&a3->f0x20_64, 10)((void *)a3 + 32, a2, *(uint64_u *)(this->f0x28_64 + 24) + 648, local_48, &shadow_0) /* likely */;
    if (*(uint8_t *)local_48 >= 5) {
        sub_1414e77a0(local_48);
    }
    return;
}
