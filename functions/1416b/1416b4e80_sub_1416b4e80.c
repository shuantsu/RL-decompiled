/* sub_1416b4e80 @ 0x1416b4e80
 * 132 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b4e97 (indirect)
 *   0x1416b4eaf (indirect)
 *   0x1416b4ed5 (indirect)
 *   0x1416b4ef6 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416b4e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416b4e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct class_4463 * */
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[72];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b4e80_0) == 216, "");

struct class_14205a480; /* likely: a class, its layout is in types.h */

// 0x1416b4e80 sub_1416b4e80 (132 bytes)
// likely: that there is no result (heuristic)
void sub_1416b4e80(struct s_1416b4e80_0 *a1, void *a2)
{
    struct class_14205a480 *v1, *v2;
    uint32_t v3, v6;
    void *v4, *v5, *v7;

    v1 = (struct class_14205a480 *)a1->f0x78_64;
    v1->vt->vf18(v1) /* likely */;
    v2 = (struct class_14205a480 *)a1->f0x78_64;
    v2->vt->vf16(v2, (*(uint64_u *)a2 & 0xfffffffffffffffc) + 12) /* likely */;
    v3 = a1->f0x88_32;
    if (v3 != 0x1000000 && (v3 & 0xf00000) == 0) {
        VCALL(a1, 10)(a1, a1->f0xd4_32) /* likely */;
    }
    v4 = (void *)(*(uint64_u *)a2 & 0xfffffffffffffffc);
    v5 = v4 + 8;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 - 1;
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v4) /* likely */;
    }
    return;
}
