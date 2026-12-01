/* class_141b7eaa0::vf99 @ 0x1405c3660
 * name: class_141b7eaa0::vf99 (vtable); C name class_141b7eaa0__vf99
 * 592 bytes, 36 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c372a sub_140730370
 *   0x1405c3771 sub_14053af80
 *   0x1405c377d sub_14053e2c0
 *   0x1405c37c6 sub_1408db2a0
 *   0x1405c37d2 sub_1408ddd90
 *   0x1405c3852 (indirect)
 *   0x1405c38a5 sub_140730370
 * structure: 19 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f7f20 g_1424f7f20 read|arg 4
 *   0x1424f7f24 g_1424f7f24 read 4
 *   0x1424f7f28 g_1424f7f28 read 4
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 99, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 99 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 99 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 99 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 99 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 99 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 99 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 99 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 99 of 0x141b99500 vtable_141b99500 [code]
 *   slot 99 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 99 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 99 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 99 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 99 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 99 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 99 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 99 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf99(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf98 at 0x1405c22ea, through class_141b7eaa0::vf99
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x90_32, f0x94_32, f0x98_32, f0xc9_8 */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c3660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405c3660_33 * */
    uint8_t _pad_0x58[168];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[492];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[488];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c3660_32) == 1260, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405c3660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c3660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c3660_33) == 136, "");

// 0x1405c3660 class_141b7eaa0__vf99 (592 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf99(struct class_141b7eaa0 *this)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10;
    int32_t v11, v19;
    struct s_1405c3660_32 *v12;
    void *v13, *v15, *v18;
    struct s_1405c3660_33 *v14, *v16;
    uint32_t v17;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x90_f32;
    v2 = *(float_u *)&g_1424f7f20;
    v3 = *(float_u *)&g_1424f7f28;
    v4 = *(float_u *)&g_1424f7f24;
    if (!f32_unordered(v1, v2) && !f32_lessgreater(v1, v2)) {
        v5 = this->f0x94_f32;
        if (!f32_unordered(v5, v4) && !f32_lessgreater(v5, v4)) {
            v6 = this->f0x98_f32;
            if (!f32_unordered(v6, v3) && !f32_lessgreater(v6, v3)) {
                return;
            }
        }
    }
    if (this->f0xc9_8 == 9) {
        v7 = v1 - v2;
        v8 = this->f0x98_f32 - v3;
        v9 = this->f0x94_f32 - v4;
        if (v9 * v9 + v7 * v7 + v8 * v8 > 16.0f) {
            sub_140730370(*(uint64_u *)&g_1424ffc98, this, &g_1424f7f20, 0, 1, 1);
            if ((int32_t)this->f0x78_32 < 1) {
                return;
            }
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + this->f0x70_64);
                if (v12 == NULL) goto continue_b29;
                if (*(uint64_u *)&g_1424f66d0 == 0) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                }
                v13 = *(ptr_u *)&g_1424f66d0;
                if (v13 != NULL) {
                    v14 = (struct s_1405c3660_33 *)v12->f0x50_64;
                    if (v14 == NULL) goto continue_b29;
                    while (v14 != v13) {
                        v14 = (struct s_1405c3660_33 *)v14->f0x80_64;
                        if (v14 == NULL) goto continue_b29;
                    }
                }
                if (*(uint64_u *)&g_1424ff820 == 0) {
                    *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                    sub_1408ddd90();
                }
                v15 = *(ptr_u *)&g_1424ff820;
                if (v15 != NULL) {
                    v16 = (struct s_1405c3660_33 *)v12->f0x50_64;
                    if (v16 == NULL) goto L_1405c3818;
                    while (v16 != v15) {
                        v16 = (struct s_1405c3660_33 *)v16->f0x80_64;
                        if (v16 == NULL) goto L_1405c3818;
                    }
                }
                if ((v12->f0x4e8_32 & 0x40000000) == 0 || v12->f0x2f8_64 == 0) goto continue_b29;
            L_1405c3818:
                v17 = v12->f0x104_32;
                v18 = (void *)v12->f0x0_64;
                local_28 = v12->f0x100_32;
                local_20 = v12->f0x108_32;
                local_24 = v17;
                shadow_0 = 0;
                VTCALL(v18, 118)(v12, &local_28, 0) /* likely */;
            continue_b29:
                v19 = v11 + 1;
                v10 = v10 + 8;
                v11 = v19;
            } while (v11 < (int32_t)this->f0x78_32);
            return;
        }
    }
    sub_140730370(*(uint64_u *)&g_1424ffc98, this, &g_1424f7f20, 0, 1, 1);
    return;
}
