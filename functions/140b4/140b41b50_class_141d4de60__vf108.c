/* class_141d4de60::vf108 @ 0x140b41b50
 * name: class_141d4de60::vf108 (vtable); C name class_141d4de60__vf108
 * 424 bytes, 14 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b41b70 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b41b7f sub_140afae90
 *   0x140b41c62 sub_1402f0880
 *   0x140b41c87 sub_1402f0880
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d4de60 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x141d4de60 vtable_141d4de60 [code]
 * interface:
 *   signature: void class_141d4de60__vf108(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d4de60::vf79 at 0x140b40f76, through class_141d4de60::vf108
 */
struct s_140b41b50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afae90_0 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b41b50_32 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41b50_1) == 296, "");

struct class_141d4de60; /* likely: a class, its layout is in types.h */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140b41b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b41b50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41b50_32) == 112, "");

struct s_140b41b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[92];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41b50_33) == 232, "");

// 0x140b41b50 class_141d4de60__vf108 (424 bytes)
// likely: that there is no result (heuristic)
void class_141d4de60__vf108(struct class_141d4de60 *this, struct s_140b41b50_1 *a2)
{
    struct s_140b41b50_32 *v1;
    uint64_t v2, v12, v16;
    struct s_140b41b50_33 *v3;
    int32_t v4, v9;
    void *v5, *v7, *v13;
    uint32_t v6;
    float v8, v10, v14, v15;
    int64_t v11;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_68[16];

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140b41b50_32 *)a2->f0x20_64;
    sub_140afae90(a2->f0x8_64, 0);
    v2 = v1->f0x68_64 + 128;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 0x4000;
    v3 = (struct s_140b41b50_33 *)v1->f0x68_64;
    if (v3->f0x7b_8 == 0) {
        return;
    }
    v4 = a2->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a2->f0x58_64;
    v6 = a2->f0x120_32;
    v7 = (void *)a2->f0x60_64;
    v8 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v3->f0xe0_32));
    v9 = a2->f0x124_32 - 1;
    v10 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v3->f0xe4_32));
    if (v9 < 0) {
        return;
    }
    v11 = v9;
    do {
        v12 = *(uint16_u *)(v7 + (v11 << 1)) * v6 + (uint64_t)v5;
        if ((*(uint8_t *)(v12 + 92) & 1) != 0) goto continue_b9;
        v13 = (void *)(v12 + 12);
        v14 = *(float_u *)v13;
        if (!(v14 > 1.0f)) {
            sub_1402f0880((void *)this + 112, &local_78, v14, a2->f0x10_64, 0, 0) /* likely */;
            sub_1402f0880((void *)this + 152, local_68, *(uint32_u *)v13, a2->f0x10_64, 0, 0) /* likely */;
            v15 = as_f32(local_74) * v10;
            v16 = v4 + v12;
            *(float_u *)(v16 + 4) = as_f32(local_78) * v8;
            *(float_u *)(v16 + 8) = v15;
        }
    continue_b9:
        v11 = v11 - 1;
    } while (v11 > -1);
    return;
}
