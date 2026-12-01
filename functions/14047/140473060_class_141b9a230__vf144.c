/* class_141b9a230::vf144 @ 0x140473060
 * name: class_141b9a230::vf144 (vtable); C name class_141b9a230__vf144
 * 293 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140473072 sub_14038f5c0
 *   0x14047309c class_141be4af0::class_141be4af0
 *   0x140473129 sub_1405b79a0
 *   0x140473135 sub_1405bb570
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141b9d2a0 g_141b9d2a0 stored
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * class: class_141b9a230 (slot 144, overrides class_141b98540::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141b9a230 vtable_141b9a230 [code]
 * interface:
 *   signature: i64@rax class_141b9a230__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9a230; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x258_32, f0x260_64, f0x268_32, f0x26c_32, f0x270_32 */

struct class_141b9d2a0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf8_64, f0x100_32, f0x104_32, f0x108_32 */

struct s_140473060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140473060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473060_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140473060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140473060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473060_33) == 136, "");

// 0x140473060 class_141b9a230__vf144 (293 bytes)
// likely: the result (heuristic)
struct class_141b9d2a0 *class_141b9a230__vf144(struct class_141b9a230 *this)
{
    struct class_141b9d2a0 *v1;
    uint32_t v2, v3;
    struct s_140473060_32 *v4;
    void *v5;
    struct s_140473060_33 *v6;

    v1 = (struct class_141b9d2a0 *)sub_14038f5c0(272) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141be4af0__ctor((struct class_141be4af0 *)v1, this, 0);
    v1->vt = (void *)&g_141b9d2a0;
    v1->f0xf0_32 = this->f0x258_32;
    v1->f0xf8_64 = this->f0x260_64;
    v1->f0x100_32 = this->f0x268_32;
    v1->f0x104_32 = this->f0x26c_32;
    v2 = v1->f0x108_32;
    v3 = ((v2 ^ this->f0x270_32) & 1) ^ v2;
    v1->f0x108_32 = v3;
    v1->f0x108_32 = ((v3 ^ this->f0x270_32) & 2) ^ v3;
    v4 = (struct s_140473060_32 *)this->f0x90_64;
    if (v4 == NULL) {
        v1->f0xe8_64 = (uint64_t)v4;
        return v1;
    }
    v5 = *(ptr_u *)&g_1424f7d70;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
        sub_1405bb570();
        v5 = *(ptr_u *)&g_1424f7d70;
        if (v5 == NULL) {
            v1->f0xe8_64 = (uint64_t)v4;
            return v1;
        }
    }
    v6 = (struct s_140473060_33 *)v4->f0x50_64;
    while (v6 != NULL) {
        if (v6 == v5) {
            v1->f0xe8_64 = (uint64_t)v4;
            return v1;
        }
        v6 = (struct s_140473060_33 *)v6->f0x80_64;
    }
    v4 = NULL;
    v1->f0xe8_64 = (uint64_t)v4;
    return v1;
}
