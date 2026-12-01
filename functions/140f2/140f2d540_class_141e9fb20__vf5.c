/* class_141e9fb20::vf5 @ 0x140f2d540
 * name: class_141e9fb20::vf5 (vtable); C name class_141e9fb20__vf5
 * 933 bytes, 33 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2d58a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f2d615 sub_140324c10
 *   0x140f2d6d3 sub_140738050
 *   0x140f2d6ed sub_140f47c50
 *   0x140f2d75f sub_1402d7bd0
 *   0x140f2d787 sub_140324c10
 *   0x140f2d86d sub_1403933c0
 * structure: 18 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423c4328 g_1423c4328 read 4
 *   0x1423c8328 g_1423c8328 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e9fb20 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141e9fb20 vtable_141e9fb20 [code]
 * interface:
 *   signature: void class_141e9fb20__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9fb20; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x290_32, f0x298_64, f0x2a0_32, f0x2a4_32 */

struct s_140738050_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2d540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f2d540_32 * */
    uint64_t f0x8_64; /* struct s_140f2d540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d540_32) == 16, "");

struct s_140f2d540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f2d540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d540_33) == 88, "");

struct s_140f2d540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f2d540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d540_34) == 136, "");

struct s_140f2d540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d540_35) == 68, "");

struct s_140f2d540_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d540_36) == 48, "");

struct s_140f2d540_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d540_37) == 56, "");

// 0x140f2d540 class_141e9fb20__vf5 (933 bytes)
// likely: that there is no result (heuristic)
void class_141e9fb20__vf5(struct class_141e9fb20 *this)
{
    uint64_t v1, v5, v9, v17, v18, v28;
    float v2, v3, v4, v6, v19, v20, v21, v22, v23, v24, v25, v26, v30, v31;
    struct s_140f2d540_32 *v7;
    struct s_140f2d540_33 *v8;
    struct s_140f2d540_34 *v10;
    int32_t v11, v13, v14, v15, v16;
    void *v12;
    struct s_140f2d540_35 *v27;
    struct s_140f2d540_36 *v29;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423b8e04 != 0 || *(uint32_u *)&g_1423b8e1c != 0) {
        return;
    }
    local_e8 = 0x3f800000;
    local_e4 = 0x3f800000;
    local_e0 = 0x3f800000;
    this->f0x2a0_32 = 0;
    if (this->f0x2a4_32 != 0) {
        this->f0x2a4_32 = 0;
        v1 = this->f0x298_64;
        if (v1 != 0) {
            this->f0x298_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = 1.0f;
    v3 = 0.0f;
    v4 = 0.0f;
    v5 = 6;
    do {
        local_c8 = (uint64_t)&g_1423b0d20;
        local_c0 = *(uint64_u *)&g_1423b0d30;
        local_b8 = *(uint64_u *)&g_1423b0d48;
        local_b0 = 0;
        local_a8 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = &local_c8;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        v6 = this->f0x290_f32;
        local_d8 = as_u32(v6 * v2 + this->f0x90_f32);
        local_d4 = as_u32(v6 * v3 + this->f0x94_f32);
        local_d0 = as_u32(v6 * v4 + this->f0x98_f32);
        v7 = (struct s_140f2d540_32 *)sub_140738050(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, &local_d8, &local_e8, 8415);
        for (;;) {
            if (v7 != NULL) {
                v8 = (struct s_140f2d540_33 *)v7->f0x8_64;
                if (v8 == NULL) goto continue_b15;
                v9 = sub_140f47c50();
                if (v9 != 0) {
                    v10 = (struct s_140f2d540_34 *)v8->f0x50_64;
                    if (v10 == NULL) goto continue_b15;
                    while ((uint64_t)v10 != v9) {
                        v10 = (struct s_140f2d540_34 *)v10->f0x80_64;
                        if (v10 == NULL) goto continue_b15;
                    }
                }
                if ((void *)v8 == this) goto continue_b15;
                v11 = this->f0x2a0_32;
                if (v11 >= 1) {
                    v12 = (void *)this->f0x298_64;
                    v13 = 0;
                    do {
                        if (*(uint64_u *)v12 == (uint64_t)v8) goto L_140f2d79e;
                        v14 = v13 + 1;
                        v12 = v12 + 8;
                        v13 = v14;
                    } while (v13 < v11);
                }
                v15 = v11 + 1;
                this->f0x2a0_32 = v15;
                v16 = this->f0x2a4_32;
                if (v15 > v16) {
                    v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
                    this->f0x2a4_32 = v17;
                    v18 = this->f0x298_64;
                    if (v18 != 0 || (int32_t)v17 >= 1) {
                        this->f0x298_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(this->f0x298_64 + ((int64_t)v11 << 3)) = v8;
            }
        L_140f2d79e:
            v19 = *(float_u *)&g_1423c4328;
            v20 = *(float_u *)&g_1423c8328;
            v21 = v19 * 0.0f;
            v22 = 1.0f - v20;
            v23 = v22 * 0.0f;
            v24 = v23 + v21;
            v25 = v23 - v21;
            v26 = v23 + v20;
            v27 = (struct s_140f2d540_35 *)local_c8;
            if (v27 == NULL || local_b0 != 0) break;
            local_b0 = 1;
            v27->f0x40_32 = v27->f0x40_32 - 1;
            v28 = local_b8;
            v29 = (struct s_140f2d540_36 *)local_c8;
            if (v28 != v29->f0x28_64) {
                sub_1403933c0(v29, v28);
                v29 = (struct s_140f2d540_36 *)local_c8;
            }
            v29->f0x10_64 = local_c0;
            *(uint64_u *)(local_c8 + 48) = local_a8;
            break;
        continue_b15:
            v7 = (struct s_140f2d540_32 *)v7->f0x0_64;
        }
        v5 = v5 - 1;
        v30 = (v23 - v19) * v3 + v26 * v2 + v24 * v4;
        v31 = (v23 + v19) * v2 + v26 * v3 + v25 * v4;
        v4 = v25 * v2 + v24 * v3 + (v22 + v20) * v4;
        v2 = v30;
        v3 = v31;
    } while (v5 != 0);
    return;
}
