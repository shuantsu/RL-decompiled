/* sub_141743010 @ 0x141743010
 * 54 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743028 (indirect)
 * tail calls:
 *   class_142070cd0::class_142070cd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141743010(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141743010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743010_0) == 120, "");

struct class_142070cd0; /* likely: a class, its layout is in types.h */

// 0x141743010 sub_141743010 (54 bytes)
// likely: the result (heuristic)
struct class_142070cd0 *sub_141743010(struct s_141743010_0 *a1)
{
    void *v1;
    struct class_142070cd0 *v2;

    v1 = (void *)a1->f0x70_64;
    v2 = (struct class_142070cd0 *)VCALL(v1, 10)(v1, 144, 0) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    return class_142070cd0__ctor(v2, a1);
}
