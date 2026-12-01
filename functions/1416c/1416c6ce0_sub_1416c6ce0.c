/* sub_1416c6ce0 @ 0x1416c6ce0
 * 171 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c6d00 sub_1416c7ff0
 *   0x1416c6d32 sub_1416c7320
 *   0x1416c6d7e sub_1416c8a70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c6ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c6ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* struct s_1416c6ce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6ce0_0) == 688, "");

struct s_1416c7c00_1; /* likely: accessed elsewhere (types.h) */

struct s_1416c6ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6ce0_32) == 200, "");

struct s_1416c6ce0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6ce0_33) == 8, "");

// 0x1416c6ce0 sub_1416c6ce0 (171 bytes)
// likely: the result (heuristic)
void *sub_1416c6ce0(struct s_1416c6ce0_0 *a1, struct s_1416c7c00_1 *a2, uint64_t a3, void *a4)
{
    struct s_1416c6ce0_32 *v1;
    void *v2;
    struct s_1416c6ce0_33 *v3;

    v1 = (struct s_1416c6ce0_32 *)a1->f0x2a8_64;
    v2 = (void *)sub_1416c7ff0((void *)v1 + 160, a2, a3, a4);
    if (v2 == NULL) {
        return v2;
    }
    v3 = (struct s_1416c6ce0_33 *)sub_1416c7320(a1, (void *)v1 + 40, v2, 40);
    if (v3 == NULL) {
        return NULL;
    }
    if (v3->f0x0_64 == (uint64_t)v2) {
        v1->f0xc0_64 = v1->f0xb8_64;
        if ((uint32_t)sub_1416c8a70(a1, v3) == 0) {
            return NULL;
        }
    } else {
        v1->f0xb8_64 = v1->f0xc0_64;
    }
    return (void *)v3;
}
