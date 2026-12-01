/* class_141cdf598::vf176 @ 0x14099cc00
 * name: class_141cdf598::vf176 (vtable); C name class_141cdf598__vf176
 * 145 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099cc26 (indirect)
 *   0x14099cc4c sub_140979080
 *   0x14099cc5c (indirect)
 *   0x14099cc66 sub_140978fa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 176, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 176 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 176 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 176 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 176 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 176 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 176 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 176 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 176 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i64@rax class_141cdf598__vf176(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h */

struct s_14099cc00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099cc00_1) == 12, "");

struct s_140979080_1; /* likely: accessed elsewhere (types.h) */

struct s_140979080_0; /* likely: accessed elsewhere (types.h) */

struct s_140978fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14099cc00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099cc00_32) == 12, "");

// 0x14099cc00 class_141cdf598__vf176 (145 bytes)
// likely: the result (heuristic)
struct s_14099cc00_1 *class_141cdf598__vf176(struct class_141cdf598 *this, struct s_14099cc00_1 *a2, struct s_140979080_1 *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_14099cc00_32 *v4;
    uint32_t v5;
    uint8_t local_38[12];
    uint8_t local_2c[12];
    uint8_t local_20[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    shadow_0 = 0;
    v2 = (void *)((struct class_141cdf598_vtbl *)v1)->vf141(this, 0) /* likely */;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    if (v2 != NULL) {
        v3 = *(uint64_u *)(*(uint64_u *)v2 + 616);
        v4 = (struct s_14099cc00_32 *)sub_140978fa0(local_20, ((fn_t)v3)(v2, local_2c, sub_140979080(local_38, a3)) /* likely */);
        v5 = v4->f0x8_32;
        a2->f0x0_64 = v4->f0x0_64;
        a2->f0x8_32 = v5;
    }
    return a2;
}
