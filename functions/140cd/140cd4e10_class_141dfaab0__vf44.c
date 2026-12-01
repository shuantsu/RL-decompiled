/* class_141dfaab0::vf44 @ 0x140cd4e10
 * name: class_141dfaab0::vf44 (vtable); C name class_141dfaab0__vf44
 * 584 bytes, 21 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd4e46 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cd4e58 sub_14135f680
 *   0x140cd4e9c (indirect)
 *   0x140cd4ea2 sub_1404503d0
 *   0x140cd4ebb (indirect)
 *   0x140cd4f1a (indirect)
 *   0x140cd4f72 (indirect)
 *   0x140cd4fa0 sub_14136e4d0
 *   0x140cd4fe3 (indirect)
 *   0x140cd5011 sub_140cd4d20
 *   0x140cd5024 (indirect)
 *   0x140cd5032 sub_14135f700
 *   0x140cd5040 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b1540 g_1422b1540 arg
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 44, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 44 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf44(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd4e10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4e10_1) == 65, "");

struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x228_64, f0x230_64, f0x258_32, f0x280_32, f0x290_32, f0x570_32 */

struct s_140cd4e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4e10_32) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cd4e10 class_141dfaab0__vf44 (584 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf44(struct class_141dfaab0 *this, struct s_140cd4e10_1 *a2)
{
    void *v1, *v3, *v6, *v7, *v14, *v15;
    uint64_t v2, v8, v13;
    uint32_t v4;
    struct s_140cd4e10_32 *v5;
    float v9, v10, v11, v12;
    struct s_14135f700_0 *v16;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if ((this->f0x10_8 & 8) != 0) {
        if (a2 != NULL) {
            sub_14135f680(a2);
        }
        local_58 = (uint64_t)a2;
        local_50 = 0;
        if ((this->f0x10_32 & 0x100) == 0) {
            if (this->f0x258_32 != 0 && a2->f0x40_8 == 0 && a2->f0x28_32 != 2) {
                v1 = *(ptr_u *)&g_1424f43b0;
                VCALL(v1, 155)(v1, 1) /* likely */;
                v2 = sub_1404503d0();
                v3 = *(ptr_u *)&g_1424f43b0;
                VCALL(v3, 150)(v3, v2) /* likely */;
            }
            v4 = this->f0x10_32;
            this->f0x10_32 = v4 | 0x80;
            if (a2->f0x28_32 != 0) {
                this->f0x10_32 = v4 | 0x180;
                this->f0x290_32 = this->f0x280_32;
                this->f0x570_32 = 1;
            } else {
                v5 = *(ptr_u *)a2->f0x20_64;
                v6 = (void *)v5 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v5->f0xf_8 & 0xf) * 5) + 1) << 4);
                local_48 = f32_to_i64_trunc(*(float_u *)v6);
                v7 = v6 + 20;
                local_44 = f32_to_i64_trunc(*(float_u *)v7);
                v8 = this->vt->vf22__purecall(this, &local_48, a2->f0x40_8) /* likely */;
                local_50 = v8;
                v9 = *(float_u *)(v6 + 28);
                v10 = v9 + *(float_u *)v7;
                v11 = *(float_u *)(v6 + 12);
                v12 = v11 + *(float_u *)v6;
                local_38 = as_u32(v11);
                local_34 = as_u32(v9);
                local_30 = as_u32(v12);
                local_2c = as_u32(v10);
                this->vt->vf24__purecall(this, &local_38, v8, 0) /* likely */;
                if (this->f0x230_64 == 0) {
                    v13 = 1;
                } else {
                    v13 = *(uint32_u *)(this->f0x228_64 + (this->f0x230_64 << 2) - 4);
                }
                sub_14136e4d0(this, v13, 0, 1);
                if (a2->f0x40_8 != 0) {
                    v14 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v14, 176)(v14, 0, &g_1422b1540, 0, 0, 1, this->f0x258_32) /* likely */;
                }
            }
        }
        sub_140cd4d20((void *)this + 632, &local_58);
        v15 = (void *)local_50;
        if (v15 != NULL) {
            VCALL(v15, 2)(v15) /* likely */;
        }
        v16 = (struct s_14135f700_0 *)local_58;
        if (v16 != NULL) {
            sub_14135f700(v16);
        }
    } else {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return;
}
