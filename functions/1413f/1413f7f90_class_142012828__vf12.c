/* class_142012828::vf12 @ 0x1413f7f90
 * name: class_142012828::vf12 (vtable); C name class_142012828__vf12
 * 440 bytes, 15 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f7fa1 (indirect)
 *   0x1413f7fee (indirect)
 *   0x1413f8032 (indirect)
 *   0x1413f803e (indirect)
 *   0x1413f8071 class_142012700::class_142012700
 *   0x1413f8090 (indirect)
 *   0x1413f80c7 (indirect)
 *   0x1413f80d3 (indirect)
 *   0x1413f8105 class_142012700::class_142012700 (2)
 * tail calls:
 *   sub_1413627d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012828 (slot 12, overrides sub_1413627d0) [likely]
 * vtable slots:
 *   slot 12 of 0x142012828 vtable_142012828 [code]
 * interface:
 *   signature: i64@rax class_142012828__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012828; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64, f0x40_64, f0x48_8 */

struct s_1413f7f90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f7f90_1) == 32, "");

struct class_142012700; /* likely: a class, its layout is in types.h */

struct s_1413f7ac0_1; /* likely: accessed elsewhere (types.h) */

struct s_141470cd0_2; /* likely: accessed elsewhere (types.h) */

// 0x1413f7f90 class_142012828__vf12 (440 bytes)
// likely: the result (heuristic)
uint64_t class_142012828__vf12(struct class_142012828 *this, struct s_1413f7f90_1 *a2)
{
    uint64_t v1, v2, v5, v6, v7, v9, v13, v14, v15, v18;
    void *v3, *v11;
    struct class_142012700 *v4;
    struct s_141470cd0_2 *v8;
    struct class_142012700 *v10, *v12;
    struct s_1413f7ac0_1 *v16;
    struct s_141470cd0_2 *v17;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((uint8_t)this->vt->vf11(this, a2) /* likely */ == 0) {
        return sub_1413627d0(this, a2);
    }
    v1 = a2->f0x8_64;
    v2 = *(uint64_u *)&g_14251f348;
    if (this->f0x40_64 == 0) {
        v3 = (void *)(v1 != 0 ? v1 : v2);
        v4 = (struct class_142012700 *)VCALL(v3, 10)(v3, 96, 0) /* likely */;
        if (v4 != NULL) {
            v5 = a2->f0x18_64;
            v6 = this->f0x20_64;
            if (v5 == 0) {
                v7 = a2->f0x10_64;
                v5 = v7 == 0 ? 0 : v7 + 16;
            }
            v8 = (struct s_141470cd0_2 *)this->vt->vf5(this, shadow_0) /* likely */;
            v9 = this->vt->vf4(this) /* likely */;
            v10 = (struct class_142012700 *)class_142012700__ctor_2(v4, (uint32_t)v9, v8, a2->f0x0_32, v5, v6, this->f0x28_64, this->f0x30_64, this->f0x48_8);
            return (uint64_t)v10;
        }
    } else {
        v11 = (void *)(v1 != 0 ? v1 : v2);
        v12 = (struct class_142012700 *)VCALL(v11, 10)(v11, 96, 0) /* likely */;
        if (v12 != NULL) {
            v13 = a2->f0x18_64;
            v14 = this->f0x20_64;
            if (v13 == 0) {
                v15 = a2->f0x10_64;
                v13 = v15 == 0 ? 0 : v15 + 16;
            }
            v16 = (struct s_1413f7ac0_1 *)this->f0x40_64;
            v17 = (struct s_141470cd0_2 *)this->vt->vf5(this, shadow_0) /* likely */;
            v18 = this->vt->vf4(this) /* likely */;
            v10 = (struct class_142012700 *)class_142012700__ctor(v12, v16, (uint32_t)v18, v17, a2->f0x0_32, v13, v14, this->f0x28_64, this->f0x30_64);
            return (uint64_t)v10;
        }
    }
    return 0;
}
