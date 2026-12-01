/* class_141c21520::vf214 @ 0x140759980
 * name: class_141c21520::vf214 (vtable); C name class_141c21520__vf214
 * 179 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140759998 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c21520 (slot 214, introduced; also inherited by 16 classes)
 * vtable slots:
 *   slot 214 of 0x141c21520 vtable_141c21520 [code]
 *   slot 214 of 0x141c21be0 vtable_141c21be0 [code]
 *   slot 214 of 0x141c222a0 vtable_141c222a0 [code]
 *   slot 214 of 0x141c22960 vtable_141c22960 [code]
 *   slot 214 of 0x141c23020 vtable_141c23020 [code]
 *   slot 214 of 0x141c236e0 vtable_141c236e0 [code]
 *   slot 214 of 0x141c23da0 vtable_141c23da0 [code]
 *   slot 214 of 0x141c24460 vtable_141c24460 [code]
 *   slot 214 of 0x141c24b20 vtable_141c24b20 [code]
 *   slot 214 of 0x141c251e0 vtable_141c251e0 [code]
 *   slot 214 of 0x141c258a0 vtable_141c258a0 [code]
 *   slot 214 of 0x141c25f60 vtable_141c25f60 [code]
 *   slot 214 of 0x141c26620 vtable_141c26620 [code]
 *   slot 214 of 0x141c26ce0 vtable_141c26ce0 [code]
 *   slot 214 of 0x141c273a0 vtable_141c273a0 [code]
 *   slot 214 of 0x141c27a60 vtable_141c27a60 [code]
 * interface:
 *   signature: void class_141c21520__vf214(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c21520; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_140759980_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[344];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[12];
    uint32_t f0x170_32;
    uint8_t f0x174_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759980_32) == 373, "");

// 0x140759980 class_141c21520__vf214 (179 bytes)
// likely: that there is no result (heuristic)
void class_141c21520__vf214(struct class_141c21520 *this)
{
    struct s_140759980_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (struct s_140759980_32 *)this->f0x268_64;
    VCALL(v1, 6)(v1, 1) /* likely */;
    *(uint8_t *)(this->f0x268_64 + 372) = 3;
    v2 = this->f0x268_64 + 352;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 2;
    v3 = this->f0x268_64 + 352;
    *(uint32_u *)v3 = *(uint32_u *)v3 | 4;
    v4 = this->f0x268_64 + 352;
    *(uint32_u *)v4 = *(uint32_u *)v4 | 8;
    v5 = this->f0x268_64 + 352;
    *(uint32_u *)v5 = *(uint32_u *)v5 & 0xfffffdff;
    v6 = this->f0x268_64 + 352;
    *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffffbff;
    v7 = this->f0x268_64 + 368;
    *(uint32_u *)v7 = *(uint32_u *)v7 & 1;
    v8 = this->f0x268_64 + 368;
    *(uint32_u *)v8 = *(uint32_u *)v8 | 2;
    v9 = this->f0x268_64 + 368;
    *(uint32_u *)v9 = *(uint32_u *)v9 | 4;
    v10 = this->f0x268_64 + 368;
    *(uint32_u *)v10 = *(uint32_u *)v10 | 8;
    return;
}
