/* class_142012d88::vf3 @ 0x1413ff200
 * name: class_142012d88::vf3 (vtable); C name class_142012d88__vf3
 * 136 bytes, 4 blocks, 35 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_142012d88 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142012d88 vtable_142012d88 [code]
 * interface:
 *   signature: v128@xmm0 class_142012d88__vf3(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012d88; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32, f0xa4_32 */

struct s_1413ff200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff200_32) == 40, "");

// 0x1413ff200 class_142012d88__vf3 (136 bytes)
// likely: the result (heuristic)
uint128_t class_142012d88__vf3(struct class_142012d88 *this, uint64_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;

    if ((uint16_t)a2 == 0xffff || (uint32_t)a2 >= this->f0x78_32) {
        return this->vt->vf21(this) /* likely */;
    }
    v1 = this->f0x7c_32 + (a2 << 3);
    v2 = v1 + 2;
    v3 = v1 + 3;
    v4 = *(ptr_u *)(this->f0x70_64 + 32);
    return (uint128_t)as_u32((float)(int64_t)(uint64_t)(*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)v2 >> 12 << 3)) + (v2 & 0xfff)) | (uint32_t)(int16_t)(*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)v3 >> 12 << 3)) + (v3 & 0xfff)) << 8)) * 1024.0f / (float)(int64_t)(uint64_t)this->f0xa4_32);
}
