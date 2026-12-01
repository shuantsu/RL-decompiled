/* class_141c86080::vf111 @ 0x14070af30
 * name: class_141c86080::vf111 (vtable); C name class_141c86080__vf111
 * 577 bytes, 21 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070af88 (indirect)
 *   0x14070afb0 sub_140703f80
 *   0x14070afc7 (indirect)
 *   0x14070b001 (indirect)
 *   0x14070b019 sub_140706e50
 *   0x14070b040 (indirect)
 *   0x14070b051 (indirect)
 *   0x14070b05d sub_14059cf60
 *   0x14070b13f sub_140388610
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c86080 (slot 111, introduced)
 * vtable slots:
 *   slot 111 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: i32@rax class_141c86080__vf111(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c86080::vf92 at 0x140718142, through class_141c86080::vf111
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xe8_32, f0x108_64, f0x11d_8 */

struct s_14070af30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14070af30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070af30_1) == 72, "");

struct s_14070af30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070af30_32) == 12, "");

struct s_14070af30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140706e50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070af30_33) == 72, "");

struct s_14070af30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070af30_34) == 168, "");

struct s_14070af30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070af30_35) == 156, "");

struct s_140706e50_0; /* likely: accessed elsewhere (types.h) */

struct s_14070af30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070af30_36) == 156, "");

struct s_14070af30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14070af30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070af30_37) == 648, "");

struct s_14070af30_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070af30_38) == 12, "");

// 0x14070af30 class_141c86080__vf111 (577 bytes)
// likely: the result (heuristic)
int32_t class_141c86080__vf111(struct class_141c86080 *this, struct s_14070af30_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint128_t xmm2; // = xmm2 at entry
    void *v1, *v6;
    struct s_14070af30_32 *v2;
    uint8_t v3;
    struct s_14070af30_33 *v4, *v17;
    struct s_14070af30_35 *v5;
    struct s_14070af30_36 *v7, *v9;
    struct s_14070af30_37 *v8;
    float v10, v11, v12, v13, v14;
    struct s_14070af30_38 *v15;
    uint32_t v16;
    struct s_14070af30_34 *v18;
    uint64_t local_58;
    uint8_t local_48[8];
    uint32_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (this->f0x78_32 == 0 && this->f0xe8_32 == 0) {
        return 0;
    }
    v1 = (void *)(uint64_t)this->vt;
    local_58 = (uint64_t)local_38;
    ((struct class_141c86080_vtbl *)v1)->vf110(this, a2, xmm2, local_28) /* likely */;
    v2 = (struct s_14070af30_32 *)a5;
    sub_140703f80(this, a2, local_28, local_38, a4, v2);
    v3 = this->f0x11d_8;
    if (v3 != 2) {
        if (v3 != 1) {
            return 1;
        }
        if (this->f0x108_64 == 0) {
            return 1;
        }
        v4 = (struct s_14070af30_33 *)a2->f0x40_64;
        v5 = (struct s_14070af30_35 *)VCALL(v4, 78)(v4) /* likely */;
        v6 = (void *)sub_140706e50(*(uint64_u *)(a2->f0x40_64 + 64), this->f0x108_64);
        if (v5 == NULL || v6 == NULL) {
            return 1;
        }
        if (VCALL(v6, 78)(v6) /* likely */ == 0) {
            return 1;
        }
        v7 = (struct s_14070af30_36 *)VCALL(v6, 78)(v6) /* likely */;
        v8 = (struct s_14070af30_37 *)sub_14059cf60(v7);
        if (v8 != NULL) {
            v9 = (struct s_14070af30_36 *)v8->f0x280_64;
            v7 = v9 != NULL ? v9 : v7;
        }
        v10 = v7->f0x90_f32 - v5->f0x90_f32;
        v11 = v7->f0x94_f32 - v5->f0x94_f32;
        v12 = v7->f0x98_f32 - v5->f0x98_f32;
        v13 = v11 * v11 + v10 * v10 + v12 * v12;
        if (f32_unordered(v13, 1.0f) || f32_lessgreater(v13, 1.0f)) {
            if (!(1e-8f > v13)) {
                v14 = 1.0f / f32_sqrt(v13);
                *(float_u *)&local_48[4] = v14 * v11;
                *(float_u *)local_48 = v10 * v14;
                local_40 = as_u32(v14 * v12);
            } else {
                *(uint64_u *)local_48 = 0;
                local_40 = 0;
            }
        } else {
            local_40 = as_u32(v12);
            *(float_u *)local_48 = v10;
            *(float_u *)&local_48[4] = v11;
        }
        v15 = (struct s_14070af30_38 *)sub_140388610(local_48, local_18);
        v2->f0x0_64 = v15->f0x0_64;
        v16 = v15->f0x8_32;
    } else {
        v17 = (struct s_14070af30_33 *)a2->f0x40_64;
        v18 = (struct s_14070af30_34 *)VCALL(v17, 78)(v17) /* likely */;
        v2->f0x0_64 = v18->f0x9c_64;
        v16 = v18->f0xa4_32;
    }
    v2->f0x8_32 = v16;
    return 1;
}
