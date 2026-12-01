/* sub_141522960 @ 0x141522960
 * 308 bytes, 12 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152297e sub_1414e77a0
 *   0x1415229e4 sub_141532de0
 *   0x141522a34 sub_141532de0
 *   0x141522a6a (indirect)
 *   0x141522a7a sub_14150d930
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022670 "No user event handler interface is installed; Mouse.setCurso..."
 * interface:
 *   signature: void sub_141522960(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141522960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522960_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_141522960_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522960_0) == 64, "");

struct s_141522960_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522960_32) == 1, "");

struct s_141522960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_141522960_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522960_33) == 232, "");

struct s_141522960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141522960_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522960_34) == 40, "");

struct s_141522960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141522960_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522960_35) == 24, "");

struct s_141522960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522960_36) == 560, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x141522960 sub_141522960 (308 bytes)
// likely: that there is no result (heuristic)
void sub_141522960(struct s_141522960_0 *a1)
{
    struct s_141522960_32 *v1;
    struct s_141522960_33 *v2, *v9;
    struct s_141522960_36 *v3;
    uint32_t v4, v5, v8, v10;
    struct s_141532de0_0 *v6;
    uint128_t v7, v12;
    struct s_141532de0_0 *v11;
    void *v13;
    uint32_t local_18;
    uint8_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_141522960_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_141522960_33 *)a1->f0x30_64;
    v3 = *(ptr_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16);
    if ((int32_t)a1->f0x38_32 < 1) {
        v4 = 0;
    } else {
        v5 = a1->f0x3c_32;
        if (v5 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        sub_141532de0(v6, v2, /*out xmm0*/ &v7);
        v4 = f64_to_i64_trunc(as_f64((uint64_t)v7));
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        v8 = 0;
    } else {
        v9 = (struct s_141522960_33 *)a1->f0x30_64;
        v10 = a1->f0x3c_32 - 1;
        if (v10 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
            v11 = NULL;
        } else {
            v11 = (struct s_141532de0_0 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
        }
        sub_141532de0(v11, v9, /*out xmm0*/ &v12);
        v8 = f64_to_i64_trunc(as_f64((uint64_t)v12));
    }
    v13 = (void *)v3->f0x228_64;
    if (v13 == NULL) {
        sub_14150d930(a1->f0x30_64, "No user event handler interface is installed; Mouse.setCursorType failed.") /* likely */;
    } else {
        local_14 = 0;
        local_18 = 23;
        local_10 = v4;
        local_c = v8;
        VCALL(v13, 1)(v13, v3, &local_18) /* likely */;
    }
    return;
}
