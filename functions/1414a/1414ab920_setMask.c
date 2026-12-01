/* setMask @ 0x1414ab920
 * name: setMask (registration table, likely)
 * registered (likely) as "setMask" in the table at 0x142017830 (20 entries)
 * 291 bytes, 17 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ab939 sub_1414e77a0
 *   0x1414ab95f (indirect)
 *   0x1414aba0b sub_141532bf0
 *   0x1414aba2e sub_1413ce6e0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void setMask(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ab920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ab920_32 * */
    uint64_t f0x10_64; /* struct s_1414ab920_33 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ab920_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab920_0) == 64, "");

struct s_1414ab920_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab920_32) == 1, "");

struct s_1414ab920_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1413ce6e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab920_33) == 32, "");

struct s_1414ab920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1413ce6e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab920_34) == 232, "");

struct s_1413ce6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141532bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ab920_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab920_35) == 108, "");

// 0x1414ab920 setMask (291 bytes)
// likely: that there is no result (heuristic)
void setMask(struct s_1414ab920_0 *a1)
{
    struct s_1414ab920_32 *v1;
    struct s_1414ab920_33 *v2;
    struct s_1413ce6e0_0 *v3;
    struct s_1414ab920_34 *v4;
    uint32_t v5;
    uint64_t v6;
    struct s_1414ab920_35 *v7, *v9;
    struct s_141532bf0_0 *v8;

    v1 = (struct s_1414ab920_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414ab920_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 2) {
            v3 = NULL;
        } else {
            v3 = (struct s_1413ce6e0_0 *)v2->f0x18_64;
        }
    } else {
        v3 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v3 == NULL || (int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414ab920_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = 0;
    } else {
        v6 = ((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3));
    }
    if (*(uint8_t *)v6 == 1) {
        v7 = NULL;
        sub_1413ce6e0(v3, v7);
        return;
    }
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v8 = NULL;
    } else {
        v8 = (struct s_141532bf0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v9 = (struct s_1414ab920_35 *)sub_141532bf0(v8, v4);
    if (v9 != NULL) {
        v7 = ((uint8_t)(v9->f0x6a_16 >> 10) & 1) != 0 ? v9 : NULL;
        sub_1413ce6e0(v3, v7);
        return;
    }
    v7 = NULL;
    sub_1413ce6e0(v3, v7);
    return;
}
