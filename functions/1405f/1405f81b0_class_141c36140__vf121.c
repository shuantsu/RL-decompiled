/* class_141c36140::vf121 @ 0x1405f81b0
 * name: class_141c36140::vf121 (vtable); C name class_141c36140__vf121
 * 359 bytes, 15 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f8218 (indirect)
 *   0x1405f8266 sub_1408e0400
 *   0x1405f82ab (indirect)
 *   0x1405f82e3 sub_1403a9c70
 *   0x1405f82f6 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1424fc118 g_1424fc118 read 8
 * class: class_141c36140 (slot 121, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 121 of 0x141c36140 vtable_141c36140 [code]
 *   slot 121 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 121 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 121 of 0x141e79150 vtable_141e79150 [code]
 *   slot 121 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf121(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xb0_64, f0xb8_32, f0x13c_8, f0x13c_32 */

struct s_1405f81b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[148];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f81b0_32) == 160, "");

struct s_1405f81b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405f81b0_35 * */
    uint8_t _pad_0x98[1036];
    uint32_t f0x4a4_32;
    uint8_t _pad_0x4a8[32];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f81b0_33) == 1228, "");

struct s_1405f81b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f81b0_34) == 160, "");

struct s_1405f81b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f81b0_35) == 8, "");

// 0x1405f81b0 class_141c36140__vf121 (359 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf121(struct class_141c36140 *this, uint128_t a2, uint128_t a3)
{
    uint64_t v1, v8, v10;
    int32_t v2, v4;
    struct s_1405f81b0_32 *v3;
    struct s_1405f81b0_33 *v5, *v7;
    struct s_1405f81b0_35 *v6, *v9;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    if ((int32_t)this->f0xb8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0xb0_64);
            if (v3->f0x9c_32 != *(uint32_u *)(this->f0x88_64 + 1224)) {
                VCALL(v3, 121)(v3, this, a2, a3) /* likely */;
                *(uint32_u *)(*(uint64_u *)(v1 + this->f0xb0_64) + 156) = *(uint32_u *)(this->f0x88_64 + 1224);
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0xb8_32);
    }
    if ((this->f0x13c_32 & 0x100) != 0) {
        v5 = (struct s_1405f81b0_33 *)this->f0x88_64;
        if (v5->f0x4a4_32 == 0) {
            sub_1408e0400(v5, 1);
        }
    }
    if ((this->f0x13c_8 & 4) == 0) {
        return;
    }
    v6 = *(ptr_u *)(this->f0x88_64 + 144);
    if (v6 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1724 == 0) {
        VCALL(v6, 208)(v6, this, a2, a3) /* likely */;
    }
    v7 = (struct s_1405f81b0_33 *)this->f0x88_64;
    v8 = *(uint64_u *)&g_1424fc118;
    local_38 = (uint64_t)this;
    local_30 = a2;
    v9 = (struct s_1405f81b0_35 *)v7->f0x90_64;
    local_2c = a3;
    v10 = *(uint64_u *)(v9->f0x0_64 + 536);
    ((fn_t)v10)(v9, sub_1403a9c70(v9, v8, 0), &local_38, 0) /* likely */;
    return;
}
