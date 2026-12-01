/* sub_141572f50 @ 0x141572f50
 * 325 bytes, 17 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141572ff6 sub_14163d9e0
 *   0x14157300a sub_14163dba0
 *   0x141573012 sub_141645bf0
 *   0x141573032 sub_14163f9a0
 *   0x14157305c sub_14157ac90
 *   0x14157306c sub_1413c5580
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141572f50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141572f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141572f50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572f50_0) == 48, "");

struct s_141572f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* struct s_141572f50_34 * */
    uint64_t f0xf8_64; /* struct s_141572f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572f50_32) == 256, "");

struct s_141572f50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572f50_33) == 16, "");

struct s_141572f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14163f9a0_3 * */
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_141572f50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572f50_34) == 152, "");

struct s_141572f50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[88];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[16];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572f50_35) == 304, "");

struct s_141572f50_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572f50_36) == 16, "");

struct s_141572f50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572f50_37) == 40, "");

struct s_1416394b0_2; /* likely: accessed elsewhere (types.h) */

struct s_14163f9a0_3; /* likely: accessed elsewhere (types.h) */

struct s_141572f50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141572f50_39 * */
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572f50_38) == 216, "");

struct s_141572f50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572f50_39) == 224, "");

struct s_141572f50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572f50_40) == 28, "");

// 0x141572f50 sub_141572f50 (325 bytes)
// likely: that there is no result (heuristic)
void sub_141572f50(struct s_141572f50_0 *a1)
{
    struct s_141572f50_32 *v1;
    struct s_141572f50_33 *v2;
    struct s_141572f50_34 *v3;
    struct s_141572f50_35 *v4, *v8;
    uint64_t v5, v10, v11;
    struct s_141572f50_36 *v6;
    uint8_t v7;
    uint32_t v9, v16;
    struct s_1416394b0_2 *v12;
    struct s_141572f50_38 *v13;
    void *v14;
    struct s_141572f50_40 *v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141572f50_32 *)a1->f0x28_64;
    v2 = (struct s_141572f50_33 *)v1->f0xf8_64;
    v3 = (struct s_141572f50_34 *)v1->f0xf0_64;
    v4 = (struct s_141572f50_35 *)v3->f0x90_64;
    if (v2->f0x8_64 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4->f0x110_64 + ((int64_t)*(int32_u *)(v2->f0x0_64 + ((uint64_t)(uint32_t)v5 << 2)) << 3));
        v7 = v6->f0x0_8;
        if ((v7 & 0xf) != 4) goto continue_b14;
        v8 = (struct s_141572f50_35 *)v3->f0x90_64;
        v9 = (uint32_t)v7 & 0xf;
        if (v9 == 0 || v9 == 6) {
            v10 = (int32_t)v6->f0xc_32;
        } else {
            v10 = *(int32_u *)(*(uint64_u *)(v8->f0x128_64 + ((int64_t)(int32_t)v6->f0xc_32 << 3)) + 36);
        }
        v11 = (v10 << 4) + v8->f0xb0_64;
        v12 = (struct s_1416394b0_2 *)sub_14163d9e0(v3, (int64_t)*(int32_u *)v11);
        sub_14163dba0(v3, &shadow_0, (int64_t)*(int32_u *)(v11 + 8));
        if ((uint8_t)sub_141645bf0(v12) == 0) {
            v13 = (struct s_141572f50_38 *)sub_14163f9a0(*(uint64_u *)(a1->f0x28_64 + 128), &shadow_0, v12, v3->f0x30_64);
            if (v13 != NULL && v13->f0xd0_64 == (uint64_t)v3) {
                v14 = (void *)(v13->f0xc8_64 + 216);
                if (*(uint64_u *)v14 == 0) {
                    sub_14157ac90(v14, a1);
                }
            }
        }
        v15 = (struct s_141572f50_40 *)shadow_0;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15);
        }
    continue_b14:
        v5 = v5 + 1;
    } while (v5 < v2->f0x8_64);
    return;
}
