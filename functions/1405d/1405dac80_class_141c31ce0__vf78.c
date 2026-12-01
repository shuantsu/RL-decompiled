/* class_141c31ce0::vf78 @ 0x1405dac80
 * name: class_141c31ce0::vf78 (vtable); C name class_141c31ce0__vf78
 * 435 bytes, 14 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dac8d class_141c2fab0::vf78
 *   0x1405dacbb (indirect)
 *   0x1405dacc7 (indirect)
 *   0x1405dad4a sub_1405c9200
 *   0x1405dadbc (indirect)
 *   0x1405dae03 (indirect)
 *   0x1405dae0f (indirect)
 *   0x1405dae22 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b14f0 g_1422b14f0 read 8
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c31ce0 (slot 78, overrides class_141c2fab0::vf78; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141c31ce0 vtable_141c31ce0 [code]
 *   slot 78 of 0x141c31f80 vtable_141c31f80 [code]
 * interface:
 *   signature: i64@rax class_141c31ce0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c31ce0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_32, f0xb4_32, f0xb8_8 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1405dac80_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[48];
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[20];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[43];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[7];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[352];
    uint64_t f0x268_64; /* struct s_1405dac80_32 * */
    uint8_t _pad_0x270[8];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dac80_16) == 640, "");

struct s_1405dac80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[244];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dac80_32) == 656, "");

// 0x1405dac80 class_141c31ce0__vf78 (435 bytes)
// likely: the result (heuristic)
struct s_1405dac80_16 *class_141c31ce0__vf78(struct class_141c31ce0 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_1405dac80_16 *v1;
    uint64_t v2, v12;
    uint32_t v3, v4, v6, v8, v9, v10, v11;
    struct s_1405dac80_32 *v5, *v7;
    void *v13;

    v1 = (struct s_1405dac80_16 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    if (this->f0xa0_64 == 0) {
        return v1;
    }
    VCALL(v1, 146)(v1, 0) /* likely */;
    VCALL(v1, 188)(v1) /* likely */;
    *(uint64_u *)(v1->f0x268_64 + 648) = this->f0xa0_64;
    if (*(uint32_u *)&g_1423c1728 != 0) {
        v1->f0x278_64 = this->f0xa0_64;
    }
    v2 = v1->f0x268_64 + 400;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = (((this->f0xb4_32 << 11) ^ v3) & 0x1000) ^ v3;
    v1->f0xac_64 = this->f0xa8_64;
    v1->f0xb4_32 = this->f0xb0_32;
    v1->f0xcc_8 = this->f0xb8_8;
    sub_1405c9200(v1);
    v4 = v1->f0x100_32;
    v5 = (struct s_1405dac80_32 *)v1->f0x268_64;
    v1->f0x100_32 = (((this->f0xb4_32 << 1) ^ v4) & 2) ^ v4;
    v6 = v5->f0x190_32;
    v5->f0x190_32 = (((this->f0xb4_32 << 15) ^ v6) & 0x40000) ^ v6;
    v7 = (struct s_1405dac80_32 *)v1->f0x268_64;
    v8 = v7->f0x18c_32;
    v7->f0x18c_32 = (((this->f0xb4_32 << 17) ^ v8) & 0x200000) ^ v8;
    VCALL(v1, 187)(v1, v7) /* likely */;
    v9 = v1->f0x104_32;
    if (((uint8_t)v9 & 1) != 0) {
        v10 = v9 & 0xfffffffe;
        v11 = v1->f0x78_32;
        v1->f0x104_32 = v10;
        if ((v11 != 0 || ((uint8_t)v10 & 2) != 0) && (v1->f0xf8_8 & 0x10) == 0) {
            v12 = v1->f0x10_64;
            if (!((v12 >> 61) & 1) && (v12 & 0x600) == 0) {
                VCALL(v1, 191)(v1, 0) /* likely */;
            }
        }
    }
    VCALL(v1, 144)(v1) /* likely */;
    v13 = *(ptr_u *)&g_1422b14f0;
    VCALL(v13, 13)(v13, v1) /* likely */;
    return v1;
}
