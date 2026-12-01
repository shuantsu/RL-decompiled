/* class_141ee8690::vf79 @ 0x140f5c300
 * name: class_141ee8690::vf79 (vtable); C name class_141ee8690__vf79
 * 384 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5c30e sub_140f49110
 *   0x140f5c318 sub_1403378d0
 *   0x140f5c352 sub_1403a9c70
 *   0x140f5c363 (indirect)
 *   0x140f5c378 sub_140828cb0
 *   0x140f5c384 sub_140829170
 *   0x140f5c392 sub_1403378d0
 *   0x140f5c3cc sub_1403a9c70
 *   0x140f5c3dd (indirect)
 *   0x140f5c3f2 sub_140828cb0
 *   0x140f5c3fe sub_140829170
 *   0x140f5c40c sub_1403378d0
 *   0x140f5c446 sub_1403a9c70
 *   0x140f5c457 (indirect)
 *   0x140f5c459 sub_140f06bc0
 *   0x140f5c46e sub_140ebe0a0
 * tail calls:
 *   class_141ee8180::vf79
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424feba0 g_1424feba0 read|write 8
 *   0x142516470 g_142516470 read 8
 * class: class_141ee8690 (slot 79, overrides class_141ee8180::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ee8690 vtable_141ee8690 [code]
 * interface:
 *   signature: void class_141ee8690__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee8690; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32, f0xcc_32, f0xd0_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5c300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3040];
    uint32_t f0xbe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c300_32) == 3044, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f5c300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c300_33) == 140, "");

struct s_140f5c300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c300_34) == 136, "");

// 0x140f5c300 class_141ee8690__vf79 (384 bytes)
// likely: that there is no result (heuristic)
void class_141ee8690__vf79(struct class_141ee8690 *this)
{
    float v1, v2, v6, v7, v10, v11;
    void *v3;
    uint64_t v4, v8, v12;
    struct s_1403378d0_0 *v5;
    struct s_1403378d0_0 *v9;

    v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(sub_1403378d0(sub_140f49110(), 0) + 3040)));
    v2 = this->f0xc8_f32;
    if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
        v3 = (void *)(uint64_t)this->vt;
        this->f0xc8_f32 = v1;
        v4 = *(uint64_u *)(v3 + 536);
        ((fn_t)v4)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516470, 0), 0, 0) /* likely */;
    }
    v5 = *(ptr_u *)&g_1424feba0;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424feba0 = sub_140828cb0(u"Engine");
        sub_140829170();
        v5 = *(ptr_u *)&g_1424feba0;
    }
    v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(sub_1403378d0(v5, 0) + 136)));
    v7 = this->f0xcc_f32;
    if (f32_unordered(v6, v7) || f32_lessgreater(v6, v7)) {
        this->f0xcc_f32 = v6;
        v8 = (uint64_t)this->vt->vf67;
        ((fn_t)v8)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516470, 0), 0, 0) /* likely */;
    }
    v9 = *(ptr_u *)&g_1424feba0;
    if (v9 == NULL) {
        *(uint64_u *)&g_1424feba0 = sub_140828cb0(u"Engine");
        sub_140829170();
        v9 = *(ptr_u *)&g_1424feba0;
    }
    v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(sub_1403378d0(v9, 0) + 132)));
    v11 = this->f0xd0_f32;
    if (f32_unordered(v10, v11) || f32_lessgreater(v10, v11)) {
        this->f0xd0_f32 = v10;
        v12 = (uint64_t)this->vt->vf67;
        ((fn_t)v12)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516470, 0), 0, 0) /* likely */;
    }
    if (sub_140f06bc0() == 0) {
        sub_140ebe0a0(this, 0.0);
    }
    class_141ee8180__vf79((struct class_141ee8180 *)this); return;
}
