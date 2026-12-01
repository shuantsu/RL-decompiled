/* sub_1415b1e20 @ 0x1415b1e20
 * 367 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b1e7e sub_141381390
 *   0x1415b1e90 sub_14135f700
 *   0x1415b1eb4 sub_141381390
 *   0x1415b1ec6 sub_14135f700
 *   0x1415b1ed9 sub_141389eb0
 *   0x1415b1ee5 sub_14163b090
 *   0x1415b1efd sub_1415b02a0
 *   0x1415b1f0e sub_14157ac90
 *   0x1415b1f1f sub_14157ac90
 *   0x1415b1f30 sub_1415b17a0
 *   0x1415b1f74 sub_141543270
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420381f8 "Can't dispatch '%s' - exception is not cleared"
 * interface:
 *   signature: i8@rax sub_1415b1e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b1e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b1e20_32 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1e20_0) == 80, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b1e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b1e20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1e20_32) == 136, "");

struct s_1415b1e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[551];
    uint64_t f0x2d8_64; /* struct s_1415b1e20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1e20_33) == 736, "");

struct s_1415b1e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1e20_34) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b02a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b1e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1e20_35) == 138, "");

struct s_1415b1e20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[56];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1e20_36) == 93, "");

// 0x1415b1e20 sub_1415b1e20 (367 bytes)
// likely: the result (heuristic)
int8_t sub_1415b1e20(struct s_1415b1e20_0 *a1, void *a2, struct s_14157ac90_1 *a3, uint8_t a4, uint64_t a5)
{
    struct s_1415b1e20_32 *v1;
    struct s_1415b1e20_33 *v2;
    struct s_1415b1e20_35 *v3;
    struct s_1415b1e20_36 *v4;
    uint8_t v5, v7;
    uint32_t v6;
    uint64_t v8, v10, v11, v12;
    struct s_14135f700_0 *v9;
    struct s_14135f700_0 *v13;
    void *v14;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x48_64 == 0) {
        return 1;
    }
    v1 = (struct s_1415b1e20_32 *)a1->f0x28_64;
    v2 = (struct s_1415b1e20_33 *)v1->f0x80_64;
    if (v2->f0xb0_8 == 0) {
        sub_1415b02a0(sub_14163b090(v1), &shadow_0, a2, 0, 0);
        sub_14157ac90(shadow_0 + 80, a3);
        sub_14157ac90(shadow_0 + 72, a3);
        if ((uint8_t)sub_1415b17a0(a1, shadow_0, a4) == 0) {
            v3 = (struct s_1415b1e20_35 *)a5;
            if (v3 != NULL) {
                v3->f0x88_16 = v3->f0x88_16 | 0x20;
            }
        }
        v4 = (struct s_1415b1e20_36 *)shadow_0;
        v5 = ~(v4->f0x5c_8 >> 2) & 1;
        if (((uint8_t)(uint64_t)v4 & 1) == 0) {
            v6 = v4->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v4->f0x20_32 = v6 - 1;
                sub_141543270(v4);
            }
        }
        v7 = v5;
    } else {
        v8 = sub_141381390(*(uint64_u *)(v2->f0x2d8_64 + 16) + 16, &local_28);
        v9 = (struct s_14135f700_0 *)local_28;
        v10 = *(uint64_u *)v8;
        if (v9 != NULL) {
            sub_14135f700(v9, /*out rax*/ &v8);
        }
        if (v10 != 0) {
            v11 = *(uint64_u *)*(uint64_u *)a2;
            v12 = sub_141381390(*(uint64_u *)(v2->f0x2d8_64 + 16) + 16, &local_28);
            v13 = (struct s_14135f700_0 *)local_28;
            v14 = *(ptr_u *)v12;
            if (v13 != NULL) {
                sub_14135f700(v13);
            }
            sub_141389eb0(v14 + 24, "Can't dispatch '%s' - exception is not cleared", v11, /*out rax*/ &v8) /* likely */;
        }
        v7 = 1;
    }
    return v7;
}
