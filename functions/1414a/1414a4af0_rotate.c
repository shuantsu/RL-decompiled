/* rotate @ 0x1414a4af0
 * name: rotate (registration table, likely)
 * registered (likely) as "rotate" in the table at 0x1420182c0 (13 entries)
 * 294 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a4b18 (indirect)
 *   0x1414a4b94 sub_141532de0
 *   0x1414a4bac sub_1414f5ee0
 *   0x1414a4bb9 sub_1413ca7b0
 *   0x1414a4bca sub_1415247d0
 *   0x1414a4be1 __security_check_cookie
 *   0x1414a4bfe sub_14150d4a0
 *   0x1414a4c0b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14201902c "Matrix"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void rotate(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a4af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a4af0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4af0_0) == 64, "");

struct s_1414a4af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4af0_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a4af0 rotate (294 bytes)
// likely: that there is no result (heuristic)
void rotate(struct s_1414a4af0_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1414a4af0_32 *v4;
    uint32_t v5;
    struct s_141532de0_0 *v6;
    uint128_t v7;
    uint8_t local_48[32];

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
    if (v3 != NULL && (int32_t)a1->f0x38_32 >= 1) {
        v4 = (struct s_1414a4af0_32 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        sub_141532de0(v6, v4, /*out xmm0*/ &v7);
        sub_1414f5ee0(v3, local_48, a1->f0x30_64);
        sub_1413ca7b0(local_48, (float)as_f64((uint64_t)v7)) /* likely */;
        sub_1415247d0(v3, a1->f0x30_64, local_48);
    }
    return;
}
