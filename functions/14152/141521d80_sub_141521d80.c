/* sub_141521d80 @ 0x141521d80
 * 202 bytes, 18 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141521dc8 sub_14151f780
 *   0x141521dff sub_14151f780
 *   0x141521e32 sub_14151f780
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141521d80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141521d80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521d80_1) == 28, "");

struct s_141521d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141521d80_33 * */
    uint8_t _pad_0x38[48];
    uint64_t f0x68_64; /* struct s_141521d80_1 * */
    uint64_t f0x70_64; /* struct s_141521d80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521d80_0) == 120, "");

struct s_141521d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521d80_32) == 28, "");

struct s_141521d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521d80_33) == 28, "");

// 0x141521d80 sub_141521d80 (202 bytes)
// likely: that there is no result (heuristic)
void sub_141521d80(struct s_141521d80_0 *a1, struct s_141521d80_1 *a2)
{
    struct s_141521d80_1 *v1, *v5;
    struct s_141521d80_32 *v2;
    uint32_t v3, v6, v8;
    bool v4;
    struct s_141521d80_33 *v7;

    if ((uint64_t)a2 == a1->f0x68_64) {
        return;
    }
    v1 = (struct s_141521d80_1 *)a1->f0x68_64;
    if (v1 != NULL) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    v2 = (struct s_141521d80_32 *)a1->f0x70_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if ((v3 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v3 - 1;
            sub_14151f780(v2);
        }
    }
    a1->f0x70_64 = a1->f0x68_64;
    v4 = a2 == NULL;
    if (!v4) {
        a2->f0x18_32 = (a2->f0x18_32 + 1) & 0x8fffffff;
    }
    v5 = (struct s_141521d80_1 *)a1->f0x68_64;
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    a1->f0x68_64 = (uint64_t)a2;
    if (!v4) {
        a2->f0x18_32 = (a2->f0x18_32 + 1) & 0x8fffffff;
    }
    v7 = (struct s_141521d80_33 *)a1->f0x30_64;
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        if ((v8 & 0x3ffffff) != 0) {
            v7->f0x18_32 = v8 - 1;
            sub_14151f780(v7);
        }
    }
    a1->f0x30_64 = a1->f0x68_64;
    return;
}
