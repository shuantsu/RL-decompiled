/* sub_1403d8ef0 @ 0x1403d8ef0
 * 181 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d8f30 (indirect)
 *   0x1403d8f45 (indirect)
 *   0x1403d8f6d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1403d8ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b79018; /* likely: a class, its layout is in types.h */

struct s_1403d8ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d8ef0_0) == 192, "");

// 0x1403d8ef0 sub_1403d8ef0 (181 bytes)
// likely: the result (heuristic)
int8_t sub_1403d8ef0(struct s_1403d8ef0_0 *a1, struct class_141b79018 *a2)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;

    v1 = *(ptr_u *)(a1->f0xa0_64 + (((a1->f0xa8_64 - 1) & a1->f0xb0_64) << 3));
    v2 = (void *)a2 + 8;
    a2->vt->vf0_DumpTempAllocsToFile(v2, a2) /* likely */;
    v3 = *(ptr_u *)v1;
    a2->vt = (void *)v3;
    VTCALL(v3, 1)(v1 + 8, v2) /* likely */;
    v4 = *(ptr_u *)(a1->f0xa0_64 + (((a1->f0xa8_64 - 1) & a1->f0xb0_64) << 3));
    VCALL(v4, 0)(v4 + 8) /* likely */;
    v5 = a1->f0xb8_64;
    a1->f0xb8_64 = v5 - 1;
    if (v5 != 1) {
        a1->f0xb0_64 = a1->f0xb0_64 + 1;
    } else {
        a1->f0xb0_64 = 0;
    }
    return 1;
}
