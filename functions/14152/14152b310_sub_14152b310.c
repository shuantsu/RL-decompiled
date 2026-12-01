/* sub_14152b310 @ 0x14152b310
 * 349 bytes, 22 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152b324 sub_1414e77a0
 *   0x14152b3b3 sub_1413cda30
 *   0x14152b421 sub_141533e10
 *   0x14152b446 sub_14138f560
 *   0x14152b45d sub_14135f720
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14152b310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152b310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14152b310_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_14152b310_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b310_0) == 64, "");

struct s_14152b310_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b310_32) == 1, "");

struct s_14152b310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_14152b310_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b310_33) == 232, "");

struct s_14152b310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14152b310_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b310_34) == 40, "");

struct s_14152b310_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b310_35) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_14152b310_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b310_36) == 16, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_14152b310_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[94];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b310_37) == 108, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

// 0x14152b310 sub_14152b310 (349 bytes)
// likely: that there is no result (heuristic)
void sub_14152b310(struct s_14152b310_0 *a1)
{
    struct s_14152b310_32 *v1;
    struct s_14152b310_33 *v2, *v10;
    uint32_t v3, v9, v11;
    struct s_1413cda30_1 *v4;
    struct s_14152b310_36 *v5;
    struct s_14152b310_37 *v6, *v8, *v14;
    struct s_1413cda30_0 *v7;
    struct s_141533e10_0 *v12;
    bool v13;

    v1 = (struct s_14152b310_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v2 = (struct s_14152b310_33 *)a1->f0x30_64;
    v3 = a1->f0x3c_32;
    v4 = *(ptr_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16);
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v5 = NULL;
    } else {
        v5 = (struct s_14152b310_36 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    if (v5->f0x0_8 != 7) {
        v6 = NULL;
    } else if (v2 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_1413cda30_0 *)v5->f0x8_64;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = (struct s_14152b310_37 *)sub_1413cda30(v7, *(uint64_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16));
            if (v8 == NULL) {
                v6 = NULL;
            } else {
                v6 = v8->f0x6a_8 >> 7 != 0 ? v8 : NULL;
                if (v6 != NULL) {
                    v6->f0x8_32 = v6->f0x8_32 + 1;
                }
            }
        }
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        v9 = 0;
    } else {
        v10 = (struct s_14152b310_33 *)a1->f0x30_64;
        v11 = a1->f0x3c_32 - 1;
        if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
            v12 = NULL;
        } else {
            v12 = (struct s_141533e10_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
        }
        v9 = (uint32_t)sub_141533e10(v12, v10);
    }
    v13 = v6 == NULL;
    if (v13 || ((uint8_t)(v6->f0x6a_16 >> 10) & 1) == 0) {
        v14 = NULL;
    } else {
        v14 = v6;
    }
    sub_14138f560(v4, v14, v9);
    if (!v13) {
        sub_14135f720(v6);
    }
    return;
}
