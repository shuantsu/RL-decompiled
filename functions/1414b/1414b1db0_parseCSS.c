/* parseCSS @ 0x1414b1db0
 * name: parseCSS (registration table, likely)
 * registered (likely) as "parseCSS" in the table at 0x1420176b0 (7 entries)
 * 332 bytes, 16 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b1dc9 (indirect)
 *   0x1414b1e02 sub_1414e77a0
 *   0x1414b1e61 sub_1414d64f0
 *   0x1414b1e7d sub_141533860
 *   0x1414b1e92 sub_141742150
 *   0x1414b1ea1 sub_1414e77a0
 *   0x1414b1eb6 sub_1413c5580
 *   0x1414b1ecb sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019470 "StyleSheet"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void parseCSS(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b1db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b1db0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b1db0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1db0_0) == 64, "");

struct s_1414b1db0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1db0_32) == 9, "");

struct s_1414b1db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1db0_33) == 52, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b1db0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1db0_34) == 36, "");

// 0x1414b1db0 parseCSS (332 bytes)
// likely: that there is no result (heuristic)
void parseCSS(struct s_1414b1db0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v8;
    struct s_1414b1db0_33 *v4;
    uint32_t v5, v10;
    struct s_1414d64f0_1 *v6;
    struct s_1414b1db0_34 *v7;
    struct s_1414b1db0_32 *v9, *v11;
    uint8_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 31) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */; return;
    }
    v2 = a1->f0x10_64;
    v3 = v2 == 0 ? 0 : v2 - 32;
    if (v3 == 0) {
        return;
    }
    if ((int32_t)a1->f0x38_32 > 0) {
        v4 = (struct s_1414b1db0_33 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1414d64f0_1 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        sub_1414d64f0(&local_28, v6);
        sub_141533860(&local_28, &shadow_0, a1->f0x30_64, 0xffffffff, 0);
        v7 = (struct s_1414b1db0_34 *)shadow_0;
        v8 = sub_141742150(v3 + 104, v7->f0x0_64, v7->f0x20_32);
        v9 = (struct s_1414b1db0_32 *)a1->f0x8_64;
        sub_1414e77a0(v9);
        v9->f0x0_8 = 2;
        v9->f0x8_8 = v8;
        v10 = v7->f0x18_32;
        v7->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v7);
        }
        if (local_28 >= 5) {
            sub_1414e77a0(&local_28);
            return;
        }
    } else {
        v11 = (struct s_1414b1db0_32 *)a1->f0x8_64;
        sub_1414e77a0(v11);
        v11->f0x0_8 = 2;
        v11->f0x8_8 = 0;
    }
    return;
}
