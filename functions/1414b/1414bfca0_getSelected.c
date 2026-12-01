/* getSelected @ 0x1414bfca0
 * name: getSelected (registration table, likely)
 * registered (likely) as "getSelected" in the table at 0x142018420 (10 entries)
 * 339 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bfcb9 (indirect)
 *   0x1414bfd39 sub_141533e10
 *   0x1414bfd86 sub_141533e10
 *   0x1414bfd91 sub_141409220
 *   0x1414bfda7 sub_141409b50
 *   0x1414bfdb6 sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420194b8 "TextSnapshot"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void getSelected(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bfca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bfca0_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bfca0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfca0_0) == 64, "");

struct s_1414bfca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfca0_32) == 52, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bfca0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfca0_33) == 9, "");

// 0x1414bfca0 getSelected (339 bytes)
// likely: that there is no result (heuristic)
void getSelected(struct s_1414bfca0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v8, v12;
    struct s_1414bfca0_32 *v4, *v9;
    uint32_t v5, v7, v10;
    struct s_141533e10_0 *v6;
    struct s_141533e10_0 *v11;
    struct s_1414bfca0_33 *v13;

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
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414bfca0_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v7 = (uint32_t)sub_141533e10(v6, v4);
    if ((int32_t)a1->f0x38_32 < 2) {
        v8 = sub_141409220(v3 + 104);
    } else {
        v9 = (struct s_1414bfca0_32 *)a1->f0x30_64;
        v10 = a1->f0x3c_32 - 1;
        if (v10 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
            v11 = NULL;
        } else {
            v11 = (struct s_141533e10_0 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
        }
        v8 = sub_141533e10(v11, v9);
    }
    if ((uint32_t)v8 <= v7) {
        v8 = v7 + 1;
    }
    v12 = sub_141409b50(v3 + 104, v7, (uint32_t)v8);
    v13 = (struct s_1414bfca0_33 *)a1->f0x8_64;
    sub_1414e77a0(v13);
    v13->f0x0_8 = 2;
    v13->f0x8_8 = v12;
    return;
}
