/* class_14200cf18::vf8 @ 0x1413e0a70
 * name: class_14200cf18::vf8 (vtable); C name class_14200cf18__vf8
 * 90 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e0a93 (indirect)
 *   0x1413e0aab class_14200cf18::class_14200cf18
 * tail calls:
 *   sub_1413792e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf18 (slot 8, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 8 of 0x14200cf18 vtable_14200cf18 [code]
 * interface:
 *   signature: i64@rax class_14200cf18__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf18; /* likely: a class, its layout is in types.h */

struct s_1413e0a70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0a70_1) == 8, "");

// 0x1413e0a70 class_14200cf18__vf8 (90 bytes)
// likely: the result (heuristic)
uint64_t class_14200cf18__vf8(struct class_14200cf18 *this, struct s_1413e0a70_1 *a2)
{
    void *v1;
    struct class_14200cf18 *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x0_64;
    v2 = (struct class_14200cf18 *)VCALL(v1, 10)(v1, 160, 0) /* likely */;
    if (v2 != NULL) {
        shadow_0 = (uint64_t)this;
        class_14200cf18__ctor(v2, &shadow_0);
    }
    return sub_1413792e0(a2, v2);
}
