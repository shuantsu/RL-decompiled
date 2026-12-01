/* class_141f1f458::vf10 @ 0x1410595b0
 * name: class_141f1f458::vf10 (vtable); C name class_141f1f458__vf10
 * 535 bytes, 22 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410595cb (indirect)
 *   0x141059601 sub_14102eb30
 *   0x141059619 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141059633 class_141f17508::class_141f17508
 *   0x14105965a sub_14102f0b0
 *   0x14105967d (indirect)
 *   0x14105968a sub_14102f100
 *   0x14105969f sub_141022be0
 *   0x1410596ab sub_14102b9c0
 *   0x1410596c3 sub_14102e840
 *   0x1410596d2 sub_14102e920
 *   0x1410596e4 sub_14102f360
 *   0x1410596fb sub_14102f2f0
 *   0x14105970f sub_14102f170
 *   0x141059720 sub_14102f3e0
 *   0x14105972e sub_14102f3d0
 *   0x141059742 sub_1410522d0
 *   0x141059757 sub_140fb1f20
 *   0x141059766 (indirect)
 *   0x14105976e void AK::MemoryMgr::Free(int, void*)
 *   0x14105978d (indirect)
 *   0x1410597b1 sub_14104e960
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f1f458 (slot 10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1dba0 vtable_141f1dba0 [code]
 *   slot 10 of 0x141f1f458 vtable_141f1f458 [code]
 * interface:
 *   signature: void class_141f1f458__vf10(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f458; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x1d0_64, f0x208_8, f0x270_64, f0x278_64, f0x280_64, f0x2fc_8, f0x310_32, f0x31c_32, f0x358_64, f0x380_64, f0x3d4_32, f0x3d8_32 */

struct class_141f1cce0; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0xe8_32 */

struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fb0be0_1; /* likely: accessed elsewhere (types.h) */

struct s_14102f100_1; /* likely: accessed elsewhere (types.h) */

struct s_141005800_0; /* likely: accessed elsewhere (types.h) */

struct s_14102e840_2; /* likely: accessed elsewhere (types.h) */

struct s_140fe04c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb1f20_0; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

// 0x1410595b0 class_141f1f458__vf10 (535 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141f1f458__vf10(struct class_141f1f458 *this, uint64_t a2)
{
    struct class_141f1cce0 *v1;
    struct class_141f17508 *v2;
    struct class_141f17508 *v3;
    void *v4;
    uint64_t v5;
    uint32_t v6;
    struct s_14104e960_0 *v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((this->f0x2fc_8 & 0x10) != 0) {
        return;
    }
    this->vt->vf14(this, 1) /* likely */;
    if (((uint8_t)this->f0x3d8_32 & 0xf) != 4) {
        return;
    }
    if (this->f0x3d4_32 == 0) {
        return;
    }
    v1 = (struct class_141f1cce0 *)sub_14102eb30(1283, (void *)this + 896);
    if (v1 != NULL) {
        v2 = (struct class_141f17508 *)AK__MemoryMgr__Malloc(0, 72) /* likely */;
        if (v2 != NULL) {
            v3 = (struct class_141f17508 *)class_141f17508__ctor(v2, this->f0x20_64);
            if (v3 != NULL) {
                v1->f0xe8_32 = this->f0x31c_32;
                sub_14102f0b0(v1, (void *)this + 904);
                *(uint32_u *)shadow_0 = this->f0x3d4_32;
                v4 = (void *)(uint64_t)v1->vt;
                *(uint8_t *)&shadow_0[4] = 0;
                ((struct class_141f1cce0_vtbl *)v4)->vf4(v1, *(uint64_u *)shadow_0) /* likely */;
                sub_14102f100(v1, this->f0x280_64);
                sub_141022be0(v1, (this->f0x208_8 >> 6) & 1);
                v5 = sub_14102b9c0(this->f0x1d0_64);
                sub_14102e840(v1, (uint32_t)v5, this->f0x358_64, (void *)this + 840);
                sub_14102e920(v1, (void *)this + 144);
                if ((uint32_t)sub_14102f360(v1, this->f0x270_64, v3) == 1) {
                    if ((uint32_t)sub_14102f2f0(v1, this->f0x278_64, v3) == 1) {
                        sub_14102f170(v1, (void *)this + 328);
                        if ((this->f0x2fc_8 & 0x40) != 0) {
                            sub_14102f3e0(v1);
                        }
                        sub_14102f3d0(v1, this->f0x310_32);
                        v3->f0x8_64 = (uint64_t)v1;
                        sub_1410522d0((void *)v3 + 28, (void *)this + 596);
                        sub_140fb1f20(*(uint64_u *)&g_142517c30, v3, 0, 0);
                        goto L_b12;
                    }
                }
                v3->vt->vf1_deleting_dtor(v3, 0) /* likely */;
                AK__MemoryMgr__Free(0) /* likely */;
            }
        L_b12:;
        }
        v6 = v1->f0x14_32;
        v1->f0x14_32 = v6 - 1;
        if (v6 == 1) {
            v1->vt->vf3__purecall(v1) /* likely */;
        }
        this->f0x2fc_8 = this->f0x2fc_8 | 2;
    }
    v7 = (struct s_14104e960_0 *)this->f0x380_64;
    this->f0x380_64 = 0;
    if (v7 != NULL) {
        sub_14104e960(v7);
    }
    this->f0x3d4_32 = 0;
    return;
}
