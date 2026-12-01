/* class_141d35478::vf80 @ 0x140abcb00
 * name: class_141d35478::vf80 (vtable); C name class_141d35478__vf80
 * 454 bytes, 22 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abcb2e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140abcb3c (indirect)
 *   0x140abcc07 sub_140900e00
 *   0x140abcc18 sub_1408de020
 *   0x140abcc29 sub_14099c280
 *   0x140abcc3d sub_1408da150
 *   0x140abcc95 (indirect)
 *   0x140abccb3 __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141d35478 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141d35478 vtable_141d35478 [code]
 *   slot 80 of 0x141e6ef18 vtable_141e6ef18 [code]
 * interface:
 *   signature: void class_141d35478__vf80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140abcb00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abcb00_1) == 296, "");

struct class_141d35478; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x80_64, f0x88_32 */

struct s_140abcb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140900e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abcb00_32) == 648, "");

struct s_140900e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140abcb00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abcb00_33) == 112, "");

struct s_140abcb00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abcb00_34) == 32, "");

// 0x140abcb00 class_141d35478__vf80 (454 bytes)
// likely: that there is no result (heuristic)
void class_141d35478__vf80(struct class_141d35478 *this, struct s_140abcb00_1 *a2, int32_t a3)
{
    uint64_t v1, v7, v9, v14;
    void *v2, *v4, *v16;
    uint32_t v3, v8;
    int32_t v5, v12;
    int64_t v6;
    struct s_140abcb00_32 *v10;
    struct s_140900e00_0 *v11;
    struct s_140abcb00_33 *v13;
    float v15;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_90;
    uint8_t local_88[32];

    local_90 = (uint64_t)a2;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = VCALL(a2, 19)(a2, this, (uint32_t)a3) /* likely */;
    if (*(uint64_u *)v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x58_64;
    v3 = a2->f0x120_32;
    v4 = (void *)a2->f0x60_64;
    v5 = a2->f0x124_32 - 1;
    local_a0 = (uint64_t)v2;
    local_a8 = v3;
    if (v5 < 0) {
        return;
    }
    v6 = v5;
    v7 = v3;
    v8 = 0;
    do {
        v9 = *(uint16_u *)(v4 + (v6 << 1)) * (uint32_t)v7 + (uint64_t)v2;
        if ((*(uint8_t *)(v9 + 92) & 1) != 0 || this->f0x70_8 != 1) goto continue_b16;
        v10 = *(ptr_u *)v1;
        if (v10 == NULL) goto continue_b16;
        v11 = (struct s_140900e00_0 *)v10->f0x280_64;
        if (v11 == NULL) goto continue_b16;
        v12 = *(uint32_u *)(v9 + a3);
        if (v12 < 0 || v12 >= (int32_t)this->f0x88_32) goto continue_b16;
        v13 = (struct s_140abcb00_33 *)sub_140900e00(v11, *(uint64_u *)(this->f0x80_64 + (int64_t)v12 * 20));
        if (v13 != NULL) {
            v14 = sub_1408de020(*(uint64_u *)v1, v13->f0x68_64);
            if ((uint32_t)v14 == -1) {
                v7 = local_a8;
                v2 = (void *)local_a0;
                goto continue_b16;
            }
            if ((uint32_t)sub_14099c280(*(uint64_u *)v1, (uint32_t)v14) != 0) {
                *(uint32_u *)(v9 + 12) = 0x3f8ccccd;
                v8 = 1;
                v7 = local_a8;
                v2 = (void *)local_a0;
                goto continue_b16;
            }
            v15 = *(float_u *)(sub_1408da150(*(uint64_u *)v1, local_88, (uint32_t)v14) + 28);
            if (f32_unordered(v15, 0.0f)) {
                v7 = local_a8;
                v2 = (void *)local_a0;
                goto continue_b16;
            }
            if (f32_lessgreater(v15, 0.0f)) {
                v7 = local_a8;
                v2 = (void *)local_a0;
                goto continue_b16;
            }
            *(uint32_u *)(v9 + 12) = 0x3f8ccccd;
            v8 = 1;
        }
        v7 = local_a8;
        v2 = (void *)local_a0;
    continue_b16:
        v6 = v6 - 1;
    } while (v6 > -1);
    v16 = (void *)local_90;
    if (v8 == 1) {
        VCALL(v16, 33)(v16, v2, v7) /* likely */;
    }
    return;
}
