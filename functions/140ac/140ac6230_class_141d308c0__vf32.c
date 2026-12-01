/* class_141d308c0::vf32 @ 0x140ac6230
 * name: class_141d308c0::vf32 (vtable); C name class_141d308c0__vf32
 * 308 bytes, 7 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac6240 class_141d30380::vf32
 *   0x140ac6255 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ac630a sub_140382150
 *   0x140ac6319 sub_140381880
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d308c0 (slot 32, overrides class_141d30380::vf32; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 32 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 32 of 0x141d39258 vtable_141d39258 [code]
 * interface:
 *   signature: void class_141d308c0__vf32(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf29 at 0x140abd0ba, through class_141d30380::vf32
 * virtual caller (likely): class_141d30380::vf29 at 0x140abd35b, through class_141d30380::vf32
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac9360, through class_141d30380::vf32
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac95c2, through class_141d30380::vf32
 * virtual caller (likely): class_141d30380::vf27 at 0x140ac9a4d, through class_141d30380::vf32
 */
struct s_140ac6230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6230_1) == 60, "");

struct class_141d308c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x1c8_32 */

struct s_140ac6230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ac6230_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6230_32) == 112, "");

struct s_140ac6230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6230_33) == 121, "");

// 0x140ac6230 class_141d308c0__vf32 (308 bytes)
// likely: that there is no result (heuristic)
void class_141d308c0__vf32(struct class_141d308c0 *this, struct s_140ac6230_1 *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1, v6;
    float v2, v3, v4, v5;
    void *v7, *v8;
    uint8_t local_48[8];
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_18[16];

    class_141d30380__vf32((struct class_141d30380 *)this, a2, a3, a4);
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    if (*(uint8_t *)(*(uint64_u *)(this->f0x20_64 + 104) + 120) == 2) {
        v1 = a2->f0x30_64;
        v2 = a2->f0x38_f32;
        *(uint64_u *)local_48 = v1;
        v3 = *(float_u *)local_48;
        local_40 = as_u32(v2);
        v4 = as_f32((uint32_t)(v1 >> 32)) * as_f32((uint32_t)(v1 >> 32)) + v3 * v3 + v2 * v2;
        if (v4 > 1e-8f) {
            v5 = 1.0f / f32_sqrt(v4);
            *(float_u *)local_48 = v3 * v5;
            *(float_u *)&local_48[4] = as_f32((uint32_t)(v1 >> 32)) * v5;
            local_40 = as_u32(v2 * v5);
        }
        local_38 = 0x3f800000;
        local_30 = 0;
        sub_140382150(local_18, &local_38, local_48);
        sub_140381880(local_18, &local_28);
        v6 = (int32_t)this->f0x1c8_32 + (uint64_t)a2;
        *(float_u *)v6 = as_f32(local_28) + *(float_u *)v6;
        v7 = (void *)(v6 + 4);
        *(float_u *)v7 = as_f32(local_24) + *(float_u *)v7;
        v8 = (void *)(v6 + 8);
        *(float_u *)v8 = as_f32(local_20) + *(float_u *)v8;
    }
    return;
}
