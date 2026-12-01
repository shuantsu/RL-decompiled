/* sub_141663cf0 @ 0x141663cf0
 * 471 bytes, 27 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141663e57 sub_141572050
 *   0x141663e6a sub_141640260
 *   0x141663e8b sub_14170a484
 *   0x141663eb1 atexit
 *   0x141663ebd sub_14170a418
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536028 g_142536028 read|write 4
 *   0x142536030 g_142536030 read|write 8
 *   0x142536038 g_142536038 read 8,16
 *   0x142536040 g_142536040 read 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_141663cf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141663cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_32) == 96, "");

struct s_141663cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141663cf0_34 * */
    uint8_t _pad_0x50[168];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_0) == 280, "");

struct s_141663cf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_33) == 100, "");

struct s_141663cf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_34) == 48, "");

struct s_141663cf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_35) == 36, "");

struct s_141663cf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_36) == 28, "");

struct s_141663cf0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141663cf0_38 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_37) == 16, "");

struct s_141663cf0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141663cf0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_38) == 24, "");

struct s_141663cf0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141663cf0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_39) == 48, "");

struct s_141663cf0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141663cf0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_40) == 16, "");

struct s_141663cf0_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141663cf0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_41) == 24, "");

struct s_141663cf0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663cf0_42) == 92, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

// 0x141663cf0 sub_141663cf0 (471 bytes)
// likely: that there is no result (heuristic)
void sub_141663cf0(struct s_141663cf0_0 *a1, uint32_t a2)
{
    struct s_141663cf0_32 *gs_base; // = gs_base at entry
    struct s_141663cf0_34 *v1;
    uint32_t v2, v3;
    uint64_t v4, v7, v9, v10, v14, v15, v16;
    struct s_141663cf0_35 *v5;
    void *v6;
    struct s_141663cf0_39 *v8;
    struct s_141663cf0_37 *v11;
    struct s_141663cf0_41 *v12;
    struct s_141663cf0_42 *v13;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142536048);
        if (*(uint32_u *)&g_142536048 == -1) {
            *(uint32_u *)&g_142536028 = 0;
            *(uint64_u *)&g_142536030 = 0;
            atexit(sub_141a4aaf0);
            sub_14170a418(&g_142536048);
        }
    }
    v1 = (struct s_141663cf0_34 *)a1->f0x48_64;
    a1->f0x48_64 = (uint64_t)&v1->f0x20_32;
    if ((uint64_t)v1 != 0xffffffffffffffe0) {
        v1->f0x20_32 = *(uint32_u *)&g_142536028;
        v1->f0x28_64 = *(uint64_u *)&g_142536030;
        *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)&g_142536038;
        v2 = *(uint32_u *)&g_142536028;
        v3 = v2 & 0x1f;
        if (v3 >= 10) {
            if (((uint8_t)(v2 >> 9) & 1) == 0) {
                if (v3 == 10) {
                    v4 = *(uint64_u *)&g_142536038 + 24;
                    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                } else if (v3 >= 11) {
                    if (v3 < 16) {
                        v5 = *(ptr_u *)&g_142536038;
                    } else {
                        if (v3 > 17) goto L_b14;
                        v5 = *(ptr_u *)&g_142536040;
                    }
                    if (v5 != NULL) {
                        v5->f0x20_32 = v5->f0x20_32 + 1;
                        v5->f0x20_32 = v5->f0x20_32 & 0x8fbfffff;
                    }
                }
            } else {
                v6 = *(ptr_u *)&g_142536030;
                *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            }
        }
    }
L_b14:
    v7 = a1->f0x48_64;
    if (a1->f0xf8_64 == 0) {
        v8 = NULL;
    } else {
        v9 = a1->f0xf8_64 - 1;
        v10 = (uint64_t)((uint32_t)v9 & 0x3f) * 136 + *(uint64_u *)(a1->f0x110_64 + (v9 >> 6 << 3));
        v11 = *(ptr_u *)(v10 + 56);
        if (v11->f0x8_64 == 0) {
            v12 = *(ptr_u *)(*(uint64_u *)(v10 + 24) + 8);
            if ((v12->f0x0_32 & 0x1f) - 12 > 3) {
                v8 = NULL;
            } else {
                v8 = (struct s_141663cf0_39 *)v12->f0x10_64;
            }
        } else {
            v8 = *(ptr_u *)(v11->f0x0_64 + 16);
        }
    }
    v13 = (struct s_141663cf0_42 *)v8->f0x28_64;
    v14 = (uint64_t)a2 - 1 + v13->f0x58_32;
    if ((int64_t)v14 >= 0) {
        v15 = v13->f0x28_64;
        if (v14 >= v15) {
            v16 = v13->f0x38_64 + (((uint32_t)v14 - v15) * 56 + 16);
            sub_141640260(v16, shadow_1, v7, v8) /* likely */;
            return;
        }
    }
    sub_141572050(v13->f0x30_64, v14, /*out rax*/ &v16);
    sub_141640260(v16, shadow_1, v7, v8) /* likely */;
    return;
}
