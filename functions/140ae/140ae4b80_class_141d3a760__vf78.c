/* class_141d3a760::vf78 @ 0x140ae4b80
 * name: class_141d3a760::vf78 (vtable); C name class_141d3a760__vf78
 * 548 bytes, 17 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae4bff sub_1402f0880
 *   0x140ae4ca9 sub_1402f0880
 *   0x140ae4d21 sub_1402f0880
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3a760 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d3a760 vtable_141d3a760 [code]
 * interface:
 *   signature: void class_141d3a760__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae4b80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4b80_1) == 312, "");

struct class_141d3a760; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xd8_32, f0x108_32 */

struct s_140ae4b80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4b80_32) == 12, "");

struct s_140ae4b80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4b80_33) == 12, "");

struct s_140ae4b80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4b80_34) == 12, "");

// 0x140ae4b80 class_141d3a760__vf78 (548 bytes)
// likely: that there is no result (heuristic)
void class_141d3a760__vf78(struct class_141d3a760 *this, struct s_140ae4b80_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v19, v29;
    uint8_t v3, v18, v28;
    void *v4, *v11, *v12, *v13, *v14, *v16, *v23, *v24, *v26, *v35, *v36, *v37, *v38, *v39, *v41;
    uint128_t v6, v20, v30;
    struct s_140ae4b80_32 *v7;
    float v8, v9, v10, v15, v17, v22, v25, v27, v32, v33, v34, v40, v42;
    struct s_140ae4b80_33 *v21;
    struct s_140ae4b80_34 *v31;
    uint8_t local_38[8];
    uint8_t local_28[16];

    v1 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v2 = a3 + v1;
    v3 = this->f0xa8_32;
    if ((v3 & 1) == 0) {
        v4 = (void *)a2 + 308;
    } else {
        v5 = a2->f0x10_64;
        if ((v3 & 4) != 0) {
            v6 = a2->f0x134_32;
        } else {
            v6 = *(uint32_u *)(v1 + 12);
        }
        v7 = (struct s_140ae4b80_32 *)sub_1402f0880((void *)this + 128, local_28, v6, v5, 0, 0) /* likely */;
        v8 = v7->f0x8_f32;
        *(uint64_u *)local_38 = v7->f0x0_64;
        v9 = *(float_u *)local_38;
        v10 = *(float_u *)&local_38[4];
        *(float_u *)v2 = v9 + *(float_u *)v2;
        v11 = (void *)(v2 + 4);
        *(float_u *)v11 = v10 + *(float_u *)v11;
        v12 = (void *)(v2 + 8);
        *(float_u *)v12 = v8 + *(float_u *)v12;
        v13 = (void *)(v2 + 12);
        v14 = (void *)(v2 + 16);
        v15 = v10 + *(float_u *)v14;
        v16 = (void *)(v2 + 20);
        v17 = v8 + *(float_u *)v16;
        *(float_u *)v13 = v9 + *(float_u *)v13;
        *(float_u *)v14 = v15;
        *(float_u *)v16 = v17;
        v4 = (void *)a2 + 308;
    }
    v18 = this->f0xd8_32;
    if ((v18 & 1) != 0) {
        v19 = a2->f0x10_64;
        if ((v18 & 4) != 0) {
            v20 = *(uint32_u *)v4;
        } else {
            v20 = *(uint32_u *)(v1 + 12);
        }
        v21 = (struct s_140ae4b80_33 *)sub_1402f0880((void *)this + 176, local_28, v20, v19, 0, 0) /* likely */;
        v22 = v21->f0x8_f32;
        *(uint64_u *)local_38 = v21->f0x0_64;
        v23 = (void *)(v2 + 24);
        v24 = (void *)(v2 + 28);
        v25 = *(float_u *)&local_38[4] + *(float_u *)v24;
        *(float_u *)v23 = *(float_u *)local_38 + *(float_u *)v23;
        v26 = (void *)(v2 + 32);
        v27 = v22 + *(float_u *)v26;
        *(float_u *)v24 = v25;
        *(float_u *)v26 = v27;
    }
    v28 = this->f0x108_32;
    if ((v28 & 1) == 0) {
        return;
    }
    v29 = a2->f0x10_64;
    if ((v28 & 4) != 0) {
        v30 = *(uint32_u *)v4;
    } else {
        v30 = *(uint32_u *)(v1 + 12);
    }
    v31 = (struct s_140ae4b80_34 *)sub_1402f0880((void *)this + 224, local_28, v30, v29, 0, 0) /* likely */;
    v32 = v31->f0x8_f32;
    *(uint64_u *)local_38 = v31->f0x0_64;
    v33 = *(float_u *)local_38;
    v34 = *(float_u *)&local_38[4];
    v35 = (void *)(v2 + 36);
    *(float_u *)v35 = v33 + *(float_u *)v35;
    v36 = (void *)(v2 + 40);
    *(float_u *)v36 = v34 + *(float_u *)v36;
    v37 = (void *)(v2 + 44);
    *(float_u *)v37 = v32 + *(float_u *)v37;
    v38 = (void *)(v2 + 48);
    v39 = (void *)(v2 + 52);
    v40 = v34 + *(float_u *)v39;
    v41 = (void *)(v2 + 56);
    v42 = v32 + *(float_u *)v41;
    *(float_u *)v38 = v33 + *(float_u *)v38;
    *(float_u *)v39 = v40;
    *(float_u *)v41 = v42;
    return;
}
