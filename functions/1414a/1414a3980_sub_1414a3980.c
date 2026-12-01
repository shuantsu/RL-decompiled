/* sub_1414a3980 @ 0x1414a3980
 * registered (likely) as "concat" in the table at 0x1420182c0 (13 entries)
 * 335 bytes, 13 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a39a8 (indirect)
 *   0x1414a3a2a sub_141533150
 *   0x1414a3a3a (indirect)
 *   0x1414a3a4e sub_1414f5ee0
 *   0x1414a3a5f sub_1414f5ee0
 *   0x1414a3a6c sub_141360190
 *   0x1414a3a7d sub_1415247d0
 *   0x1414a3a9a __security_check_cookie
 *   0x1414a3ab7 sub_14150d4a0
 *   0x1414a3ac4 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14201902c "Matrix"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414a3980(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a3980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a3980_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3980_0) == 64, "");

struct s_1414a3980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3980_32) == 52, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a3980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3980_33) == 40, "");

struct s_1414f5ee0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414a3980 sub_1414a3980 (335 bytes)
// likely: that there is no result (heuristic)
void sub_1414a3980(struct s_1414a3980_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1414a3980_32 *v4;
    uint32_t v5;
    struct s_141533150_0 *v6;
    struct s_1414a3980_33 *v7;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 15) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (v3 == NULL || (int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414a3980_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533150_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v7 = (struct s_1414a3980_33 *)sub_141533150(v6, v4);
    if ((uint32_t)VCALL(&v7->f0x20_64, 2)((void *)v7 + 32) /* likely */ == 15) {
        sub_1414f5ee0(v3, local_58, a1->f0x30_64);
        sub_141360190(local_58, sub_1414f5ee0(v7, local_38, a1->f0x30_64));
        sub_1415247d0(v3, a1->f0x30_64, local_58);
    }
    return;
}
