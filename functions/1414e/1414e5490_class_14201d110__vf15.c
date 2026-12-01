/* class_14201d110::vf15 @ 0x1414e5490
 * name: class_14201d110::vf15 (vtable); C name class_14201d110__vf15
 * 161 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e54b7 (indirect)
 *   0x1414e54c8 class_14201a758::class_14201a758 (7)
 *   0x1414e54f6 sub_1414fd840
 *   0x1414e5509 sub_14152f950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201cf28 g_14201cf28 stored
 *   0x14201cf70 g_14201cf70 stored
 * class: class_14201d110 (slot 15, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 15 of 0x14201d110 vtable_14201d110 [code]
 * interface:
 *   signature: i64@rax class_14201d110__vf15(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e5490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e5490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5490_1) == 240, "");

struct s_1414e5490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5490_32) == 56, "");

struct class_14201cf28; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414e5490 class_14201d110__vf15 (161 bytes)
// likely: the result (heuristic)
struct class_14201cf28 *class_14201d110__vf15(uint64_t a1, struct s_1414e5490_1 *a2)
{
    void *v1;
    struct class_14201cf28 *v2;

    v1 = *(ptr_u *)(a2->f0xe8_64 + 48);
    v2 = (struct class_14201cf28 *)VCALL(v1, 10)(v1, 112, 0) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    class_14201a758__ctor_7((struct class_14201a758 *)v2, a2);
    v2->vt = (void *)&g_14201cf28;
    v2->f0x20_64 = (uint64_t)&g_14201cf70;
    v2->f0x68_64 = 0;
    sub_14152f950((struct class_14201a6b0 *)&v2->f0x20_64, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 11));
    return v2;
}
