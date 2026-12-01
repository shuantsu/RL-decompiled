/* sub_1413792e0 @ 0x1413792e0
 * 215 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137930b sub_141377d20
 *   0x14137931e (indirect)
 *   0x14137932e (indirect)
 *   0x141379353 sub_141377c00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413792e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct class_14200cb80; /* likely: a class, its layout is in types.h */

struct s_1413792e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141377c00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413792e0_0) == 208, "");

struct s_1413792e0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct class_3731 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413792e0_16) == 56, "");

struct s_141377c00_0; /* likely: accessed elsewhere (types.h) */

struct s_1413792e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413792e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413792e0_32) == 16, "");

struct s_1413792e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413792e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413792e0_33) == 72, "");

// 0x1413792e0 sub_1413792e0 (215 bytes)
// likely: the result (heuristic)
struct s_1413792e0_16 *sub_1413792e0(struct s_1413792e0_0 *a1, struct class_14200cb80 *a2)
{
    struct s_1413792e0_16 *v1;
    uint64_t v2, v3;
    void *v4;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_1413792e0_16 *)sub_141377d20((void *)a1 + 16, a2);
    if (v1 != NULL) {
        v2 = sub_141377c00(a1->f0xc8_64, v1, 0x80000000);
        v1->f0x8_64 = 1;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x10_64 = (uint64_t)a2;
        v1->f0x0_64 = v2;
        v1->f0x30_64 = 0;
        v1->f0x28_64 = 0;
        v3 = *(uint64_u *)(((uint64_t)v1 & 0xfffffffffffff000) + 24) + 64;
        v1->f0x28_64 = *(uint64_u *)v3;
        v1->f0x30_64 = v3;
        *(ptr_u *)(*(uint64_u *)v3 + 8) = (void *)v1 + 40;
        *(ptr_u *)v3 = (void *)v1 + 40;
        return v1;
    }
    a2->vt->vf4__purecall(a2) /* likely */;
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, a2) /* likely */;
    return NULL;
}
