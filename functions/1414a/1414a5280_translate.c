/* translate @ 0x1414a5280
 * name: translate (registration table, likely)
 * registered (likely) as "translate" in the table at 0x1420182c0 (13 entries)
 * 366 bytes, 13 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a5299 (indirect)
 *   0x1414a531e sub_141532de0
 *   0x1414a536a sub_141532de0
 *   0x1414a5382 sub_1414f5ee0
 *   0x1414a53b3 sub_1415247d0
 * tail calls:
 *   sub_14150d4a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201902c "Matrix"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void translate(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a5280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a5280_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5280_0) == 64, "");

struct s_1414a5280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5280_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a5280 translate (366 bytes)
// likely: that there is no result (heuristic)
void translate(struct s_1414a5280_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1414a5280_32 *v4, *v8, *v12;
    uint32_t v5, v9;
    struct s_141532de0_0 *v6;
    uint128_t v7, v11;
    struct s_141532de0_0 *v10;
    float v13;
    uint8_t local_48[12];
    uint32_t local_3c;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 15) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (v3 == NULL || (int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v4 = (struct s_1414a5280_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = (struct s_1414a5280_32 *)a1->f0x30_64;
    v9 = a1->f0x3c_32 - 1;
    if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
        v10 = NULL;
    } else {
        v10 = (struct s_141532de0_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
    }
    sub_141532de0(v10, v8, /*out xmm0*/ &v11);
    sub_1414f5ee0(v3, local_48, a1->f0x30_64);
    v12 = (struct s_1414a5280_32 *)a1->f0x30_64;
    v13 = as_f32(local_2c) + (float)as_f64((uint64_t)v11);
    local_3c = as_u32(as_f32(local_3c) + (float)as_f64((uint64_t)v7));
    local_2c = as_u32(v13);
    sub_1415247d0(v3, v12, local_48);
    return;
}
