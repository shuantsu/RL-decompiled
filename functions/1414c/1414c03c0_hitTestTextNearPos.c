/* hitTestTextNearPos @ 0x1414c03c0
 * name: hitTestTextNearPos (registration table, likely)
 * registered (likely) as "hitTestTextNearPos" in the table at 0x142018420 (10 entries)
 * 462 bytes, 20 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c03d9 (indirect)
 *   0x1414c045e sub_141532de0
 *   0x1414c04ae sub_141532de0
 *   0x1414c0501 sub_141532de0
 *   0x1414c0530 sub_1414096b0
 *   0x1414c054d sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420194b8 "TextSnapshot"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void hitTestTextNearPos(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c03c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c03c0_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414c03c0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c03c0_0) == 64, "");

struct s_1414c03c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c03c0_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c03c0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c03c0_33) == 16, "");

// 0x1414c03c0 hitTestTextNearPos (462 bytes)
// likely: that there is no result (heuristic)
void hitTestTextNearPos(struct s_1414c03c0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v17;
    struct s_1414c03c0_32 *v4, *v8, *v13;
    uint32_t v5, v9, v14;
    struct s_141532de0_0 *v6;
    uint128_t v7, v11, v12, v16;
    struct s_141532de0_0 *v10;
    struct s_141532de0_0 *v15;
    struct s_1414c03c0_33 *v18;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 43) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v4 = (struct s_1414c03c0_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = (struct s_1414c03c0_32 *)a1->f0x30_64;
    v9 = a1->f0x3c_32 - 1;
    if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
        v10 = NULL;
    } else {
        v10 = (struct s_141532de0_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
    }
    sub_141532de0(v10, v8, /*out xmm0*/ &v11);
    if ((int32_t)a1->f0x38_32 < 3) {
        v12 = 0;
    } else {
        v13 = (struct s_1414c03c0_32 *)a1->f0x30_64;
        v14 = a1->f0x3c_32 - 2;
        if (v14 > (v13->f0x30_32 << 5) - 32 + (uint32_t)((v13->f0x8_64 - v13->f0x10_64) >> 5)) {
            v15 = NULL;
        } else {
            v15 = (struct s_141532de0_0 *)(((uint64_t)(v14 & 0x1f) << 5) + *(uint64_u *)(v13->f0x28_64 + ((uint64_t)v14 >> 5 << 3)));
        }
        sub_141532de0(v15, v13, /*out xmm0*/ &v16);
        v12 = (uint128_t)as_u32((float)as_f64((uint64_t)v16));
    }
    v17 = sub_1414096b0(v3 + 104, (float)as_f64((uint64_t)v7) * 20.0f, (float)as_f64((uint64_t)v11) * 20.0f, insert128(v12, as_u32(as_f32((uint32_t)v12) * 20.0f), 0, 32));
    v18 = (struct s_1414c03c0_33 *)a1->f0x8_64;
    if (v18->f0x0_8 >= 5) {
        sub_1414e77a0(v18);
    }
    v18->f0x0_8 = 3;
    v18->f0x8_64 = v_sitof32to64x2((uint64_t)(uint32_t)v17);
    return;
}
