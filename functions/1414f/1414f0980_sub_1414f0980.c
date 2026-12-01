/* sub_1414f0980 @ 0x1414f0980
 * 192 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f09b9 sub_1413cda30
 *   0x1414f09f8 sub_141533860
 *   0x1414f0a08 sub_1414f06f0
 *   0x1414f0a1b sub_1413c5580
 *   0x1414f0a33 sub_14150d4a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021180 "Invalid movie clip path; neither string nor object"
 * interface:
 *   signature: i64@rax sub_1414f0980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414f0980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414f0980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0980_0) == 232, "");

struct s_1414f0980_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0980_1) == 16, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f0980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f0980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0980_32) == 40, "");

struct s_1414f0980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0980_33) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f0980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0980_34) == 107, "");

struct s_1414f0980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0980_35) == 28, "");

// 0x1414f0980 sub_1414f0980 (192 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1414f0980(struct s_1414f0980_0 *a1, struct s_1414f0980_1 *a2)
{
    uint8_t v1;
    void *v2;
    struct s_1414f0980_35 *v3;
    uint32_t v4;
    struct s_1413cda30_0 *v5;
    struct s_1414f0980_34 *v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x0_8;
    if (v1 != 7) {
        if (v1 == 5) {
            sub_141533860(a2, &shadow_1, a1, 0xffffffff, 0);
            v2 = (void *)sub_1414f06f0(a1, &shadow_1, 0);
            v3 = (struct s_1414f0980_35 *)shadow_1;
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 == 1) {
                sub_1413c5580(v3);
            }
            return v2;
        }
        sub_14150d4a0(a1, "Invalid movie clip path; neither string nor object") /* likely */;
    } else if (a1 != NULL) {
        v5 = (struct s_1413cda30_0 *)a2->f0x8_64;
        if (v5 != NULL) {
            v6 = (struct s_1414f0980_34 *)sub_1413cda30(v5, *(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 32) + 16));
            if (v6 != NULL) {
                return v6->f0x6a_8 >> 7 != 0 ? (void *)v6 : NULL;
            }
        }
    }
    return NULL;
}
