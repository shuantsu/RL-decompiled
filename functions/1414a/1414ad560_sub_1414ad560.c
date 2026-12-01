/* sub_1414ad560 @ 0x1414ad560
 * registered (likely) as "offset" in the table at 0x1420177e0 (28 entries)
 * 469 bytes, 16 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ad57c (indirect)
 *   0x1414ad610 sub_1414d8df0
 *   0x1414ad663 sub_1414d8df0
 *   0x1414ad679 sub_1414fd200
 *   0x1414ad687 sub_141532de0
 *   0x1414ad698 sub_141532de0
 *   0x1414ad6c9 sub_14152bf30
 *   0x1414ad6f6 sub_1414e77a0
 *   0x1414ad707 sub_1414e77a0
 *   0x1414ad727 sub_14150d4a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019908 "Point"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414ad560(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ad560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ad560_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad560_0) == 64, "");

struct s_1414ad560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad560_32) == 52, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ad560 sub_1414ad560 (469 bytes)
// likely: that there is no result (heuristic)
void sub_1414ad560(struct s_1414ad560_0 *a1)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    struct s_1414ad560_32 *v5, *v8, *v13;
    uint32_t v6, v9;
    struct s_1414d8df0_1 *v7;
    struct s_1414d8df0_1 *v10;
    uint128_t v11, v12;
    double v14;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint8_t local_38;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Point") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 16) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Point") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    local_38 = 0;
    v4 = 0;
    local_58 = 0;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v5 = (struct s_1414ad560_32 *)a1->f0x30_64;
        v6 = a1->f0x3c_32;
        if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_1414d8df0_1 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
        }
        sub_1414d8df0(&local_38, v7);
        if ((int32_t)a1->f0x38_32 >= 2) {
            v8 = (struct s_1414ad560_32 *)a1->f0x30_64;
            v9 = a1->f0x3c_32 - 1;
            if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
                v10 = NULL;
            } else {
                v10 = (struct s_1414d8df0_1 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
            }
            sub_1414d8df0(&local_58, v10);
            v4 = local_58;
        }
    }
    sub_1414fd200(v3, a1->f0x30_64, &local_68);
    sub_141532de0(&local_58, a1->f0x30_64, /*out xmm0*/ &v11);
    sub_141532de0(&local_38, a1->f0x30_64, /*out xmm0*/ &v12);
    v13 = (struct s_1414ad560_32 *)a1->f0x30_64;
    v14 = as_f64(local_60) + as_f64((uint64_t)v11);
    local_68 = as_u64(as_f64(local_68) + as_f64((uint64_t)v12));
    local_60 = as_u64(v14);
    sub_14152bf30(v3, v13, &local_68);
    if (v4 >= 5) {
        sub_1414e77a0(&local_58);
    }
    if (local_38 < 5) {
        return;
    }
    sub_1414e77a0(&local_38);
    return;
}
