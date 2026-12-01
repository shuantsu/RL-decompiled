/* class_141d39b60::vf42 @ 0x140ad98e0
 * name: class_141d39b60::vf42 (vtable); C name class_141d39b60__vf42
 * 426 bytes, 9 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbb80
 * calls:
 *   0x140ad98ff sub_140afae90
 *   0x140ad9910 (indirect)
 *   0x140ad9924 sub_14038f5c0
 *   0x140ad993d class_141d39090::class_141d39090
 *   0x140ad9953 class_141d39080::class_141d39080
 *   0x140ad9a50 (indirect)
 *   0x140ad9a65 (indirect)
 *   0x140ad9a6e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d391c0 g_141d391c0 stored
 * class: class_141d39b60 (slot 42, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 42 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i64@rax class_141d39b60__vf42(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x218_64, f0x2fc_32 */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad98e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ab9220_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad98e0_32) == 112, "");

struct class_141d391c0; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0x1c0_32 */

struct s_140ab9220_1; /* likely: accessed elsewhere (types.h) */

struct s_140ad98e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad98e0_33) == 140, "");

// 0x140ad98e0 class_141d39b60__vf42 (426 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_141d39b60__vf42(struct class_141d39b60 *this, uint32_t a2)
{
    struct s_140ad98e0_32 *v1;
    struct class_141d391c0 *v2;
    uint32_t v3, v4, v5, v6, v7, v8;
    float v9;
    uint64_t v10;
    void *v11;

    v1 = (struct s_140ad98e0_32 *)sub_140afae90(this->f0x8_64, 0);
    if ((uint32_t)this->vt->vf41(this, v1) /* likely */ == 0) {
        return 0;
    }
    v2 = (struct class_141d391c0 *)sub_14038f5c0(456) /* likely */;
    if (v2 != NULL) {
        class_141d39090__ctor((struct class_141d39090 *)v2, v1->f0x68_64);
        v2->vt = (void *)&g_141d391c0;
        class_141d39080__ctor((struct class_141d39080 *)((uint64_t)v2 + 224));
    }
    v3 = v2->f0xcc_32;
    v4 = (((*(uint32_u *)(this->f0x218_64 + 124) >> 1) ^ v3) & 1) ^ v3;
    v2->f0xcc_32 = v4;
    v5 = (((*(uint32_u *)(this->f0x218_64 + 124) >> 3) ^ v4) & 2) ^ v4;
    v2->f0xcc_32 = v5;
    v6 = (((*(uint32_u *)(this->f0x218_64 + 124) >> 3) ^ v5) & 4) ^ v5;
    v2->f0xcc_32 = v6;
    v7 = (((*(uint32_u *)(this->f0x218_64 + 124) >> 3) ^ v6) & 8) ^ v6;
    v2->f0xcc_32 = v7;
    v8 = (((*(uint32_u *)(this->f0x218_64 + 124) >> 3) ^ v7) & 0x10) ^ v7;
    v2->f0xcc_32 = v8;
    v2->f0xd0_32 = *(uint32_u *)(this->f0x218_64 + 132);
    v2->f0xd4_32 = *(uint32_u *)(this->f0x218_64 + 136);
    v9 = *(float_u *)(this->f0x218_64 + 128);
    v2->f0xd8_f32 = v9;
    v2->f0x1c0_32 = this->f0x2fc_32;
    v2->f0xcc_32 = !(v9 > 0.0f) ? v8 & 0xffffffdf : v8 | 0x20;
    v10 = this->vt->vf55(this, (void *)v2 + 224) /* likely */;
    v11 = (void *)(uint64_t)v2->vt;
    if ((uint32_t)v10 != 0) {
        ((struct class_141d391c0_vtbl *)v11)->vf15(v2, a2) /* likely */;
        return (uint64_t)v2;
    }
    ((struct class_141d391c0_vtbl *)v11)->vf0_deleting_dtor(v2, 1) /* likely */;
    return 0;
}
