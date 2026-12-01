/* class_141c49ad8::vf83 @ 0x140622180
 * name: class_141c49ad8::vf83 (vtable); C name class_141c49ad8__vf83
 * 955 bytes, 39 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140622291 sub_14061a730
 *   0x14062242f sub_1402d7bd0
 *   0x140622451 sub_140324c10
 *   0x1406224a9 sub_140324c10
 *   0x1406224cc memcpy (import)
 *   0x1406224dc sub_1403c4d50
 *   0x140622507 sub_140396550
 *   0x14062251c sub_140324820
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c3f110 u"Spatialisation on stereo and multichannel sounds is not supp..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c49ad8 (slot 83, overrides class_141c45fe0::vf83; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 83 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 83 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: void class_141c49ad8__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c49ad8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x98_32, f0x9c_32, f0xa4_32 */

struct s_140622180_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622180_2) == 60, "");

struct s_140622180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint8_t f0x398_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622180_1) == 921, "");

struct s_140622180_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[192];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint8_t f0xcc_8;
            uint8_t _pad_0xcd[3];
            uint64_t f0xd0_64; /* pointer */
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[308];
            uint64_t f0x210_64;
            uint64_t f0x218_64;
            uint32_t f0x220_32;
            uint8_t _pad_0x224[24];
            union { uint32_t f0x23c_32; float f0x23c_f32; };
            union { uint32_t f0x240_32; float f0x240_f32; };
            union { uint32_t f0x244_32; float f0x244_f32; };
            uint32_t f0x248_32;
            uint32_t f0x24c_32;
            uint32_t f0x250_32;
            uint32_t f0x254_32;
            union { uint32_t f0x258_32; float f0x258_f32; };
            union { uint32_t f0x25c_32; float f0x25c_f32; };
            uint32_t f0x260_32;
            union { uint32_t f0x264_32; float f0x264_f32; };
            union { uint32_t f0x268_32; float f0x268_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[204];
            uint32_t f0xcc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622180_32) == 620, "");

struct s_140622180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_1113 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622180_33) == 160, "");

struct s_140622180_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622180_34) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140622180 class_141c49ad8__vf83 (955 bytes)
// likely: that there is no result (heuristic)
void class_141c49ad8__vf83(struct class_141c49ad8 *this, struct s_140622180_1 *a2, struct s_140622180_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140622180_32 *v1;
    uint32_t v2, v8, v9, v19;
    uint64_t v3, v17, v18, v20, v22;
    void *v4;
    int32_t v5, v7, v14, v15, v16, v21;
    struct s_140622180_33 *v6;
    float v10, v11, v12;
    struct s_140622180_34 *v13;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_140622180_32 *)a5;
    v1->f0x23c_f32 = this->f0x98_f32 * v1->f0x23c_f32;
    v1->f0x240_f32 = this->f0x9c_f32 * v1->f0x240_f32;
    if (a3 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = a3->f0x38_32;
    }
    v3 = ((uint64_t)v2 << 32) | a4;
    if ((int32_t)v1->f0xd8_32 >= 1) {
        v4 = (void *)v1->f0xd0_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)v4;
            if (v6->f0x0_64 == (uint64_t)this && v6->f0x98_64 == v3) {
                if (v6 != NULL) goto L_b14;
                break;
            }
            v7 = v5 + 1;
            v4 = v4 + 8;
            v5 = v7;
        } while (v5 < (int32_t)v1->f0xd8_32);
    }
    v8 = v1->f0xc0_32;
    if ((v8 >> 11) & 1) {
        v6 = (struct s_140622180_33 *)sub_14061a730(this, v1, v3);
    } else {
        if (a2->f0x398_8 == 7) {
            v9 = v8;
        } else {
            v10 = v1->f0x268_f32;
            if (!(v10 > 0.0001f)) {
                v9 = v8;
            } else {
                v9 = (v10 > v1->f0x23c_f32 ? (uint32_t)1024 : 0) | (v8 & 0xfffffbff);
            }
        }
        v1->f0xc0_32 = v9 | 0x800;
        v6 = (struct s_140622180_33 *)sub_14061a730(this, v1, v3);
    }
L_b14:
    if (v6->f0x3c_32 != 0) {
        return;
    }
    v6->f0x18_32 = v1->f0x23c_32;
    v6->f0x1c_32 = v1->f0x254_32;
    if ((v1->f0xcc_8 & 2) == 0) {
        v11 = 0.0f;
    } else {
        v11 = 1.0f;
    }
    v12 = v11 + v1->f0x23c_f32 + v1->f0x264_f32;
    v6->f0x20_f32 = v12;
    v6->f0x70_f32 = v1->f0x258_f32 * v1->f0x240_f32;
    v6->f0x6c_f32 = v1->f0x25c_f32 * v1->f0x244_f32;
    v6->f0x24_32 = v1->f0x260_32;
    v6->f0x28_32 = v1->f0x264_32;
    v6->f0x2c_32 = v1->f0x268_32;
    v6->f0x30_32 = (v1->f0xc0_32 >> 10) & 1;
    v6->f0x8c_32 = v1->f0x250_32;
    v6->f0x4c_32 = v1->f0xc4_32;
    v6->f0x50_32 = v1->f0xc8_32;
    v6->f0x54_32 = v1->f0xcc_32 & 1;
    v6->f0x58_32 = (v1->f0xcc_32 >> 1) & 1;
    v6->f0x5c_32 = (v1->f0xcc_32 >> 2) & 1;
    v6->f0x60_32 = (v1->f0xcc_32 >> 3) & 1;
    v6->f0x64_32 = (v1->f0xcc_32 >> 4) & 1;
    v6->f0x68_32 = (v1->f0xcc_32 >> 5) & 1;
    v6->f0x80_64 = v1->f0x218_64;
    v6->f0x88_32 = v1->f0x220_32;
    v6->f0x38_32 = 1;
    v6->f0x40_32 = 0;
    v6->f0x44_32 = v1->f0x248_32;
    v6->f0x0_64 = (uint64_t)this;
    v6->f0x8_64 = v1->f0x210_64;
    v6->f0x34_32 = 0;
    if (v1->f0x24c_32 != 0) {
        v6->f0x34_32 = 1;
    }
    if (v12 > 0.0001f) {
        v13 = (struct s_140622180_34 *)a6;
        v14 = v13->f0x8_32;
        v15 = v14 + 1;
        v13->f0x8_32 = v15;
        v16 = v13->f0xc_32;
        if (v15 > v16) {
            v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
            v13->f0xc_32 = v17;
            v18 = v13->f0x0_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                v13->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v13->f0x0_64 + ((int64_t)v14 << 3)) = v6;
    }
    v1->f0xc0_32 = v1->f0xc0_32 & 0xfffffdff;
    if ((int32_t)this->f0xa4_32 < 3 || v6->f0x44_32 == 0) {
        return;
    }
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_28);
        v19 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v20 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v20;
        v21 = *(uint32_u *)local_20;
        if (v21 == 0) {
            v19 = v21;
        } else {
            memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
            v19 = *(uint32_u *)local_20;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Spatialisation on stereo and multichannel sounds is not supported (%s)", v19 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_20 = 0;
    v22 = local_28;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return;
}
