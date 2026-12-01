/* sub_1414d8d40 @ 0x1414d8d40
 * 167 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d8d81 sub_14151f780
 *   0x1414d8daa sub_1413ca3e0
 *   0x1414d8dbc (indirect)
 *   0x1414d8dcf sub_1414e0210
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414d8d40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d8d40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d8d40_33 * */
    uint64_t f0x8_64; /* struct s_1414d8d40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8d40_0) == 16, "");

struct s_1414d8d40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d8d40_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8d40_1) == 16, "");

struct s_1414d8d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8d40_32) == 28, "");

struct s_1414d8d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8d40_33) == 28, "");

struct s_1414d8d40_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8d40_34) == 4, "");

// 0x1414d8d40 sub_1414d8d40 (167 bytes)
// likely: the result (heuristic)
struct s_1414d8d40_0 *sub_1414d8d40(struct s_1414d8d40_0 *a1, struct s_1414d8d40_1 *a2)
{
    struct s_1414d8d40_32 *v1;
    struct s_1414d8d40_33 *v2;
    uint32_t v3;
    void *v4, *v6;
    struct s_1414d8d40_34 *v5;

    v1 = (struct s_1414d8d40_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    v2 = (struct s_1414d8d40_33 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if ((v3 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v3 - 1;
            sub_14151f780(v2);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    v4 = (void *)a2->f0x8_64;
    if (v4 != NULL) {
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    }
    v5 = (struct s_1414d8d40_34 *)a1->f0x8_64;
    if (v5 != NULL) {
        v5->f0x0_32 = v5->f0x0_32 - 1;
        if ((int32_t)v5->f0x0_32 <= 0) {
            sub_1413ca3e0(v5);
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v5) /* likely */;
        }
    }
    a1->f0x8_64 = a2->f0x8_64;
    sub_1414e0210((void *)a1 + 16, (void *)a2 + 16);
    return a1;
}
