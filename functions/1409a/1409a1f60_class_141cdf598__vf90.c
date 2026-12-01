/* class_141cdf598::vf90 @ 0x1409a1f60
 * name: class_141cdf598::vf90 (vtable); C name class_141cdf598__vf90
 * 463 bytes, 20 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a1f8d sub_140981d50
 *   0x1409a1fa4 sub_1409bfba0
 *   0x1409a1fb9 (indirect)
 *   0x1409a1fed (indirect)
 *   0x1409a2027 sub_14096d9a0
 *   0x1409a2092 (indirect)
 *   0x1409a20b8 sub_1402d7bd0
 *   0x1409a20e0 sub_140324c10
 * tail calls:
 *   sub_1409c21e0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142500090 g_142500090 read|write 8
 *   0x142500098 g_142500098 read|write 4
 *   0x14250009c g_14250009c read|write 4
 * class: class_141cdf598 (slot 90, overrides class_141b842f8::vf90; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 90 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 90 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 90 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 90 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 90 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 90 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 90 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 90 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x448_64, f0x450_32, f0x5a0_64, f0x5a8_32 */

struct s_1409a1f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1f60_1) == 152, "");

struct s_140981d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bfba0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a1f60 class_141cdf598__vf90 (463 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf90(struct class_141cdf598 *this, struct s_1409a1f60_1 *a2)
{
    struct s_140981d50_0 *v1;
    uint32_t v2, v4;
    void *v3, *v5, *v9;
    int32_t v6, v7, v8;
    uint64_t v10;
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;
    uint32_t local_18;
    uint64_t local_10;

    v1 = (struct s_140981d50_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_140981d50(v1, a2) != 0) {
            sub_1409bfba0(*(uint64_u *)&g_1424ffc98, this->f0x1d8_64);
            this->f0x1d8_64 = 0;
        }
    }
    this->vt->vf172(this, a2) /* likely */;
    if (this->f0x450_32 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)((int64_t)(int32_t)v2 * 56 + this->f0x448_64);
            if (v3 != NULL) {
                VCALL(v3, 90)(v3, a2) /* likely */;
            }
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < this->f0x450_32);
    }
    if (this->f0x5a0_64 == 0 || (a2 != NULL && this->f0x5a8_32 != a2->f0x94_32)) {
        sub_1409c21e0(this, a2); return;
    }
    if (sub_14096d9a0(this->f0x5a8_32) == 0) {
        sub_1409c21e0(this, a2); return;
    }
    v5 = (void *)this->f0x5a0_64;
    local_68 = 0;
    local_78 = 0;
    local_60 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_18 = 0;
    local_10 = 0;
    VCALL(v5, 47)(v5, &local_78) /* likely */;
    v6 = *(uint32_u *)&g_142500098;
    v7 = *(uint32_u *)&g_14250009c;
    v8 = v6 + 1;
    *(uint32_u *)&g_142500098 = v8;
    if (v8 <= v7) {
        v9 = *(ptr_u *)&g_142500090;
    } else {
        v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
        v9 = *(ptr_u *)&g_142500090;
        *(uint32_u *)&g_14250009c = v10;
        if (v9 != NULL || (int32_t)v10 >= 1) {
            v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 3), 8) /* likely */;
            *(ptr_u *)&g_142500090 = v9;
        }
    }
    *(ptr_u *)(v9 + ((int64_t)v6 << 3)) = v5;
    this->f0x5a0_64 = 0;
    sub_1409c21e0(this, a2); return;
}
