/* class_141b92480::vf89 @ 0x140463a10
 * name: class_141b92480::vf89 (vtable); C name class_141b92480__vf89
 * 577 bytes, 28 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140463a3f class_141b915d0::vf89
 *   0x140463a92 sub_14094ce20
 *   0x140463aaf sub_14094ce20
 *   0x140463b2f sub_140457650
 *   0x140463b4b sub_1402d7bd0
 *   0x140463b6b sub_140324c10
 *   0x140463ba6 class_141b92ab8::class_141b92ab8
 *   0x140463bc3 sub_140396550
 *   0x140463be2 sub_140324820
 *   0x140463c03 sub_140324820
 *   0x140463c18 sub_140313030
 *   0x140463c22 class_141a681c8::class_141a681c8 (4)
 *   0x140463c32 __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b87b40 u"Demo playback wrote rewind point (%i bytes)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b92480 (slot 89, overrides class_141b915d0::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141b92480 vtable_141b92480 [code]
 * interface:
 *   signature: void class_141b92480__vf89(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b92480; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0x2f8_32, f0x370_64, f0x378_32, f0x37c_32, f0x380_32, f0x384_32, f0x388_32, f0x38c_32, f0x390_32 */

struct s_140463a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463a10_32) == 204, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140463a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463a10_33) == 20, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140463a10 class_141b92480__vf89 (577 bytes)
// likely: that there is no result (heuristic)
void class_141b92480__vf89(struct class_141b92480 *this)
{
    float v1;
    struct s_140463a10_32 *v2;
    struct s_14094ce20_0 *v3;
    uint128_t v4;
    int32_t v5, v6, v8, v10, v13, v14, v15;
    int64_t v7, v9, v11, v12;
    uint64_t v16, v17, v19, v20;
    struct s_140463a10_33 *v18;
    uint8_t local_158[208];
    uint8_t local_88[64];
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    class_141b915d0__vf89((struct class_141b915d0 *)this);
    if ((int32_t)this->f0x380_32 < 1) {
        return;
    }
    v1 = this->f0x388_f32;
    if (!(v1 > 0.0f)) {
        return;
    }
    v2 = (struct s_140463a10_32 *)this->f0xd0_64;
    if (v2 == NULL || v2->f0xc8_32 != 3) {
        return;
    }
    v3 = *(ptr_u *)&g_1424ffc98;
    if (v3 == NULL) {
        return;
    }
    v4 = sub_14094ce20(v3);
    if (!(as_f32((uint32_t)v4) - this->f0x384_f32 > v1)) {
        return;
    }
    this->f0x384_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    v5 = this->f0x378_32;
    if (v5 != 0) {
        if (*(int32_u *)(this->f0x370_64 + (int64_t)v5 * 24 - 24) >= (int32_t)this->f0x2f8_32) {
            return;
        }
    }
    v6 = this->f0x380_32;
    if (v5 >= v6) {
        if (v5 == 1) {
            v7 = 0;
            sub_140457650((void *)this + 880, v7, 1, 1);
        } else {
            v8 = this->f0x38c_32;
            if (v6 <= v8) {
                v9 = 0;
                sub_140457650((void *)this + 880, v9, 1, 1);
            } else {
                this->f0x390_32 = this->f0x390_32 + 1;
                v10 = this->f0x390_32;
                if (v10 < v6 - v8) {
                    v11 = (uint32_t)v10;
                    sub_140457650((void *)this + 880, v11, 1, 1);
                } else {
                    this->f0x390_32 = 1;
                    v12 = 1;
                    sub_140457650((void *)this + 880, v12, 1, 1);
                }
            }
        }
    }
    v13 = this->f0x378_32;
    v14 = v13 + 1;
    this->f0x378_32 = v14;
    v15 = this->f0x37c_32;
    if (v14 > v15) {
        v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 24);
        this->f0x37c_32 = v16;
        v17 = this->f0x370_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            this->f0x370_64 = sub_140324c10(v17, (uint32_t)(v16 * 3) << 3, 8) /* likely */;
        }
    }
    v18 = (struct s_140463a10_33 *)(this->f0x370_64 + (int64_t)v13 * 24);
    if (v18 != NULL) {
        *(uint32_u *)v18 = this->f0x2f8_32;
        *(uint64_u *)((void *)v18 + 8) = 0;
        *(uint64_u *)&v18->f0x10_32 = 0;
    }
    class_141b92ab8__ctor((struct class_141b92ab8 *)local_158, this, (void *)v18 + 8);
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Demo playback wrote rewind point (%i bytes)", v18->f0x10_32) /* likely */;
    local_30 = 0;
    v19 = local_38;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_38 = 0;
    }
    local_40 = 0;
    v20 = local_48;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_48 = 0;
    }
    sub_140313030(local_88);
    class_141a681c8__ctor_4((struct class_141a681c8 *)local_158);
    return;
}
