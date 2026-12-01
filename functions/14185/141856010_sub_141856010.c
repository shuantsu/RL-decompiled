/* sub_141856010 @ 0x141856010
 * 133 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141856050 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142090558 g_142090558 stored
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141856010(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418554e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141856010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141856010_0) == 76, "");

struct class_142090558; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x50_64 */

// 0x141856010 sub_141856010 (133 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141856010(struct s_141856010_0 *a1)
{
    void *v1, *v2;
    struct class_142090558 *v3;

    a1->f0x48_32 = a1->f0x48_32 + 1;
    if ((uint32_t)((a1->f0x38_64 - a1->f0x30_64) >> 3) != 0) {
        v1 = *(ptr_u *)(a1->f0x38_64 - 8);
        a1->f0x38_64 = a1->f0x38_64 - 8;
        return v1;
    }
    v2 = *(ptr_u *)&g_1425578d0;
    v3 = (struct class_142090558 *)VCALL(v2, 2)(v2, 88, 0) /* likely */;
    if (v3 == NULL) {
        return NULL;
    }
    v3->vt = (void *)&g_142090558;
    v3->f0x8_64 = 0;
    v3->f0x10_64 = 0;
    v3->f0x18_64 = 0;
    v3->f0x20_64 = 0;
    v3->f0x28_64 = 0;
    v3->f0x30_64 = 0;
    v3->f0x50_64 = (uint64_t)a1;
    return (void *)v3;
}
