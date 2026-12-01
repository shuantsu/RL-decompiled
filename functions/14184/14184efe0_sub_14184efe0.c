/* sub_14184efe0 @ 0x14184efe0
 * 486 bytes, 9 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184eff9 class_14208bc40::vf2
 *   0x14184f00d (indirect)
 *   0x14184f027 (indirect)
 *   0x14184f079 (indirect)
 *   0x14184f087 sub_14182d0c0
 *   0x14184f114 (indirect)
 *   0x14184f149 (indirect)
 *   0x14184f160 sub_14180a360
 *   0x14184f177 (indirect)
 *   0x14184f18e sub_14180a360
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * interface:
 *   signature: void sub_14184efe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct class_142075960; /* likely: a class, its layout is in types.h */

struct s_14184efe0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184efe0_32) == 12, "");

struct s_14184efe0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184efe0_33) == 48, "");

struct s_14184efe0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184efe0_34) == 12, "");

struct s_14180a360_2; /* likely: accessed elsewhere (types.h) */

// 0x14184efe0 sub_14184efe0 (486 bytes)
// likely: that there is no result (heuristic)
void sub_14184efe0(struct class_14208bc40 *a1, void *a2)
{
    struct class_142075960 *v1;
    struct class_142075960 *v2;
    void *v3, *v7, *v8, *v18, *v19;
    uint32_t v4, v17;
    uint64_t v5, v6;
    struct s_14184efe0_34 *v9;
    struct s_14184efe0_32 *v10;
    struct s_14184efe0_33 *v11;
    float v12, v13, v14, v15, v16;
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[8];
    uint8_t local_68[4];
    uint8_t local_64[12];
    uint8_t local_58[48];

    class_14208bc40__vf2(a1, a2);
    v1 = *(ptr_u *)&g_14255ab80;
    if (!f32_lessgreater(as_f32((uint32_t)v1->vt->vf3(v1, 28) /* likely */), 0.0f)) {
        v2 = *(ptr_u *)&g_14255ab80;
        if (!f32_lessgreater(as_f32((uint32_t)v2->vt->vf3(v2, 27) /* likely */), 0.0f)) {
            return;
        }
    }
    v3 = (void *)a1 + 32;
    v4 = 0;
    v5 = (uint64_t)local_68;
    do {
        v6 = v4;
        v7 = (void *)a1->f0x30_64;
        v8 = *(ptr_u *)v7;
        if (*(uint64_u *)v3 == 0) {
            v9 = (struct s_14184efe0_34 *)VTCALL(v8, 14)(v7, local_7c, v6) /* likely */;
            *(uint32_u *)(v5 - 8) = v9->f0x0_32;
            *(uint32_u *)(v5 - 4) = v9->f0x4_32;
            *(uint32_u *)v5 = v9->f0x8_32;
        } else {
            v10 = (struct s_14184efe0_32 *)VTCALL(v8, 14)(v7, local_88, v6) /* likely */;
            v11 = (struct s_14184efe0_33 *)sub_14182d0c0(*(uint64_u *)v3, local_58);
            v12 = v10->f0x4_f32;
            v13 = v10->f0x0_f32;
            v14 = v10->f0x8_f32;
            v15 = v13 * v11->f0xc_f32 + v12 * v11->f0x10_f32 + v14 * v11->f0x14_f32 + v11->f0x28_f32;
            v16 = v13 * v11->f0x18_f32 + v12 * v11->f0x1c_f32 + v14 * v11->f0x20_f32 + v11->f0x2c_f32;
            *(float_u *)(v5 - 8) = v12 * v11->f0x4_f32 + v13 * v11->f0x0_f32 + v14 * v11->f0x8_f32 + v11->f0x24_f32;
            *(float_u *)(v5 - 4) = v15;
            *(float_u *)v5 = v16;
        }
        v17 = v4 + 1;
        v3 = v3 + 8;
        v4 = v17;
        v5 = v5 + 12;
    } while (v4 < 2);
    v18 = (void *)a1->f0x30_64;
    sub_14180a360(a2, local_70, VCALL(v18, 51)(v18, local_7c, 0) /* likely */, 0xf0f0f0);
    v19 = (void *)a1->f0x30_64;
    sub_14180a360(a2, local_64, VCALL(v19, 51)(v19, local_7c, 1) /* likely */, 0xf0f0f0);
    return;
}
