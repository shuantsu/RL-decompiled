/* sub_141668e70 @ 0x141668e70
 * 312 bytes, 17 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141668f20 sub_141572050
 *   0x141668f39 sub_141656340
 *   0x141668f68 (indirect)
 *   0x141668f8e sub_141650390
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141668e70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141668e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141668e70_38 * */
    uint8_t _pad_0x50[168];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668e70_0) == 280, "");

struct s_141668e70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141668e70_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668e70_32) == 16, "");

struct s_141668e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141668e70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668e70_33) == 24, "");

struct s_141668e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141668e70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668e70_34) == 48, "");

struct s_141668e70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141668e70_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668e70_35) == 16, "");

struct s_141668e70_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141668e70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668e70_36) == 24, "");

struct s_141668e70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668e70_37) == 136, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_141668e70_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668e70_38) == 32, "");

// 0x141668e70 sub_141668e70 (312 bytes)
// likely: that there is no result (heuristic)
void sub_141668e70(struct s_141668e70_0 *a1, uint32_t a2)
{
    struct s_141668e70_34 *v1;
    uint64_t v2, v3, v7, v8, v9, v10;
    struct s_141668e70_32 *v4;
    struct s_141668e70_36 *v5;
    struct s_141668e70_37 *v6;
    struct s_141668e70_38 *v11;
    uint32_t v12, v14;
    void *v13, *v15;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a1->f0xf8_64 == 0) {
        v1 = NULL;
    } else {
        v2 = a1->f0xf8_64 - 1;
        v3 = (uint64_t)((uint32_t)v2 & 0x3f) * 136 + *(uint64_u *)(a1->f0x110_64 + (v2 >> 6 << 3));
        v4 = *(ptr_u *)(v3 + 56);
        if (v4->f0x8_64 == 0) {
            v5 = *(ptr_u *)(*(uint64_u *)(v3 + 24) + 8);
            if ((v5->f0x0_32 & 0x1f) - 12 > 3) {
                v1 = NULL;
            } else {
                v1 = (struct s_141668e70_34 *)v5->f0x10_64;
            }
        } else {
            v1 = *(ptr_u *)(v4->f0x0_64 + 16);
        }
    }
    v6 = (struct s_141668e70_37 *)v1->f0x28_64;
    v7 = (uint64_t)a2 - 1 + v6->f0x58_32;
    v8 = v6->f0x80_64;
    if ((int64_t)v7 < 0) {
        sub_141572050(v6->f0x30_64, v7, /*out rax*/ &v9);
    } else {
        v10 = v6->f0x28_64;
        if (v7 < v10) {
            sub_141572050(v6->f0x30_64, v7, /*out rax*/ &v9);
        } else {
            v9 = v6->f0x38_64 + 16 + ((uint32_t)v7 - v10) * 56;
        }
    }
    sub_141656340(v9, shadow_1, v8, a1->f0x48_64, v1) /* likely */;
    v11 = (struct s_141668e70_38 *)a1->f0x48_64;
    v12 = v11->f0x0_32;
    if ((uint8_t)(v12 & 0x1f) < 10) {
        a1->f0x48_64 = a1->f0x48_64 - 32;
        return;
    }
    if (((uint8_t)(v12 >> 9) & 1) == 0) {
        sub_141650390(v11);
    } else {
        v13 = (void *)v11->f0x8_64;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 - 1;
        if (v14 == 1) {
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v13) /* likely */;
        }
        v11->f0x0_32 = v11->f0x0_32 & 0xfffffde0;
        v11->f0x8_64 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_64 = 0;
    }
    a1->f0x48_64 = a1->f0x48_64 - 32;
    return;
}
