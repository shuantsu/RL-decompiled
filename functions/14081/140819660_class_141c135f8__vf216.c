/* class_141c135f8::vf216 @ 0x140819660
 * name: class_141c135f8::vf216 (vtable); C name class_141c135f8__vf216
 * 732 bytes, 21 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140819674 sub_14080b080
 *   0x14081968b (indirect)
 *   0x14081974d sub_1403a6150
 *   0x14081975c (indirect)
 *   0x140819805 sub_14073d160
 *   0x14081986a sub_140730370
 *   0x1408198bd sub_140730370
 *   0x14081991f sub_1408070f0
 * tail calls:
 *   sub_1405e1590
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141ca2ed0 u"Human"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c135f8 (slot 216, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 216 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 216 of 0x141c16648 vtable_141c16648 [code]
 *   slot 216 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 216 of 0x141c17450 vtable_141c17450 [code]
 *   slot 216 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 216 of 0x141c18250 vtable_141c18250 [code]
 *   slot 216 of 0x141c18950 vtable_141c18950 [code]
 *   slot 216 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 216 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 216 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: void class_141c135f8__vf216(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c135f8::vf95 at 0x140812c2f, through class_141c135f8::vf216
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0x340_64, f0x360_64, f0x368_64 */

struct s_140819660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819660_32) == 8, "");

struct s_140819660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819660_33) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140819660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819660_34) == 400, "");

struct s_140819660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819660_35) == 400, "");

// 0x140819660 class_141c135f8__vf216 (732 bytes)
// likely: that there is no result (heuristic)
void class_141c135f8__vf216(struct class_141c135f8 *this)
{
    void *v1, *v3;
    uint64_t v2, v4;
    float v5, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19;
    struct s_140819660_33 *v6;
    struct s_140737860_0 *v9;
    uint32_t v12;
    struct s_14094c290_0 *v13;
    struct s_140819660_34 *v20;
    struct s_140819660_35 *v21;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_38;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)sub_14080b080();
    if (v1 == NULL) {
        sub_1408070f0();
        sub_1405e1590(this, 0, 0); return;
    }
    if ((uint32_t)this->vt->vf215(this) /* likely */ == 0) {
        sub_1408070f0();
        sub_1405e1590(this, 0, 0); return;
    }
    if (this->f0x360_64 == 0 && this->f0x368_64 == 0) {
        sub_1408070f0();
        sub_1405e1590(this, 0, 0); return;
    }
    *(uint128_u *)local_98 = 0;
    v2 = this->f0x90_64;
    local_b0 = this->f0x98_32;
    v3 = *(ptr_u *)v1;
    *(uint64_u *)local_b8 = v2;
    *(uint128_u *)local_a8 = 0;
    local_88 = 0;
    v4 = *(uint64_u *)(v3 + 2088);
    local_80 = 0x3f800000;
    local_7c = 0xffffffff;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0xffffffff;
    local_44 = 0;
    ((fn_t)v4)(v1, &local_38, *(uint64_u *)sub_1403a6150(shadow_1, u"Human", 0)) /* likely */;
    v5 = as_f32(local_38);
    v6 = (struct s_140819660_33 *)this->f0x340_64;
    local_c8 = as_u32(v5);
    local_c4 = as_u32(v5);
    local_c0 = 0x3f800000;
    v7 = v6->f0x25c_f32;
    if (v5 > v7) {
        local_c8 = as_u32(v7);
        local_c4 = v6->f0x25c_32;
    }
    v8 = v6->f0x258_f32 * 4.0f;
    v9 = *(ptr_u *)&g_1424ffc98;
    v10 = this->f0x94_f32 - 0.0f;
    local_d8 = as_u32(this->f0x90_f32 - 0.0f);
    v11 = this->f0x98_f32 - v8;
    local_d4 = as_u32(v10);
    local_d0 = as_u32(v11);
    sub_14073d160(v9, local_a8, this, &local_d8, (void *)this + 144, 8415, &local_c8, 0);
    if (*(uint64_u *)&local_a8[8] == 0) {
        v12 = 1;
    } else {
        v13 = *(ptr_u *)&g_1424ffc98;
        v14 = *(float_u *)&local_98[4] + 0.0f;
        v15 = *(float_u *)(this->f0x340_64 + 600) - 2.0f;
        local_d8 = as_u32(*(float_u *)local_98 + 0.0f);
        local_d4 = as_u32(v14);
        local_d0 = as_u32(v15 + *(float_u *)&local_98[8]);
        sub_140730370(v13, this, &local_d8, 0, 1, 1);
        v16 = this->f0x90_f32;
        v17 = *(float_u *)local_b8;
        if (f32_unordered(v16, v17)) {
            v12 = 0;
        } else if (f32_lessgreater(v16, v17)) {
            v12 = 0;
        } else {
            v18 = this->f0x94_f32;
            v19 = *(float_u *)&local_b8[4];
            if (f32_unordered(v18, v19)) {
                v12 = 0;
            } else if (f32_lessgreater(v18, v19)) {
                v12 = 0;
            } else if (as_f32(local_b0) >= this->f0x98_f32) {
                v12 = 1;
            } else {
                v12 = 0;
            }
        }
        sub_140730370(*(uint64_u *)&g_1424ffc98, this, local_b8, 0, 1, 1);
    }
    v20 = (struct s_140819660_34 *)this->f0x360_64;
    if (v20 != NULL) {
        v20->f0x18c_32 = v20->f0x18c_32 & 0xffffffef;
        v20->f0x18c_32 = v20->f0x18c_32 | ((v12 ^ 1) << 4);
    }
    v21 = (struct s_140819660_35 *)this->f0x368_64;
    if (v21 != NULL) {
        v21->f0x18c_32 = v21->f0x18c_32 & 0xffffffef;
        v21->f0x18c_32 = v21->f0x18c_32 | (v12 << 4);
    }
    sub_1408070f0();
    sub_1405e1590(this, 0, 0); return;
}
