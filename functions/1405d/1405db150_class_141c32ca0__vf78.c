/* class_141c32ca0::vf78 @ 0x1405db150
 * name: class_141c32ca0::vf78 (vtable); C name class_141c32ca0__vf78
 * 537 bytes, 17 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405db18b class_141c2fab0::vf78
 *   0x1405db1ab (indirect)
 *   0x1405db1bb (indirect)
 *   0x1405db291 (indirect)
 *   0x1405db2d8 (indirect)
 *   0x1405db2e4 (indirect)
 *   0x1405db2fe (indirect)
 *   0x1405db323 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c32ca0 (slot 78, overrides class_141c2fab0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c32ca0 vtable_141c32ca0 [code]
 * interface:
 *   signature: i64@rax class_141c32ca0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c32ca0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_8, f0xb0_32, f0xc0_64, f0xc8_32 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1405db150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db150_32) == 104, "");

struct s_1405db150_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[48];
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[64];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[11];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[352];
    uint64_t f0x268_64; /* struct s_1405db150_33 * */
    uint32_t f0x270_32;
    uint8_t _pad_0x274[4];
    uint64_t f0x278_64;
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db150_16) == 648, "");

struct s_1405db150_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[388];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[236];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[104];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db150_33) == 760, "");

// 0x1405db150 class_141c32ca0__vf78 (537 bytes)
// likely: the result (heuristic)
struct s_1405db150_16 *class_141c32ca0__vf78(struct class_141c32ca0 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_1405db150_32 *v1;
    uint64_t v2, v4, v6, v13;
    struct s_1405db150_16 *v3;
    uint32_t v5, v7, v9, v10, v11, v12, v16;
    struct s_1405db150_33 *v8, *v14, *v15;

    v1 = (struct s_1405db150_32 *)this->f0xa0_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = this->f0xa8_64;
    if (v2 == 0) {
        v2 = v1->f0x60_64;
        if (v2 == 0) {
            return NULL;
        }
    }
    v3 = (struct s_1405db150_16 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v3 == NULL) {
        return NULL;
    }
    VCALL(v3, 146)(v3, 0) /* likely */;
    VCALL(v3, 188)(v3) /* likely */;
    *(uint64_u *)(v3->f0x268_64 + 640) = v2;
    if (*(uint32_u *)&g_1423c1728 != 0) {
        v3->f0x278_64 = v2;
        v3->f0x280_64 = this->f0xa0_64;
    }
    *(uint64_u *)(v3->f0x268_64 + 752) = this->f0xa0_64;
    v4 = v3->f0x268_64 + 400;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = (((this->f0xb0_32 << 10) ^ v5) & 0x1000) ^ v5;
    v6 = v3->f0x268_64 + 400;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = (((this->f0xb0_32 << 15) ^ v7) & 0x40000) ^ v7;
    v8 = (struct s_1405db150_33 *)v3->f0x268_64;
    v9 = v8->f0x18c_32;
    v8->f0x18c_32 = (((this->f0xb0_32 << 17) ^ v9) & 0x200000) ^ v9;
    v3->f0xac_64 = this->f0xc0_64;
    v3->f0xb4_32 = this->f0xc8_32;
    VCALL(v3, 187)(v3, v8) /* likely */;
    v10 = v3->f0x104_32;
    if (((uint8_t)v10 & 1) != 0) {
        v11 = v10 & 0xfffffffe;
        v12 = v3->f0x78_32;
        v3->f0x104_32 = v11;
        if ((v12 != 0 || ((uint8_t)v11 & 2) != 0) && (v3->f0xf8_8 & 0x10) == 0) {
            v13 = v3->f0x10_64;
            if (!((v13 >> 61) & 1) && (v13 & 0x600) == 0) {
                VCALL(v3, 191)(v3, 0) /* likely */;
            }
        }
    }
    VCALL(v3, 144)(v3) /* likely */;
    v14 = (struct s_1405db150_33 *)v3->f0x268_64;
    VCALL(v14, 115)(v14, (void *)this + 180, 0) /* likely */;
    if ((this->f0xb0_8 & 1) != 0) {
        v15 = (struct s_1405db150_33 *)v3->f0x268_64;
        VCALL(v15, 121)(v15, 0) /* likely */;
    }
    v16 = v3->f0x270_32;
    v3->f0x270_32 = (((this->f0xb0_32 >> 1) ^ v16) & 1) ^ v16;
    return v3;
}
