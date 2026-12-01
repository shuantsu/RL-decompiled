/* class_141d39978::vf42 @ 0x140ad9b40
 * name: class_141d39978::vf42 (vtable); C name class_141d39978__vf42
 * 497 bytes, 9 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad9b5f sub_140afae90
 *   0x140ad9b70 (indirect)
 *   0x140ad9b84 sub_14038f5c0
 *   0x140ad9b9d class_141d39090::class_141d39090
 *   0x140ad9bb3 class_141d39080::class_141d39080
 *   0x140ad9cf7 (indirect)
 *   0x140ad9d0c (indirect)
 *   0x140ad9d15 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39088 g_141d39088 stored
 *   0x141d39128 g_141d39128 stored
 * class: class_141d39978 (slot 42, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 42 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: i64@rax class_141d39978__vf42(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x218_64 */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad9b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ab9220_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad9b40_32) == 112, "");

struct class_141d39128; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_64, f0x1c0_32, f0x1c8_32 */

struct s_140ab9220_1; /* likely: accessed elsewhere (types.h) */

struct s_140ad9b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[7];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad9b40_33) == 152, "");

// 0x140ad9b40 class_141d39978__vf42 (497 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_141d39978__vf42(struct class_141d39978 *this, uint32_t a2)
{
    struct s_140ad9b40_32 *v1;
    struct class_141d39128 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11;
    float v10;
    uint64_t v12;
    void *v13;

    v1 = (struct s_140ad9b40_32 *)sub_140afae90(this->f0x8_64, 0);
    if ((uint32_t)this->vt->vf41(this, v1) /* likely */ == 0) {
        return 0;
    }
    v2 = (struct class_141d39128 *)sub_14038f5c0(464) /* likely */;
    if (v2 != NULL) {
        class_141d39090__ctor((struct class_141d39090 *)v2, v1->f0x68_64);
        v2->vt = (void *)&g_141d39128;
        class_141d39080__ctor((struct class_141d39080 *)&v2->f0xe0_64);
        v2->f0xe0_64 = (uint64_t)&g_141d39088;
        v2->f0x1c0_32 = 0;
    }
    v3 = v2->f0xcc_32;
    v4 = (((*(uint32_u *)(this->f0x218_64 + 128) >> 2) ^ v3) & 1) ^ v3;
    v2->f0xcc_32 = v4;
    v5 = (((*(uint32_u *)(this->f0x218_64 + 128) >> 5) ^ v4) & 2) ^ v4;
    v2->f0xcc_32 = v5;
    v6 = (((*(uint32_u *)(this->f0x218_64 + 128) >> 5) ^ v5) & 4) ^ v5;
    v2->f0xcc_32 = v6;
    v7 = (((*(uint32_u *)(this->f0x218_64 + 128) >> 5) ^ v6) & 8) ^ v6;
    v2->f0xcc_32 = v7;
    v8 = (((*(uint32_u *)(this->f0x218_64 + 128) >> 5) ^ v7) & 0x10) ^ v7;
    v2->f0xcc_32 = v8;
    v2->f0xd0_32 = *(uint32_u *)(this->f0x218_64 + 144);
    v2->f0xd4_32 = *(uint32_u *)(this->f0x218_64 + 148);
    v9 = v2->f0x1c8_32;
    v2->f0x1c8_32 = ((*(uint8_t *)(this->f0x218_64 + 132) ^ v9) & 3) ^ v9;
    v10 = *(float_u *)(this->f0x218_64 + 140);
    v2->f0xd8_f32 = v10;
    v11 = !(v10 > 0.0f) ? v8 & 0xffffffdf : v8 | 0x20;
    v2->f0xcc_32 = v11;
    v12 = this->vt->vf55(this, (void *)v2 + 224, v11) /* likely */;
    v13 = (void *)(uint64_t)v2->vt;
    if ((uint32_t)v12 != 0) {
        ((struct class_141d39128_vtbl *)v13)->vf15(v2, a2) /* likely */;
        return (uint64_t)v2;
    }
    ((struct class_141d39128_vtbl *)v13)->vf0_deleting_dtor(v2, 1) /* likely */;
    return 0;
}
