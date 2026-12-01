/* push @ 0x1414a89b0
 * name: push (registration table, likely)
 * registered (likely) as "push" in the table at 0x1420181e0 (13 entries)
 * 255 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a89c9 (indirect)
 *   0x1414a8a57 sub_141517050
 *   0x1414a8a7d sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201903c "Array"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void push(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a89b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a89b0_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a89b0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a89b0_0) == 64, "");

struct s_1414a89b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a89b0_32) == 52, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a89b0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a89b0_33) == 12, "");

// 0x1414a89b0 push (255 bytes)
// likely: that there is no result (heuristic)
void push(struct s_1414a89b0_0 *a1)
{
    void *v1, *v2, *v3;
    int32_t v4, v8;
    struct s_1414a89b0_32 *v5;
    uint32_t v6, v10;
    struct s_1414d64f0_1 *v7;
    struct s_1414a89b0_33 *v9;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 7) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    *(uint8_t *)(v3 + 148) = 0;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v4 = 0;
        do {
            v5 = (struct s_1414a89b0_32 *)a1->f0x30_64;
            v6 = a1->f0x3c_32 - v4;
            if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
                v7 = NULL;
            } else {
                v7 = (struct s_1414d64f0_1 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
            }
            sub_141517050(v3, v7);
            v8 = v4 + 1;
            v4 = v8;
        } while (v4 < (int32_t)a1->f0x38_32);
    }
    v9 = (struct s_1414a89b0_33 *)a1->f0x8_64;
    v10 = *(uint64_u *)(v3 + 120);
    if (v9->f0x0_8 >= 5) {
        sub_1414e77a0(v9);
    }
    v9->f0x8_32 = v10;
    v9->f0x0_8 = 4;
    return;
}
