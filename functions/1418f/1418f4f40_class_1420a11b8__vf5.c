/* class_1420a11b8::vf5 @ 0x1418f4f40
 * name: class_1420a11b8::vf5 (vtable); C name class_1420a11b8__vf5
 * 582 bytes, 11 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f4f91 sub_14180a360
 *   0x1418f4ffe sub_1409c4930
 *   0x1418f5098 sub_14180a360
 *   0x1418f50d2 sub_14180a360
 *   0x1418f510e sub_14180a360
 *   0x1418f5169 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255abf8 g_14255abf8 read 4
 * class: class_1420a11b8 (slot 5, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 5 of 0x1420a11b8 vtable_1420a11b8 [code]
 *   slot 5 of 0x1420a3c28 vtable_1420a3c28 [code]
 * interface:
 *   signature: void class_1420a11b8__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a11b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x28_64 */

struct s_1418f4f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4f40_32) == 296, "");

struct s_1418f4f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4f40_33) == 48, "");

struct s_1418f4f40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1418f4f40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4f40_34) == 40, "");

// 0x1418f4f40 class_1420a11b8__vf5 (582 bytes)
// likely: that there is no result (heuristic)
void class_1420a11b8__vf5(struct class_1420a11b8 *this, void *a2)
{
    struct s_1418f4f40_32 *v1;
    bool v2;
    struct s_1418f4f40_33 *v3;
    void *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_1418f4f40_34 *v18;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;

    v1 = (struct s_1418f4f40_32 *)this->f0x28_64;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_1418f4f40_33 *)this->f0x10_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x28_64;
            if (v4 != NULL) {
                sub_14180a360(a2, (void *)v1 + 284, v4 + 284, 0xa000);
                goto L_b6;
            }
        }
        if (!v2) {
            v5 = *(float_u *)&g_14255abc4 * *(float_u *)&g_14255abf8;
            sub_1409c4930(&local_a8, (void *)v1 + 296);
            v6 = as_f32(local_98);
            v7 = as_f32(local_8c);
            v8 = as_f32(local_a0);
            v9 = as_f32(local_94);
            v10 = as_f32(local_88);
            v11 = as_f32(local_9c) * v5 + v1->f0x120_f32;
            v12 = as_f32(local_a4) * v5;
            v13 = as_f32(local_90) * v5 + v1->f0x124_f32;
            local_b8 = as_u32(as_f32(local_a8) * v5 + v1->f0x11c_f32);
            local_b4 = as_u32(v11);
            local_b0 = as_u32(v13);
            sub_14180a360(a2, (void *)v1 + 284, &local_b8, 0xff0000);
            v14 = v6 * v5 + v1->f0x120_f32;
            v15 = v7 * v5 + v1->f0x124_f32;
            local_b8 = as_u32(v12 + v1->f0x11c_f32);
            local_b4 = as_u32(v14);
            local_b0 = as_u32(v15);
            sub_14180a360(a2, (void *)v1 + 284, &local_b8, 0xff0000);
            v16 = v9 * v5 + v1->f0x120_f32;
            v17 = v10 * v5 + v1->f0x124_f32;
            local_b8 = as_u32(v8 * v5 + v1->f0x11c_f32);
            local_b4 = as_u32(v16);
            local_b0 = as_u32(v17);
            sub_14180a360(a2, (void *)v1 + 284, &local_b8, 0xff0000);
        }
    }
L_b6:
    v18 = (struct s_1418f4f40_34 *)this->f0x18_64;
    while (v18 != NULL) {
        VCALL(v18, 5)(v18) /* likely */;
        v18 = (struct s_1418f4f40_34 *)v18->f0x20_64;
    }
    return;
}
