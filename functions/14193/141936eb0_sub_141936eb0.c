/* sub_141936eb0 @ 0x141936eb0
 * 159 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141936edb sub_14194cdb0
 *   0x141936eed (indirect)
 *   0x141936f04 sub_14194ce50
 * tail calls:
 *   sub_1419395c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141936eb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141936eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[8];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141936eb0_0) == 289, "");

struct class_1420a4020; /* likely: a class, its layout is in types.h */

// 0x141936eb0 sub_141936eb0 (159 bytes)
// likely: that there is no result (heuristic)
void sub_141936eb0(struct s_141936eb0_0 *a1, struct class_1420a4020 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (a1->f0x120_8 != 0) {
        sub_14194cdb0((void *)a1 + 272);
        a1->f0x120_8 = 0;
    }
    v1 = (uint32_t)a2->vt->vf37(a2) /* likely */;
    v2 = v1 & 0x3ffff;
    sub_14194ce50((void *)a1 + 272, v2);
    v3 = a1->f0x110_64 + ((uint64_t)v2 >> 5 << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | shl32(1, (uint8_t)(v1 & 0x1f));
    sub_1419395c0((void *)a1 + 144, a2); return;
}
