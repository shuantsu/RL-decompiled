/* class_141d04710::vf84 @ 0x1409c27f0
 * name: class_141d04710::vf84 (vtable); C name class_141d04710__vf84
 * 640 bytes, 21 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c2839 sub_140969f20
 *   0x1409c285c (indirect)
 *   0x1409c28ad sub_140969f20
 *   0x1409c28d0 (indirect)
 *   0x1409c2908 sub_14038f5c0
 *   0x1409c297e class_141b5e8a8::class_141b5e8a8
 *   0x1409c29a0 sub_1403ad9a0
 *   0x1409c29ac sub_1403ae6f0
 *   0x1409c29ce sub_1405b61e0
 *   0x1409c29da sub_1405ba710
 *   0x1409c29ec sub_14033a060
 *   0x1409c2a21 sub_14086f180
 *   0x1409c2a33 (indirect)
 *   0x1409c2a4e sub_14072ec30
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cfca02 u"NxForceFieldSpawnable"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142500328 g_142500328 read|write 8
 * class: class_141d04710 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141d04710 vtable_141d04710 [code]
 *   slot 84 of 0x141d04c78 vtable_141d04c78 [code]
 *   slot 84 of 0x141d051e0 vtable_141d051e0 [code]
 *   slot 84 of 0x141d05748 vtable_141d05748 [code]
 *   slot 84 of 0x141d05cb0 vtable_141d05cb0 [code]
 * interface:
 *   signature: void class_141d04710__vf84(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d04710; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x189_8, f0x26c_8, f0x26c_32, f0x274_32, f0x278_64, f0x2b4_32, f0x2c0_64 */

struct s_1409c27f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c27f0_32) == 16, "");

struct s_1409c27f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409c27f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c27f0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409c27f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409c27f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c27f0_34) == 136, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c27f0 class_141d04710__vf84 (640 bytes)
// likely: that there is no result (heuristic)
void class_141d04710__vf84(struct class_141d04710 *this, float a2)
{
    void *v1, *v3, *v7, *v9, *v10;
    struct s_1409c27f0_33 *v2;
    struct class_141b5e8a8 *v4;
    struct class_141b5e8a8 *v5;
    uint64_t v6;
    struct s_1409c27f0_34 *v8;
    float v11, v12;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x278_64 == 0) {
        return;
    }
    if ((this->f0x26c_8 & 1) == 0) {
        sub_140969f20(&local_38, 1, 0);
        v1 = *(ptr_u *)(this->f0x278_64 + 8);
        local_48 = local_38;
        VCALL(v1, 17)(v1, &local_48, 0) /* likely */;
        if ((this->f0x26c_8 & 2) == 0) {
            return;
        }
        v2 = (struct s_1409c27f0_33 *)this->f0x90_64;
        if (v2 == NULL) {
            return;
        }
        v3 = *(ptr_u *)&g_142500328;
        if (v3 == NULL) {
            v4 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            shadow_0 = (uint64_t)v4;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v4, 0, 624, 0, 0, u"NxForceFieldSpawnable", u"Engine", u"Engine", 0x408408400004000, class_141bd5ae0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_142500328 = v5;
            v6 = *(uint64_u *)&g_142471e78;
            if (v6 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(uint64_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_142500328;
            }
            v7 = *(ptr_u *)&g_1424f7ea8;
            if (v7 == NULL) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v7 = *(ptr_u *)&g_1424f7ea8;
            }
            sub_14033a060(v7, v5, v6);
            v3 = *(ptr_u *)&g_142500328;
            if (v3 == NULL) {
                sub_14072ec30(*(uint64_u *)&g_1424ffc98, v2, 0, 1);
                return;
            }
        }
        v8 = (struct s_1409c27f0_34 *)v2->f0x50_64;
        while (v8 != NULL) {
            if (v8 == v3) {
                sub_14072ec30(*(uint64_u *)&g_1424ffc98, v2, 0, 1);
                return;
            }
            v8 = (struct s_1409c27f0_34 *)v8->f0x80_64;
        }
        sub_14086f180(this->f0x90_64, this);
        this->vt->vf90_DumpTempAllocsToFile(this, this->f0x2c0_64) /* likely */;
    } else {
        v9 = (void *)this + 624;
        sub_140969f20(&local_48, this->f0x189_8, v9);
        local_38 = local_48;
        v10 = *(ptr_u *)(this->f0x278_64 + 8);
        VCALL(v10, 17)(v10, &local_38, v9) /* likely */;
        v11 = this->f0x274_f32;
        if (v11 > 0.0f) {
            v12 = a2 + this->f0x2b4_f32;
            this->f0x2b4_f32 = v12;
            if (v12 >= v11) {
                this->f0x26c_32 = this->f0x26c_32 & 0xfffffffe;
                this->f0x2b4_32 = 0;
            }
        }
    }
    return;
}
