/* sub_141607b50 @ 0x141607b50
 * 279 bytes, 20 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141607b83 (indirect)
 *   0x141607bdc sub_141388820
 *   0x141607bf1 (indirect)
 *   0x141607c05 (indirect)
 *   0x141607c20 sub_14157ac90
 *   0x141607c4c sub_141543270
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141607b50(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141607b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141607b50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607b50_0) == 48, "");

struct s_141607b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141607b50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607b50_32) == 136, "");

struct s_141607b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141607b50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607b50_33) == 736, "");

struct s_141607b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141607b50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607b50_34) == 24, "");

struct s_141607b50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607b50_35) == 8, "");

struct s_141607b50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607b50_36) == 64, "");

struct s_141607b50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607b50_37) == 110, "");

struct s_141607b50_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607b50_38) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141607b50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607b50_39) == 36, "");

// 0x141607b50 sub_141607b50 (279 bytes)
// likely: that there is no result (heuristic)
void sub_141607b50(struct s_141607b50_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v9;
    struct s_141607b50_35 *v2;
    struct s_141607b50_36 *v3;
    uint32_t v4, v7;
    struct s_141607b50_37 *v5;
    struct s_141607b50_39 *v6;
    void *v8;
    struct s_141607b50_38 *v10;
    struct s_14157ac90_1 *v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = a4;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    if (a4 >= (uint32_t)VCALL(v2, 45)(v2) /* likely */) {
        return;
    }
    if (a4 < 6) {
        v3 = (void *)v2 + (v1 * 80 + 4712);
    } else {
        v3 = NULL;
    }
    v4 = v3->f0x3c_32;
    shadow_0 = v3->f0x38_32;
    shadow_0_4 = v4;
    v5 = (struct s_141607b50_37 *)sub_141388820(v2, &shadow_0, v1, a3, 0);
    if (v5 == NULL) {
        v6 = *(ptr_u *)a2;
        if (v6 == NULL) {
            return;
        }
        if (((uint8_t)(uint64_t)v6 & 1) == 0) {
            v7 = v6->f0x20_32;
            if ((v7 & 0x3fffff) != 0) {
                v6->f0x20_32 = v7 - 1;
                sub_141543270(v6);
            }
        } else {
            *(ptr_u *)a2 = (void *)v6 - 1;
        }
        *(uint64_u *)a2 = 0;
    } else {
        v8 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
        v9 = VCALL(v8, 1)(v8) /* likely */;
        if (v9 == 0) {
            v10 = NULL;
        } else {
            v10 = (struct s_141607b50_38 *)(v9 - 56);
        }
        VCALL(v10, 14)(v10, 1) /* likely */;
        v11 = (struct s_14157ac90_1 *)v10->f0x10_64;
        if (v11 == NULL) {
            v11 = (struct s_14157ac90_1 *)v10->f0x8_64;
        }
        if (((uint8_t)(uint64_t)v11 & 1) != 0) {
            v11 = (void *)v11 - 1;
        }
        sub_14157ac90(a2, v11);
    }
    return;
}
