/* class_141eb45c0::vf90 @ 0x140eeb670
 * name: class_141eb45c0::vf90 (vtable); C name class_141eb45c0__vf90
 * 400 bytes, 21 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeb6c6 (indirect)
 *   0x140eeb6eb sub_140eeb330
 *   0x140eeb6fc sub_140eeb330
 *   0x140eeb73f sub_1409d4760
 *   0x140eeb75a sub_140a11e10
 *   0x140eeb76b sub_140eeb330
 *   0x140eeb7ad sub_14039caf0
 * tail calls:
 *   sub_140f386c0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x142516860 g_142516860 arg
 * class: class_141eb45c0 (slot 90, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 90 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: void class_141eb45c0__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eeb670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1409d4760_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb670_1) == 160, "");

struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x238_64 */

struct s_140eeb670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[36];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb670_32) == 188, "");

struct s_1409d4760_0; /* likely: accessed elsewhere (types.h) */

struct s_140eeb670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb670_33) == 12, "");

struct s_140eeb670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb670_34) == 116, "");

struct s_140eeb670_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb670_35) == 14, "");

// 0x140eeb670 class_141eb45c0__vf90 (400 bytes)
// likely: that there is no result (heuristic)
void class_141eb45c0__vf90(struct class_141eb45c0 *this, struct s_140eeb670_1 *a2)
{
    struct s_140eeb670_32 *v1;
    int32_t v2, v8, v9, v10, v11;
    void *v3, *v4, *v5;
    struct s_1409d4760_0 *v6;
    struct s_140eeb670_33 *v7;
    struct s_140eeb670_35 *v12;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;

    v1 = (struct s_140eeb670_32 *)this->f0x238_64;
    if (v1 != NULL) {
        v2 = v1->f0xa0_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x98_64;
            v4 = v3 + ((int64_t)v2 << 3);
            while (v3 != v4) {
                v5 = *(ptr_u *)v3;
                VCALL(v5, 79)(v5) /* likely */;
                v3 = v3 + 8;
            }
        }
        if (v1->f0xb0_32 != 0) {
            sub_140eeb330(v1, a2, 0) /* likely */;
            sub_140eeb330(v1, a2, 1) /* likely */;
            if (v1->f0x70_f32 > 0.0f) {
                v6 = (struct s_1409d4760_0 *)a2->f0x98_64;
                local_18 = 0;
                local_38 = 0;
                local_28 = 0;
                v7 = (struct s_140eeb670_33 *)sub_1409d4760(v6, 0, 0, 0, 44, &local_38);
                v8 = v7->f0x8_32;
                sub_140a11e10(v7, v1->f0xb8_32);
                sub_140eeb330(v1, a2, 2) /* likely */;
                v9 = v1->f0xb8_32;
                v10 = v7->f0x8_32;
                v11 = ((v10 - (v10 >> 31)) >> 1) - ((v8 - (v8 >> 31)) >> 1);
                v1->f0xb8_32 = v9 >= v11 ? v9 : v11;
            }
        }
    }
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x100) == 0) {
        return;
    }
    v12 = (struct s_140eeb670_35 *)sub_14039caf0();
    if (v12->f0x0_16 == 45 && v12->f0x2_16 == 114 && v12->f0x4_16 == 108 && v12->f0x6_16 == 98 && v12->f0x8_16 == 111 && v12->f0xa_16 == 116 && (v12->f0xc_16 & 0xffdf) == 0) {
        sub_140f386c0(&g_142516860, a2); return;
    }
    return;
}
