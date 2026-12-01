/* class_141a60bd8::vf3 @ 0x14027cba0
 * name: class_141a60bd8::vf3 (vtable); C name class_141a60bd8__vf3
 * 170 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027cbb9 (indirect)
 * tail calls:
 *   sub_1402c4290
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423afe18 g_1423afe18 read|write 4
 * class: class_141a60bd8 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141a60bd8 vtable_141a60bd8 [code]
 * interface:
 *   signature: void class_141a60bd8__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027cba0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1132];
    uint32_t f0x474_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cba0_1) == 1144, "");

struct class_141a60bd8; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x20_64, f0x70_64 */

struct s_14027cba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1140];
    uint32_t f0x474_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cba0_32) == 1144, "");

struct s_14027cba0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14027cba0_1 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cba0_33) == 32, "");

// 0x14027cba0 class_141a60bd8__vf3 (170 bytes)
// likely: that there is no result (heuristic)
void class_141a60bd8__vf3(struct class_141a60bd8 *this, struct s_14027cba0_1 *a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6, v8;
    struct s_14027cba0_33 *v7;

    *(uint32_u *)&g_1423afe18 = *(uint32_u *)&g_1423afe18 - 1;
    this->vt->vf4__purecall(this, a2) /* likely */;
    v1 = (void *)this->f0x20_64;
    v2 = a2->f0x474_32;
    v3 = (int64_t)v2 << 3;
    v4 = v3 + (uint64_t)v1;
    v5 = *(uint64_u *)v4;
    v6 = ((int64_t)(int32_t)this->f0x14_32 << 3) - 8;
    *(uint64_u *)v4 = *(uint64_u *)(v1 + v6);
    *(uint64_u *)(v6 + this->f0x20_64) = v5;
    *(uint32_u *)(*(uint64_u *)(this->f0x20_64 + v3) + 1140) = v2;
    this->f0x14_32 = this->f0x14_32 - 1;
    v7 = (struct s_14027cba0_33 *)this->f0x70_64;
    v8 = v7->f0x18_64;
    if ((uint64_t)a2 < v8 || (uint64_t)a2 >= (int32_t)(v7->f0x4_32 * v7->f0x0_32) + v8) {
        sub_1402c4290(a2); return;
    }
    a2->f0x0_64 = v7->f0x10_64;
    v7->f0x8_32 = v7->f0x8_32 + 1;
    v7->f0x10_64 = (uint64_t)a2;
    return;
}
