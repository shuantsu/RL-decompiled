/* class_141c1fbb0::vf260 @ 0x140753a50
 * name: class_141c1fbb0::vf260 (vtable); C name class_141c1fbb0__vf260
 * 193 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140753aaa (indirect)
 *   0x140753ae0 sub_1405b6be0
 *   0x140753aec sub_1405bad30
 *   0x140753afa sub_1403378d0
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d78 g_1424f7d78 read|write 8
 * class: class_141c1fbb0 (slot 260, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 260 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 260 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 260 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 260 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1fbb0__vf260(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1fbb0::vf94 at 0x14075a12d, through class_141c1fbb0::vf260
 */
struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x280_64, f0x53c_32, f0x540_32, f0x548_32 */

struct s_140753a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[416];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140753a50_32) == 436, "");

struct s_140753a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140753a50_33) == 1364, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140753a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[876];
    uint32_t f0x36c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140753a50_34) == 880, "");

// 0x140753a50 class_141c1fbb0__vf260 (193 bytes)
// likely: that there is no result (heuristic)
void class_141c1fbb0__vf260(struct class_141c1fbb0 *this)
{
    struct s_140753a50_32 *v1;
    float v2, v3, v4;
    struct s_1403378d0_0 *v5;

    v1 = (struct s_140753a50_32 *)this->f0x280_64;
    v2 = v1->f0x1a8_f32;
    if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
        v3 = v1->f0x1ac_f32;
        if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
            v4 = v1->f0x1b0_f32;
            if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) goto L_b7;
        }
    }
    VCALL(v1, 121)(v1, *(float_u *)(this->f0x130_64 + 1360) - this->f0x53c_f32) /* likely */;
L_b7:
    this->f0x53c_32 = *(uint32_u *)(this->f0x130_64 + 1360);
    this->f0x540_32 = 0;
    v5 = *(ptr_u *)&g_1424f7d78;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
        sub_1405bad30();
        v5 = *(ptr_u *)&g_1424f7d78;
    }
    this->f0x548_32 = *(uint32_u *)(sub_1403378d0(v5, 0) + 876);
    return;
}
