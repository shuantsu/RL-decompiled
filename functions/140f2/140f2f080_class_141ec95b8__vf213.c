/* class_141ec95b8::vf213 @ 0x140f2f080
 * name: class_141ec95b8::vf213 (vtable); C name class_141ec95b8__vf213
 * 412 bytes, 21 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2f096 sub_140ec4f30
 *   0x140f2f147 sub_1403a9c70
 *   0x140f2f15a (indirect)
 *   0x140f2f1ab sub_140396550
 *   0x140f2f1eb sub_140ec1180
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e7eac0 u"Client input buffer empty BufferSize=%d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425169b8 g_1425169b8 read 8
 * class: class_141ec95b8 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 213 of 0x141ec95b8 vtable_141ec95b8 [code]
 * interface:
 *   signature: void class_141ec95b8__vf213(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ec8190::vf212 at 0x140f2cb38, through class_141ec8190::vf213 (vf213_DumpTempAllocsToFile)
 */
struct s_140f2f080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f080_1) == 128, "");

struct class_141ec95b8; /* likely: a class, its layout is in types.h; fields used here: f0xfc_8, f0x130_64, f0x270_64, f0x2b5_8, f0x2c8_64, f0x2dc_32, f0x2e0_32, f0x2e8_8, f0x2e8_32, f0x2ec_32, f0x2f0_32 */

struct s_140f2f080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f080_32) == 124, "");

struct s_140f2f080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    union { uint32_t f0x554_32; float f0x554_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f080_33) == 1368, "");

struct s_140f2f080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f080_34) == 124, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2f080 class_141ec95b8__vf213 (412 bytes)
// likely: that there is no result (heuristic)
void class_141ec95b8__vf213(struct class_141ec95b8 *this, struct s_140f2f080_1 *a2)
{
    struct s_140f2f080_32 *v1;
    float v2;
    struct s_140f2f080_34 *v3;
    int32_t v4, v5, v11;
    uint32_t v6;
    uint64_t v7, v8, v10;
    uint8_t v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a2->f0x70_32 < 1) {
        if ((this->f0x2e8_8 & 1) == 0) {
            v1 = (struct s_140f2f080_32 *)this->f0x2c8_64;
            if ((int32_t)v1->f0x78_32 >= 1) {
                v2 = *(float_u *)(this->f0x130_64 + 1364);
                if (!(1.0f > v2 - this->f0x2e0_f32)) {
                    v3 = (struct s_140f2f080_34 *)this->f0x270_64;
                    if (!(v2 - v1->f0x68_f32 >= v3->f0x64_f32)) {
                        v4 = v3->f0x78_32;
                        v5 = -v4;
                        if (v5 > 1) {
                            v6 = v5;
                        } else {
                            v6 = v4 > 1 ? 1 : v4;
                        }
                        v7 = *(uint64_u *)&g_1425169b8;
                        shadow_0 = v6;
                        v8 = (uint64_t)this->vt->vf67;
                        ((fn_t)v8)(this, sub_1403a9c70(this, v7, 0), &shadow_0, 0) /* likely */;
                        this->f0x2e8_32 = this->f0x2e8_32 | 1;
                        v9 = this->f0xfc_8 & 0x40;
                        this->f0x2dc_32 = *(uint32_u *)(this->f0x130_64 + 1364);
                        this->f0x2ec_32 = 0xffffffff;
                        if (v9 != 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 222, u"Client input buffer empty BufferSize=%d", *(uint32_u *)(this->f0x2c8_64 + 120)) /* likely */;
                        }
                    }
                }
            }
        }
        v10 = this->f0x130_64 + 1364;
        this->f0x2f0_32 = *(uint32_u *)v10;
        if (*(float_u *)v10 - *(float_u *)(this->f0x2c8_64 + 104) > 1.0f) {
            sub_140ec1180(__noarg, a2);
        }
        a2->f0x7c_32 = a2->f0x7c_32 + 1;
        this->f0x2b5_8 = this->f0x2b5_8 + 1;
    } else {
        sub_140ec4f30(__noarg, a2);
    }
    v11 = this->f0x2ec_32;
    if (v11 < 0 || (int32_t)a2->f0x70_32 < v11) {
        this->f0x2ec_32 = a2->f0x70_32;
    }
    return;
}
