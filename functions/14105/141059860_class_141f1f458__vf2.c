/* class_141f1f458::vf2 @ 0x141059860
 * name: class_141f1f458::vf2 (vtable); C name class_141f1f458__vf2
 * 656 bytes, 24 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141059883 (indirect)
 *   0x1410598d0 sub_14102eb30
 *   0x1410598e8 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141059902 class_141f17508::class_141f17508
 *   0x14105992e sub_14102f0b0
 *   0x141059951 (indirect)
 *   0x14105995d sub_14102f100
 *   0x141059972 sub_141022be0
 *   0x14105997e sub_14102b9c0
 *   0x141059996 sub_14102e840
 *   0x1410599a5 sub_14102e920
 *   0x1410599b7 sub_14102f2f0
 *   0x1410599c6 sub_14102f170
 *   0x1410599ed sub_141059000
 *   0x1410599ff sub_14102f090
 *   0x141059a21 (indirect)
 *   0x141059a38 sub_1410522d0
 *   0x141059a4d sub_140fb1f20
 *   0x141059a70 sub_140fb2cd0
 *   0x141059a7f (indirect)
 *   0x141059a87 void AK::MemoryMgr::Free(int, void*)
 *   0x141059aab (indirect)
 *   0x141059ad6 sub_14104e960
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f1f458 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 2 of 0x141f1dba0 vtable_141f1dba0 [code]
 *   slot 2 of 0x141f1f458 vtable_141f1f458 [code]
 * interface:
 *   signature: void class_141f1f458__vf2(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f458; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x1d0_64, f0x208_8, f0x278_64, f0x280_64, f0x2fc_8, f0x31c_32, f0x358_64, f0x380_64, f0x3d0_32, f0x3d4_32, f0x3d8_32 */

struct class_141f1cce0; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0xe8_32 */

struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fb0be0_1; /* likely: accessed elsewhere (types.h) */

struct s_14102f100_1; /* likely: accessed elsewhere (types.h) */

struct s_141005800_0; /* likely: accessed elsewhere (types.h) */

struct s_14102e840_2; /* likely: accessed elsewhere (types.h) */

struct s_140fe04c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb1f20_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb2cd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

// 0x141059860 class_141f1f458__vf2 (656 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141f1f458__vf2(struct class_141f1f458 *this, uint64_t a2)
{
    uint128_t xmm1; // = xmm1 at entry
    uint32_t v1, v9;
    struct class_141f1cce0 *v2;
    struct class_141f17508 *v3;
    struct class_141f17508 *v4;
    void *v5;
    uint64_t v6, v8;
    float v7;
    struct s_14104e960_0 *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((this->f0x2fc_8 & 0x30) != 0) {
        return;
    }
    this->vt->vf14(this, 1) /* likely */;
    v1 = (int32_t)(this->f0x3d8_32 << 28) >> 28;
    if (v1 != 1 && v1 != 2) {
        return;
    }
    if (!(as_f32((uint32_t)xmm1) >= 50.0f)) {
        return;
    }
    if (this->f0x3d4_32 == 0) {
        return;
    }
    v2 = (struct class_141f1cce0 *)sub_14102eb30(1283, (void *)this + 896);
    if (v2 != NULL) {
        v3 = (struct class_141f17508 *)AK__MemoryMgr__Malloc(0, 72) /* likely */;
        if (v3 != NULL) {
            v4 = (struct class_141f17508 *)class_141f17508__ctor(v3, this->f0x20_64);
            if (v4 != NULL) {
                v2->f0xe8_32 = this->f0x31c_32;
                sub_14102f0b0(v2, (void *)this + 904);
                *(uint32_u *)shadow_0 = this->f0x3d4_32;
                v5 = (void *)(uint64_t)v2->vt;
                *(uint8_t *)&shadow_0[4] = 0;
                ((struct class_141f1cce0_vtbl *)v5)->vf4(v2, *(uint64_u *)shadow_0) /* likely */;
                sub_14102f100(v2, this->f0x280_64);
                sub_141022be0(v2, (this->f0x208_8 >> 6) & 1);
                v6 = sub_14102b9c0(this->f0x1d0_64);
                sub_14102e840(v2, (uint32_t)v6, this->f0x358_64, (void *)this + 840);
                sub_14102e920(v2, (void *)this + 144);
                sub_14102f2f0(v2, this->f0x278_64, v4);
                sub_14102f170(v2, (void *)this + 328);
                v7 = f32_min_x86(this->f0x3d0_f32, as_f32((uint32_t)xmm1) * 0.5f);
                sub_141059000((double)(as_f32((uint32_t)xmm1) - v7), /*out rax*/ &v8);
                sub_14102f090(v2, this, f32_to_i32_trunc(v7));
                if ((uint32_t)v2->vt->vf5(v2, 57, (uint32_t)v8, 0, 0) /* likely */ != 1) {
                    v4->vt->vf1_deleting_dtor(v4, 0) /* likely */;
                    AK__MemoryMgr__Free(0) /* likely */;
                } else {
                    v4->f0x8_64 = (uint64_t)v2;
                    sub_1410522d0((void *)v4 + 28, (void *)this + 596);
                    sub_140fb1f20(*(uint64_u *)&g_142517c30, v4, 0, 0);
                    if ((int32_t)v8 >= *(uint16_u *)&g_14238fe7c && this->f0x31c_32 != 0) {
                        sub_140fb2cd0(*(uint64_u *)&g_142517c30, v4);
                    }
                }
            }
        }
        v9 = v2->f0x14_32;
        v2->f0x14_32 = v9 - 1;
        if (v9 == 1) {
            v2->vt->vf3__purecall(v2) /* likely */;
        }
        this->f0x2fc_8 = this->f0x2fc_8 | 2;
    }
    v10 = (struct s_14104e960_0 *)this->f0x380_64;
    this->f0x380_64 = 0;
    if (v10 != NULL) {
        sub_14104e960(v10);
    }
    this->f0x3d4_32 = 0;
    return;
}
