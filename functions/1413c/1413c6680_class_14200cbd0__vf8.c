/* class_14200cbd0::vf8 @ 0x1413c6680
 * name: class_14200cbd0::vf8 (vtable); C name class_14200cbd0__vf8
 * 116 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c66a3 (indirect)
 *   0x1413c66bb class_14200cb80::class_14200cb80 (3)
 * tail calls:
 *   sub_1413792e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cbd0 g_14200cbd0 stored
 * class: class_14200cbd0 (slot 8, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x14200cbd0 vtable_14200cbd0 [code]
 *   slot 8 of 0x14200cc20 vtable_14200cc20 [code]
 * interface:
 *   signature: i64@rax class_14200cbd0__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cbd0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64 */

struct s_1413c6680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6680_1) == 8, "");

// 0x1413c6680 class_14200cbd0__vf8 (116 bytes)
// likely: the result (heuristic)
uint64_t class_14200cbd0__vf8(struct class_14200cbd0 *this, struct s_1413c6680_1 *a2)
{
    void *v1;
    struct class_14200cbd0 *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x0_64;
    v2 = (struct class_14200cbd0 *)VCALL(v1, 10)(v1, 160, 0) /* likely */;
    if (v2 != NULL) {
        shadow_0 = (uint64_t)this;
        class_14200cb80__ctor_3((struct class_14200cb80 *)v2, &shadow_0);
        v2->vt = (void *)&g_14200cbd0;
        v2->f0x98_64 = 0;
        v2->f0x90_64 = 0;
    }
    return sub_1413792e0(a2, v2);
}
