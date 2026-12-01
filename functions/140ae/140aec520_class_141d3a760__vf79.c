/* class_141d3a760::vf79 @ 0x140aec520
 * name: class_141d3a760::vf79 (vtable); C name class_141d3a760__vf79
 * 617 bytes, 24 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aec5dc sub_1402f0880
 *   0x140aec679 sub_1402f0880
 *   0x140aec704 sub_1402f0880
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3a760 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d3a760 vtable_141d3a760 [code]
 * interface:
 *   signature: void class_141d3a760__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aec520_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140aec520_1) == 312, "");

struct class_141d3a760; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xd8_32, f0x108_32 */

struct s_140aec520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aec520_32) == 12, "");

struct s_140aec520_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aec520_33) == 12, "");

struct s_140aec520_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aec520_34) == 12, "");

// 0x140aec520 class_141d3a760__vf79 (617 bytes)
// likely: that there is no result (heuristic)
void class_141d3a760__vf79(struct class_141d3a760 *this, struct s_140aec520_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v9, *v15, *v16, *v18, *v26, *v27, *v29, *v37, *v38, *v40;
    int32_t v2;
    uint32_t v4;
    int64_t v5;
    uint64_t v6, v7, v10, v11, v21, v22, v32, v33;
    uint8_t v8, v20, v31;
    uint128_t v12, v23, v34;
    struct s_140aec520_32 *v13;
    float v14, v17, v19, v25, v28, v30, v36, v39, v41;
    struct s_140aec520_33 *v24;
    struct s_140aec520_34 *v35;
    uint8_t local_b8[8];
    uint8_t local_a8[8];
    uint8_t local_98[8];
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[12];
    uint8_t local_64[12];
    uint8_t local_58[12];
    uint8_t local_4c[20];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (void *)a2->f0x60_64;
    v2 = a2->f0x124_32 - 1;
    v3 = (void *)a2->f0x58_64;
    v4 = a2->f0x120_32;
    shadow_1 = (uint64_t)v1;
    if (v2 < 0) {
        return;
    }
    v5 = v2;
    do {
        v6 = *(uint16_u *)(v1 + (v5 << 1)) * v4 + (uint64_t)v3;
        if ((*(uint8_t *)(v6 + 92) & 1) != 0) goto continue_b21;
        v7 = (uint32_t)a3 + v6;
        v8 = this->f0xa8_32;
        if ((v8 & 2) == 0) {
            v9 = (void *)a2 + 308;
        } else {
            v10 = a2->f0x10_64;
            if ((v8 & 4) != 0) {
                v11 = (uint64_t)local_7c;
                v12 = a2->f0x134_32;
            } else {
                v11 = (uint64_t)local_88;
                v12 = *(uint32_u *)(v6 + 12);
            }
            v13 = (struct s_140aec520_32 *)sub_1402f0880((void *)this + 128, v11, v12, v10, 0, 0) /* likely */;
            v14 = v13->f0x8_f32;
            *(uint64_u *)local_b8 = v13->f0x0_64;
            v15 = (void *)(v7 + 12);
            v16 = (void *)(v7 + 16);
            v17 = *(float_u *)&local_b8[4] + *(float_u *)v16;
            *(float_u *)v15 = *(float_u *)local_b8 + *(float_u *)v15;
            v18 = (void *)(v7 + 20);
            v19 = v14 + *(float_u *)v18;
            *(float_u *)v16 = v17;
            *(float_u *)v18 = v19;
            v9 = (void *)a2 + 308;
        }
        v20 = this->f0xd8_32;
        if ((v20 & 2) != 0) {
            v21 = a2->f0x10_64;
            if ((v20 & 4) != 0) {
                v22 = (uint64_t)local_64;
                v23 = *(uint32_u *)v9;
            } else {
                v22 = (uint64_t)local_70;
                v23 = *(uint32_u *)(v6 + 12);
            }
            v24 = (struct s_140aec520_33 *)sub_1402f0880((void *)this + 176, v22, v23, v21, 0, 0) /* likely */;
            v25 = v24->f0x8_f32;
            *(uint64_u *)local_a8 = v24->f0x0_64;
            v26 = (void *)(v7 + 24);
            v27 = (void *)(v7 + 28);
            v28 = *(float_u *)&local_a8[4] + *(float_u *)v27;
            *(float_u *)v26 = *(float_u *)local_a8 + *(float_u *)v26;
            v29 = (void *)(v7 + 32);
            v30 = v25 + *(float_u *)v29;
            *(float_u *)v27 = v28;
            *(float_u *)v29 = v30;
            v9 = (void *)a2 + 308;
        }
        v31 = this->f0x108_32;
        if ((v31 & 2) != 0) {
            v32 = a2->f0x10_64;
            if ((v31 & 4) != 0) {
                v33 = (uint64_t)local_4c;
                v34 = *(uint32_u *)v9;
            } else {
                v33 = (uint64_t)local_58;
                v34 = *(uint32_u *)(v6 + 12);
            }
            v35 = (struct s_140aec520_34 *)sub_1402f0880((void *)this + 224, v33, v34, v32, 0, 0) /* likely */;
            v36 = v35->f0x8_f32;
            *(uint64_u *)local_98 = v35->f0x0_64;
            v37 = (void *)(v7 + 48);
            v38 = (void *)(v7 + 52);
            v39 = *(float_u *)&local_98[4] + *(float_u *)v38;
            *(float_u *)v37 = *(float_u *)local_98 + *(float_u *)v37;
            v40 = (void *)(v7 + 56);
            v41 = v36 + *(float_u *)v40;
            *(float_u *)v38 = v39;
            *(float_u *)v40 = v41;
        }
        v1 = (void *)shadow_1;
        a3 = shadow_2;
    continue_b21:
        v5 = v5 - 1;
    } while (v5 > -1);
    return;
}
