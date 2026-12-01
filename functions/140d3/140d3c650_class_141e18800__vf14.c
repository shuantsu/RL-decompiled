/* class_141e18800::vf14 @ 0x140d3c650
 * name: class_141e18800::vf14 (vtable); C name class_141e18800__vf14
 * 484 bytes, 16 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3c69c ordinal_8 (import)
 *   0x140d3c6d2 ordinal_9 (import)
 *   0x140d3c710 memmove (import)
 *   0x140d3c724 sub_1402d7bd0
 *   0x140d3c74b sub_140324c10
 *   0x140d3c793 (indirect)
 *   0x140d3c7c3 sub_140d49f40
 *   0x140d3c7d9 ordinal_8 (import)
 *   0x140d3c813 ordinal_9 (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ac70 g_14250ac70 write 4
 *   0x14250ddc8 g_14250ddc8 read 8
 * class: class_141e18800 (slot 14, overrides sub_14028edf0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 14 of 0x141e18800 vtable_141e18800 [code]
 *   slot 14 of 0x141e18988 vtable_141e18988 [code]
 * interface:
 *   signature: i32@rax class_141e18800__vf14(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18800; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x2c_32, f0x40_64 */

struct s_140d3c650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3c650_32) == 16, "");

struct s_140d3c650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3c650_33) == 16, "");

// 0x140d3c650 class_141e18800__vf14 (484 bytes)
// likely: the result (heuristic)
int32_t class_141e18800__vf14(struct class_141e18800 *this, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3, v6, v12;
    uint64_t v4, v5, v9, v10, v13, v14, v15;
    struct s_140d3c650_33 *v7;
    uint16_t v8;
    struct s_140d3c650_32 *v11;
    uint8_t local_28[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        *(uint32_u *)a4 = 0;
        return 0;
    }
    if ((int32_t)this->f0x28_32 < 1) {
        *(uint32_u *)&local_28[4] = *(uint32_u *)&local_28[4] & 0xff0fffff;
        *(uint8_t *)&local_28[7] = 0;
        *(uint32_u *)&local_28[4] = *(uint32_u *)&local_28[4] & 0xfff00000;
        *(uint32_u *)local_28 = 0;
        shadow_0 = 0;
        if ((uint8_t)VCALL(v1, 2)(v1, a2, a3, &shadow_0, local_28, 0) /* likely */ == 0) {
            *(uint32_u *)&g_14250ac70 = 0x2733;
            *(uint32_u *)a4 = 0;
            return 0;
        }
        v2 = *(ptr_u *)&g_14250ddc8;
        if (v2 != NULL) {
            sub_140d49f40(v2, *(uint64_u *)local_28);
        }
        v3 = shadow_0;
        v4 = *(uint32_u *)local_28;
        *(uint32_u *)&g_14250ac70 = 0;
        *(uint32_u *)a4 = v3;
        v5 = ((fn_t)*(uint64_u *)&g_141a4be38)(v4) /* likely */;
        v6 = *(uint32_u *)&local_28[4];
        v7 = (struct s_140d3c650_33 *)a5;
        v7->f0x4_32 = v5;
        v8 = (uint16_t)((int32_t)v6 >> 24) & 0xff;
        v7->f0x2_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)(((((uint16_t)(v6 >> 20) & 0xf) | ((uint16_t)v6 << 4)) << 8) | v8), v8) /* likely */;
        v7->f0x8_64 = *(uint64_u *)local_28;
        return 1;
    }
    v9 = *(uint64_u *)this->f0x20_64;
    v10 = ((fn_t)*(uint64_u *)&g_141a4be38)((uint32_t)v9) /* likely */;
    v11 = (struct s_140d3c650_32 *)a5;
    v11->f0x4_32 = v10;
    v11->f0x2_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)(((((uint16_t)((uint32_t)(v9 >> 32) >> 20) & 0xf) | ((uint16_t)(v9 >> 32) << 4)) << 8) | ((uint16_t)((int32_t)(uint32_t)(v9 >> 32) >> 24) & 0xff))) /* likely */;
    v11->f0x8_64 = v9;
    *(uint32_u *)&g_14250ac70 = 0x2746;
    *(uint32_u *)a4 = 0;
    v12 = this->f0x28_32;
    if (v12 != 1) {
        v13 = this->f0x20_64;
        memmove(v13, v13 + 8, (int64_t)(int32_t)(v12 - 1) << 3) /* likely */;
    }
    this->f0x28_32 = this->f0x28_32 - 1;
    v14 = sub_1402d7bd0(this->f0x28_32, this->f0x2c_32, 8);
    if ((uint32_t)v14 != this->f0x2c_32) {
        this->f0x2c_32 = v14;
        v15 = this->f0x20_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            this->f0x20_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    }
    return 0;
}
