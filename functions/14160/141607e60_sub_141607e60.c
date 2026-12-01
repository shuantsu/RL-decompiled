/* sub_141607e60 @ 0x141607e60
 * 468 bytes, 22 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141607edf (indirect)
 *   0x141607f61 sub_141388820
 *   0x141607f76 (indirect)
 *   0x141607f8a (indirect)
 *   0x141607fa5 sub_14157ac90
 *   0x141607fd1 sub_141543270
 *   0x141607ffd sub_141543270
 *   0x14160800f __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_141607e60(i64 a0@rcx, i64 a1@rdx, f64 a2@xmm2, f64 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141607e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141607e60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607e60_0) == 48, "");

struct s_141607e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141607e60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607e60_32) == 136, "");

struct s_141607e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141607e60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607e60_33) == 736, "");

struct s_141607e60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141607e60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607e60_34) == 24, "");

struct s_141607e60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607e60_35) == 88, "");

struct s_141607e60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607e60_36) == 110, "");

struct s_141607e60_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607e60_37) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141607e60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607e60_38) == 36, "");

// 0x141607e60 sub_141607e60 (468 bytes)
// likely: that there is no result (heuristic)
void sub_141607e60(struct s_141607e60_0 *a1, void *a2, double a3, double a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141607e60_35 *v2;
    void *v3, *v10;
    struct s_141607e60_38 *v4, *v14;
    uint32_t v5, v15;
    float v6, v7, v8;
    struct s_141607e60_36 *v9;
    uint64_t v11;
    struct s_141607e60_37 *v12;
    struct s_14157ac90_1 *v13;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = a5;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    v3 = (void *)v2->f0x50_64;
    if (v3 == NULL) {
        v4 = *(ptr_u *)a2;
        if (v4 == NULL) {
            return;
        }
        if (((uint8_t)(uint64_t)v4 & 1) == 0) {
            v5 = v4->f0x20_32;
            if ((v5 & 0x3fffff) != 0) {
                v4->f0x20_32 = v5 - 1;
                sub_141543270(v4);
            }
        } else {
            *(ptr_u *)a2 = (void *)v4 - 1;
        }
    } else {
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)local_58 = 0x3f80000000000000;
        *(uint64_u *)&local_58[8] = 0;
        VCALL(v3, 61)(v3, local_68) /* likely */;
        v6 = (float)(a3 * 20.0);
        v7 = (float)(a4 * 20.0);
        v8 = *(float_u *)&local_58[4] * v7 + *(float_u *)local_58 * v6;
        local_78 = as_u32(*(float_u *)&local_68[4] * v7 + *(float_u *)local_68 * v6 + *(float_u *)&local_68[12]);
        local_74 = as_u32(v8 + *(float_u *)&local_58[12]);
        v9 = (struct s_141607e60_36 *)sub_141388820(v2, &local_78, 0, v1, 0);
        if (v9 != NULL) {
            v10 = (void *)v9 + ((uint64_t)v9->f0x6d_8 << 2);
            v11 = VCALL(v10, 1)(v10) /* likely */;
            if (v11 == 0) {
                v12 = NULL;
            } else {
                v12 = (struct s_141607e60_37 *)(v11 - 56);
            }
            VCALL(v12, 14)(v12, 1) /* likely */;
            v13 = (struct s_14157ac90_1 *)v12->f0x10_64;
            if (v13 == NULL) {
                v13 = (struct s_14157ac90_1 *)v12->f0x8_64;
            }
            if (((uint8_t)(uint64_t)v13 & 1) != 0) {
                v13 = (void *)v13 - 1;
            }
            sub_14157ac90(a2, v13);
            return;
        }
        v14 = *(ptr_u *)a2;
        if (v14 == NULL) {
            return;
        }
        if (((uint8_t)(uint64_t)v14 & 1) == 0) {
            v15 = v14->f0x20_32;
            if ((v15 & 0x3fffff) != 0) {
                v14->f0x20_32 = v15 - 1;
                sub_141543270(v14);
            }
        } else {
            *(ptr_u *)a2 = (void *)v14 - 1;
        }
    }
    *(uint64_u *)a2 = 0;
    return;
}
