/* class_142012b48::vf12 @ 0x1413f9e20
 * name: class_142012b48::vf12 (vtable); C name class_142012b48__vf12
 * 306 bytes, 8 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f9e31 (indirect)
 *   0x1413f9e62 (indirect)
 *   0x1413f9ebb (indirect)
 *   0x1413f9ec7 (indirect)
 *   0x1413f9ee9 class_142016050::class_142016050
 * tail calls:
 *   sub_1413627d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012a78 g_142012a78 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012b48 (slot 12, overrides sub_1413627d0) [likely]
 * vtable slots:
 *   slot 12 of 0x142012b48 vtable_142012b48 [code]
 * interface:
 *   signature: i64@rax class_142012b48__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012b48; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_1413f9e20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9e20_1) == 32, "");

struct class_142012a78; /* likely: a class, its layout is in types.h */

struct s_141470cd0_2; /* likely: accessed elsewhere (types.h) */

// 0x1413f9e20 class_142012b48__vf12 (306 bytes)
// likely: the result (heuristic)
struct class_142012a78 *class_142012b48__vf12(struct class_142012b48 *this, struct s_1413f9e20_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    void *v2;
    struct class_142012a78 *v3;
    uint32_t v8;
    struct s_141470cd0_2 *v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((uint8_t)this->vt->vf11(this, a2) /* likely */ == 0) {
        return sub_1413627d0(this, a2);
    }
    v1 = a2->f0x8_64;
    v2 = (void *)(v1 != 0 ? v1 : *(uint64_u *)&g_14251f348);
    v3 = (struct class_142012a78 *)VCALL(v2, 10)(v2, 88, 0) /* likely */;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = a2->f0x18_64;
    v5 = this->f0x20_64;
    if (v4 == 0) {
        v6 = a2->f0x10_64;
        v4 = v6 == 0 ? 0 : v6 + 16;
    }
    v7 = this->f0x28_64;
    v8 = a2->f0x0_32;
    v9 = (struct s_141470cd0_2 *)this->vt->vf5(this, shadow_0) /* likely */;
    v10 = this->vt->vf4(this) /* likely */;
    class_142016050__ctor((struct class_142016050 *)v3, (uint32_t)v10, v9, v8, v4, v5, v7, 0);
    v3->vt = (void *)&g_142012a78;
    return v3;
}
