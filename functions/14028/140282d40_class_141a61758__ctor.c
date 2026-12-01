/* class_141a61758::class_141a61758 @ 0x140282d40
 * name: class_141a61758::class_141a61758 (vtable); C name class_141a61758__ctor
 * 907 bytes, 16 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6380
 * calls:
 *   0x140282d71 sub_1402c4250
 *   0x140282db7 sub_1402c4250
 *   0x140282dc5 sub_1402c4250
 *   0x140282de7 sub_1402c4250
 *   0x140282e25 sub_1402c4250
 *   0x140282e48 sub_1402c4250
 *   0x140282e6b sub_1402c4250
 *   0x140282e8e sub_1402c4250
 *   0x140282eb1 sub_1402c4250
 *   0x140282ed4 sub_1402c4250
 *   0x140282ef7 sub_1402c4250
 *   0x140282f1a sub_1402c4250
 *   0x140282f40 sub_1402c4250
 *   0x140282f5f sub_1402c4250
 *   0x140282f85 sub_1402c4250
 *   0x140282fb6 sub_1402c4250
 *   0x14028301a sub_1402c4250
 *   0x140283039 sub_1402c4250
 *   0x14028309d sub_1402c4250
 *   0x1402830ab sub_1402830f0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60de0 g_141a60de0 addr
 *   0x141a610f8 g_141a610f8 stored
 *   0x141a61108 g_141a61108 stored
 *   0x141a61278 g_141a61278 stored
 *   0x141a61490 g_141a61490 addr
 *   0x141a614b0 g_141a614b0 stored
 *   0x141a614c0 g_141a614c0 stored
 *   0x141a61698 g_141a61698 arg|stored
 *   0x141a61728 g_141a61728 stored
 *   0x141a61758 g_141a61758 stored
 *   0x141a61780 g_141a61780 stored
 *   0x141a617b0 g_141a617b0 stored
 *   0x141a617c0 g_141a617c0 stored
 *   0x141a617f0 g_141a617f0 stored
 * constructor candidate of class_141a61758 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a61758__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61758; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, … (19 in all) */

struct s_140282d40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140282d40_33 * */
    uint64_t f0x8_64; /* struct s_1402830f0_0 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282d40_1) == 32, "");

struct s_140282d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[28];
    uint16_t f0x160_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282d40_32) == 354, "");

struct class_141a61698; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

struct class_141a614b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141a614c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141a610f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141a61278; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141a61108; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141a61780; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141a617c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141a617f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141a617b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141a61728; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x10_64 */

struct s_140282d40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282d40_33) == 32, "");

struct s_1402830f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140282d40 class_141a61758__ctor (907 bytes)
// likely: the result (heuristic)
struct class_141a61758 *class_141a61758__ctor(struct class_141a61758 *this, struct s_140282d40_1 *a2)
{
    struct s_140282d40_32 *v1;
    uint64_t v2, v3, v5, v6, v26;
    struct class_141a61698 *v4;
    struct class_141a614b0 *v7;
    struct class_141a614c0 *v8;
    struct class_141a610f8 *v9;
    struct class_141a61278 *v10;
    struct class_141a61108 *v11;
    struct class_141a61780 *v12;
    struct class_141a617c0 *v13;
    struct class_141a617f0 *v14;
    struct class_141a617f0 *v15;
    struct class_141a617b0 *v16;
    struct class_141a61728 *v17;
    struct class_141a61728 *v18;
    int32_t v19, v20, v21;
    struct s_140282d40_33 *v22;
    uint32_t v23, v25, v27;
    void *v24;
    struct s_1402830f0_0 *v28;
    struct s_1402830f0_0 *v29;

    this->vt = (void *)&g_141a61758;
    v1 = (struct s_140282d40_32 *)sub_1402c4250(400, 16) /* likely */;
    if (v1 != NULL) {
        v1->f0x140_32 = 0x38d1b717;
        v1->f0x160_16 = v1->f0x160_16 & 0xfff0;
    }
    this->f0x18_64 = (uint64_t)v1;
    if (a2->f0x1c_32 == 0) {
        v2 = sub_1402c4250(8, 16) /* likely */;
        v3 = (uint64_t)&g_141a61490;
    } else {
        v2 = sub_1402c4250(8, 16) /* likely */;
        v3 = (uint64_t)&g_141a60de0;
    }
    *(uint64_u *)v2 = v3;
    this->f0x20_64 = v2;
    v4 = (struct class_141a61698 *)sub_1402c4250(40, 16) /* likely */;
    v5 = this->f0x20_64;
    v6 = this->f0x18_64;
    v4->f0x8_8 = 0;
    v4->vt = (void *)&g_141a61698;
    v4->f0x20_32 = 0;
    v4->f0x24_32 = 3;
    v4->f0x18_64 = v6;
    v4->f0x10_64 = v5;
    this->f0x28_64 = (uint64_t)v4;
    v7 = (struct class_141a614b0 *)sub_1402c4250(16, 16) /* likely */;
    v7->f0x8_8 = 0;
    v7->vt = (void *)&g_141a614b0;
    this->f0x30_64 = (uint64_t)v7;
    v8 = (struct class_141a614c0 *)sub_1402c4250(16, 16) /* likely */;
    v8->f0x8_8 = 0;
    v8->vt = (void *)&g_141a614c0;
    this->f0x38_64 = (uint64_t)v8;
    v9 = (struct class_141a610f8 *)sub_1402c4250(16, 16) /* likely */;
    v9->f0x8_8 = 0;
    v9->vt = (void *)&g_141a610f8;
    this->f0x40_64 = (uint64_t)v9;
    v10 = (struct class_141a61278 *)sub_1402c4250(16, 16) /* likely */;
    v10->f0x8_8 = 0;
    v10->vt = (void *)&g_141a61278;
    this->f0x48_64 = (uint64_t)v10;
    v11 = (struct class_141a61108 *)sub_1402c4250(16, 16) /* likely */;
    v11->f0x8_8 = 0;
    v11->vt = (void *)&g_141a61108;
    this->f0x50_64 = (uint64_t)v11;
    v12 = (struct class_141a61780 *)sub_1402c4250(16, 16) /* likely */;
    v12->f0x8_8 = 0;
    v12->vt = (void *)&g_141a61780;
    this->f0x58_64 = (uint64_t)v12;
    v13 = (struct class_141a617c0 *)sub_1402c4250(16, 16) /* likely */;
    v13->f0x8_8 = 0;
    v13->vt = (void *)&g_141a617c0;
    this->f0x60_64 = (uint64_t)v13;
    v14 = (struct class_141a617f0 *)sub_1402c4250(16, 16) /* likely */;
    v14->f0x8_8 = 0;
    v14->vt = (void *)&g_141a617f0;
    this->f0x80_64 = (uint64_t)v14;
    v15 = (struct class_141a617f0 *)sub_1402c4250(16, 16) /* likely */;
    v15->vt = (void *)&g_141a617f0;
    this->f0x88_64 = (uint64_t)v15;
    v15->f0x8_8 = 1;
    v16 = (struct class_141a617b0 *)sub_1402c4250(16, 16) /* likely */;
    v16->f0x8_8 = 0;
    v16->vt = (void *)&g_141a617b0;
    this->f0x78_64 = (uint64_t)v16;
    v17 = (struct class_141a61728 *)sub_1402c4250(24, 16) /* likely */;
    v17->f0x8_8 = 0;
    v17->vt = (void *)&g_141a61728;
    v17->f0x10_64 = 1;
    this->f0x98_64 = (uint64_t)v17;
    v18 = (struct class_141a61728 *)sub_1402c4250(24, 16) /* likely */;
    v18->vt = (void *)&g_141a61728;
    v18->f0x10_64 = 1;
    this->f0x90_64 = (uint64_t)v18;
    v18->f0x8_8 = 1;
    v19 = a2->f0x18_32;
    v20 = v19 < 56 ? 56 : v19;
    v21 = v20 > 144 ? v20 : 144;
    if (a2->f0x0_64 == 0) {
        this->f0xa4_8 = 1;
        v22 = (struct s_140282d40_33 *)sub_1402c4250(32, 16) /* likely */;
        v23 = a2->f0x10_32;
        v22->f0x0_32 = 1152;
        v22->f0x4_32 = v23;
        v24 = (void *)sub_1402c4250(v23 * 1152, 16) /* likely */;
        v22->f0x18_64 = (uint64_t)v24;
        v22->f0x10_64 = (uint64_t)v24;
        v25 = v22->f0x4_32;
        v22->f0x8_32 = v25;
        if (v25 != 1) {
            v26 = (int32_t)v22->f0x0_32;
            v27 = v25 - 1;
            do {
                *(ptr_u *)v24 = v24 + v26;
                v26 = (int32_t)v22->f0x0_32;
                v24 = v24 + v26;
                v27 = v27 - 1;
            } while (v27 != 0);
        }
        *(uint64_u *)v24 = 0;
    } else {
        this->f0xa4_8 = 0;
        v22 = (struct s_140282d40_33 *)a2->f0x0_64;
    }
    this->f0x8_64 = (uint64_t)v22;
    if (a2->f0x8_64 == 0) {
        this->f0xa5_8 = 1;
        v28 = (struct s_1402830f0_0 *)sub_1402c4250(32, 16) /* likely */;
        v29 = (struct s_1402830f0_0 *)sub_1402830f0(v28, (uint32_t)(v21 > 64 ? v21 : 64), a2->f0x14_32);
    } else {
        this->f0xa5_8 = 0;
        v29 = (struct s_1402830f0_0 *)a2->f0x8_64;
    }
    this->f0x10_64 = (uint64_t)v29;
    return this;
}
