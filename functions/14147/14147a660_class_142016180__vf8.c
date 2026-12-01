/* class_142016180::vf8 @ 0x14147a660
 * name: class_142016180::vf8 (vtable); C name class_142016180__vf8
 * 90 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147a683 (indirect)
 *   0x14147a69b class_142016180::class_142016180 (2)
 * tail calls:
 *   sub_1413792e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016180 (slot 8, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 8 of 0x142016180 vtable_142016180 [code]
 * interface:
 *   signature: i64@rax class_142016180__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016180; /* likely: a class, its layout is in types.h */

struct s_14147a660_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147a660_1) == 8, "");

// 0x14147a660 class_142016180__vf8 (90 bytes)
// likely: the result (heuristic)
uint64_t class_142016180__vf8(struct class_142016180 *this, struct s_14147a660_1 *a2)
{
    void *v1;
    struct class_142016180 *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x0_64;
    v2 = (struct class_142016180 *)VCALL(v1, 10)(v1, 176, 0) /* likely */;
    if (v2 != NULL) {
        shadow_0 = (uint64_t)this;
        class_142016180__ctor_2(v2, &shadow_0);
    }
    return sub_1413792e0(a2, v2);
}
