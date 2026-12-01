/* class_141f1dac0::vf13 @ 0x14104cc60
 * name: class_141f1dac0::vf13 (vtable); C name class_141f1dac0__vf13
 * 484 bytes, 11 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104cd09 sub_141009270
 *   0x14104cd26 sub_140fbbf60
 *   0x14104cd2e sub_14104c9f0
 *   0x14104cd78 (indirect)
 *   0x14104cd96 (indirect)
 *   0x14104cdb5 sub_141004500
 *   0x14104cdce sub_14100eec0
 * tail calls:
 *   sub_14100fc70
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518cf8 g_142518cf8 read|write 8
 * class: class_141f1dac0 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141f1dac0 vtable_141f1dac0 [code]
 * interface:
 *   signature: void class_141f1dac0__vf13(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r12, r13, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xe8_64, f0xf8_32, f0x100_32, f0x104_64, f0x10c_64, f0x114_32, f0x128_16, f0x12a_8, f0x12b_8, f0x154_32, f0x1b0_64, f0x1b8_64, f0x1f0_8, f0x208_64 */

struct s_14104cc60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104cc60_32) == 8, "");

struct s_14104cc60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct class_3479 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104cc60_33) == 528, "");

// 0x14104cc60 class_141f1dac0__vf13 (484 bytes)
// likely: that there is no result (heuristic)
void class_141f1dac0__vf13(struct class_141f1dac0 *this)
{
    void *v1, *v2, *v3, *v8;
    uint8_t v4, v6, v7;
    struct s_14104cc60_32 *v5, *v9;
    struct s_14104cc60_33 *v10;
    uint64_t v11;
    uint64_t local_48;
    uint16_t local_40;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = (void *)this + 136;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)((void *)this + 152) = 0;
    v2 = (void *)this + 320;
    *(uint128_u *)((void *)this + 168) = 0;
    v3 = (void *)this + 8;
    *(uint128_u *)((void *)this + 184) = 0;
    *(uint128_u *)((void *)this + 200) = 0;
    *(uint128_u *)((void *)this + 216) = 0;
    this->f0xe8_64 = 0;
    v4 = this->f0x12b_8;
    this->f0xf8_32 = 0;
    this->f0x104_64 = 0;
    this->f0x10c_64 = 0;
    this->f0x12a_8 = 0;
    this->f0x12b_8 = v4 & 0xf8;
    this->f0x114_32 = 0;
    this->f0x128_16 = 0;
    this->f0x100_32 = 0x3f800000;
    sub_141009270(this->f0x1b8_64, v3, v2, this->f0x1b0_64);
    v5 = (struct s_14104cc60_32 *)this->f0x1b8_64;
    this->f0x154_32 = 0x42ca0000;
    sub_140fbbf60(v5, v1, v3);
    sub_14104c9f0(this);
    v6 = this->f0x1f0_8;
    if ((v6 & 4) == 0) {
        v7 = v6;
    } else {
        v8 = (void *)(uint64_t)this->vt;
        local_48 = 0;
        local_40 = 0xff00;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        local_1c = 1;
        local_18 = 0;
        ((struct class_141f1dac0_vtbl *)v8)->vf12(this, &local_48, 1) /* likely */;
        v9 = (struct s_14104cc60_32 *)this->f0x1b8_64;
        VCALL(v9, 39)(v9, &local_48, (void *)this + 120, 0, 1) /* likely */;
        sub_141004500(this->f0x1b8_64, v3, v2, (void *)this + 360);
        v7 = this->f0x1f0_8 & 0xfb;
    }
    this->f0x1f0_8 = v7 | 3;
    if ((uint8_t)sub_14100eec0(this) == 0) {
        sub_14100fc70(this); return;
    }
    if (this->f0x208_64 != 0) {
        sub_14100fc70(this); return;
    }
    if (this->f0x70_64 != 0) {
        sub_14100fc70(this); return;
    }
    v10 = *(ptr_u *)&g_142518cf8;
    if ((void *)v10 == this) {
        sub_14100fc70(this); return;
    }
    if (v10 != NULL) {
        v10->f0x208_64 = (uint64_t)this;
        v11 = *(uint64_u *)&g_142518cf8;
        if (v11 != 0) {
            this->f0x70_64 = v11;
            *(ptr_u *)&g_142518cf8 = this;
            sub_14100fc70(this); return;
        }
    }
    *(ptr_u *)&g_142518cf8 = this;
    this->f0x70_64 = 0;
    sub_14100fc70(this); return;
}
