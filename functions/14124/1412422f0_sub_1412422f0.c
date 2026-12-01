/* sub_1412422f0 @ 0x1412422f0
 * 177 bytes, 15 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141242300 __chkstk
 *   0x14124230a sub_141241e80
 *   0x14124233b sub_1411ec470
 *   0x141242365 sub_1411ec6d0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412422f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1412422f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412422f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412422f0_32) == 16, "");

struct s_1412422f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec6d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412422f0_33) == 16, "");

struct s_1411ec6d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412422f0 sub_1412422f0 (177 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1412422f0(struct s_1411ec620_0 *a1, uint64_t a2, void *a3)
{
    struct s_1412422f0_32 *v1;
    struct s_1412422f0_33 *v2;
    uint32_t v3;
    void *v4;
    struct s_1411ec6d0_0 *v5;
    uint64_t v6, v7;

    __chkstk();
    v1 = (struct s_1412422f0_32 *)sub_141241e80(a1, a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1412422f0_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x0_32;
    if (v3 == 0 && v2->f0x8_64 != 0) {
        return NULL;
    }
    if (v3 == 1) {
        v4 = (void *)v2->f0x8_64;
        if (v4 != NULL) {
            return v4;
        }
    }
    v5 = (struct s_1411ec6d0_0 *)sub_1411ec470();
    if (v5 == NULL) {
        return NULL;
    }
    if ((uint32_t)a2 == 1) {
        v6 = (uint64_t)sub_141242590;
        sub_1411ec6d0(v5, v6);
    } else if ((uint32_t)a2 == 2) {
        v7 = (uint64_t)sub_1412425b0;
        sub_1411ec6d0(v5, v7);
    }
    *(uint32_u *)v1->f0x8_64 = 1;
    *(ptr_u *)(v1->f0x8_64 + 8) = v5;
    return (void *)v5;
}
