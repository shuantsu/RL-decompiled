/* class_1420138a8::vf12 @ 0x14140b510
 * name: class_1420138a8::vf12 (vtable); C name class_1420138a8__vf12
 * 310 bytes, 8 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140b521 (indirect)
 *   0x14140b54d (indirect)
 *   0x14140b5a6 (indirect)
 *   0x14140b5b2 (indirect)
 *   0x14140b5f4 class_142013918::class_142013918
 * tail calls:
 *   sub_1413627d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420138a8 (slot 12, overrides sub_1413627d0) [likely]
 * vtable slots:
 *   slot 12 of 0x1420138a8 vtable_1420138a8 [code]
 * interface:
 *   signature: i64@rax class_1420138a8__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420138a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_16, f0x44_32 */

struct s_14140b510_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140b510_1) == 32, "");

struct class_142013918; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141470cd0_2; /* likely: accessed elsewhere (types.h) */

// 0x14140b510 class_1420138a8__vf12 (310 bytes)
// likely: the result (heuristic)
struct class_142013918 *class_1420138a8__vf12(struct class_1420138a8 *this, struct s_14140b510_1 *a2)
{
    uint64_t v1, v4, v5, v6, v9;
    void *v2;
    struct class_142013918 *v3;
    struct s_14135f680_0 *v7;
    struct s_141470cd0_2 *v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((uint8_t)this->vt->vf11(this, a2) /* likely */ == 0) {
        return sub_1413627d0(this, a2);
    }
    v1 = a2->f0x8_64;
    v2 = (void *)(v1 != 0 ? v1 : *(uint64_u *)&g_14251f348);
    v3 = (struct class_142013918 *)VCALL(v2, 10)(v2, 104, 0) /* likely */;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = a2->f0x18_64;
    v5 = this->f0x20_64;
    if (v4 == 0) {
        v6 = a2->f0x10_64;
        v4 = v6 == 0 ? 0 : v6 + 16;
    }
    v7 = (struct s_14135f680_0 *)this->f0x38_64;
    v8 = (struct s_141470cd0_2 *)this->vt->vf5(this, shadow_0) /* likely */;
    v9 = this->vt->vf4(this) /* likely */;
    return (struct class_142013918 *)class_142013918__ctor(v3, v7, (uint32_t)v9, v8, this->f0x44_32, this->f0x40_16, a2->f0x0_32, v4, v5, this->f0x28_64, this->f0x30_64);
}
