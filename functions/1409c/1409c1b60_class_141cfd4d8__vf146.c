/* class_141cfd4d8::vf146 @ 0x1409c1b60
 * name: class_141cfd4d8::vf146 (vtable); C name class_141cfd4d8__vf146
 * 420 bytes, 18 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c1b8c sub_14096d970
 *   0x1409c1ba6 (indirect)
 *   0x1409c1bbb sub_1402e5da0
 *   0x1409c1bce sub_1402e5da0
 *   0x1409c1bdc sub_1409b3150
 *   0x1409c1be8 sub_1409b31a0
 *   0x1409c1c38 sub_1402d7bd0
 *   0x1409c1c68 sub_140324c10
 *   0x1409c1c94 sub_1402d7bd0
 *   0x1409c1cbc sub_140324c10
 * tail calls:
 *   class_141b7eaa0::vf146
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500010 g_142500010 read|write 8
 *   0x142500018 g_142500018 read|write 4
 *   0x14250001c g_14250001c read|write 4
 *   0x142500050 g_142500050 arg
 *   0x142500060 g_142500060 arg
 * class: class_141cfd4d8 (slot 146, overrides class_141b7eaa0::vf146) [likely]
 * vtable slots:
 *   slot 146 of 0x141cfd4d8 vtable_141cfd4d8 [code]
 * interface:
 *   signature: void class_141cfd4d8__vf146(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf209 at 0x1405c0c3a, through class_141b7eaa0::vf146
 */
struct class_141cfd4d8; /* likely: a class, its layout is in types.h; fields used here: f0x348_64, f0x350_64, f0x358_32, f0x35c_32, f0x380_64 */

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b3150_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b31a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c1b60 class_141cfd4d8__vf146 (420 bytes)
// likely: that there is no result (heuristic)
void class_141cfd4d8__vf146(struct class_141cfd4d8 *this, struct s_14096d970_0 *a2)
{
    void *v1, *v11;
    int32_t v2, v8, v9, v10;
    uint32_t v3, v5;
    uint64_t v4, v6, v7, v12;

    if (this->f0x348_64 != 0 && a2 != NULL) {
        v1 = (void *)sub_14096d970(a2);
        if ((uint8_t)VCALL(v1, 142)(v1, 1, 0) /* likely */ == 0) {
            sub_1409b3150(this->f0x348_64);
            sub_1409b31a0(this->f0x380_64);
        } else {
            sub_1402e5da0(&g_142500050, (void *)this + 840);
            sub_1402e5da0(&g_142500060, (void *)this + 896);
        }
    }
    this->f0x348_64 = 0;
    this->f0x380_64 = 0;
    if ((int32_t)this->f0x358_32 < 1) {
        class_141b7eaa0__vf146((struct class_141b7eaa0 *)this); return;
    }
    do {
        v2 = this->f0x358_32;
        v3 = v2 - 1;
        v4 = *(uint64_u *)(this->f0x350_64 + ((int64_t)v2 << 3) - 8);
        v5 = this->f0x35c_32;
        this->f0x358_32 = v3;
        v6 = sub_1402d7bd0(v3, v5, 8);
        if ((uint32_t)v6 != this->f0x35c_32) {
            this->f0x35c_32 = v6;
            v7 = this->f0x350_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                this->f0x350_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
            }
        }
        v8 = *(uint32_u *)&g_142500018;
        v9 = *(uint32_u *)&g_14250001c;
        v10 = v8 + 1;
        *(uint32_u *)&g_142500018 = v10;
        if (v10 <= v9) {
            v11 = *(ptr_u *)&g_142500010;
        } else {
            v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 8);
            v11 = *(ptr_u *)&g_142500010;
            *(uint32_u *)&g_14250001c = v12;
            if (v11 != NULL || (int32_t)v12 >= 1) {
                v11 = (void *)sub_140324c10(v11, (uint32_t)(v12 << 3), 8) /* likely */;
                *(ptr_u *)&g_142500010 = v11;
            }
        }
        *(uint64_u *)(v11 + ((int64_t)v8 << 3)) = v4;
    } while ((int32_t)this->f0x358_32 > 0);
    class_141b7eaa0__vf146((struct class_141b7eaa0 *)this); return;
}
