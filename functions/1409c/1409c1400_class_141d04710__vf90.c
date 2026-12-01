/* class_141d04710::vf90 @ 0x1409c1400
 * name: class_141d04710::vf90 (vtable); C name class_141d04710__vf90
 * 437 bytes, 22 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c143a sub_14096d9a0
 *   0x1409c1459 (indirect)
 *   0x1409c146e sub_1402e5da0
 *   0x1409c1480 sub_1409b31e0
 *   0x1409c148c (indirect)
 *   0x1409c149c (indirect)
 *   0x1409c14ab (indirect)
 *   0x1409c14f8 sub_1402d7bd0
 *   0x1409c1528 sub_140324c10
 *   0x1409c1554 sub_1402d7bd0
 *   0x1409c157c sub_140324c10
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500010 g_142500010 read|write 8
 *   0x142500018 g_142500018 read|write 4
 *   0x14250001c g_14250001c read|write 4
 *   0x142500050 g_142500050 arg
 * class: class_141d04710 (slot 90, overrides class_141b842f8::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141d04710 vtable_141d04710 [code]
 * interface:
 *   signature: void class_141d04710__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d04710::vf84 at 0x1409c2a33, through class_141d04710::vf90 (vf90_DumpTempAllocsToFile)
 */
struct class_141d04710; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_64, f0x288_32, f0x28c_32, f0x2b0_32 */

struct s_1409c1400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c1400_1) == 152, "");

struct class_141cfd358; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct class_141cfd370; /* likely: a class, its layout is in types.h */

// 0x1409c1400 class_141d04710__vf90 (437 bytes)
// likely: that there is no result (heuristic)
void class_141d04710__vf90(struct class_141d04710 *this, struct s_1409c1400_1 *a2)
{
    void *v1, *v3, *v4, *v15;
    struct class_141cfd358 *v2;
    int32_t v5, v6, v12, v13, v14;
    uint32_t v7, v9;
    uint64_t v8, v10, v11, v16;

    if (a2 != NULL) {
        if (this->f0x2b0_32 != a2->f0x94_32) {
            return;
        }
    }
    if (this->f0x278_64 != 0) {
        v1 = (void *)sub_14096d9a0(this->f0x2b0_32);
        if (v1 != NULL) {
            if ((uint8_t)VCALL(v1, 142)(v1, 1, 0) /* likely */ == 0) {
                v2 = (struct class_141cfd358 *)this->f0x278_64;
                sub_1409b31e0(v2->f0x10_64);
                v3 = (void *)v2->f0x8_64;
                v4 = (void *)VCALL(v3, 33)(v3) /* likely */;
                VCALL(v4, 15)(v4, v2->f0x8_64) /* likely */;
                v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
            } else {
                sub_1402e5da0(&g_142500050, (void *)this + 632);
            }
        }
    }
    v5 = this->f0x288_32;
    this->f0x278_64 = 0;
    if (v5 < 1) {
        return;
    }
    do {
        v6 = this->f0x288_32;
        v7 = v6 - 1;
        v8 = *(uint64_u *)(this->f0x280_64 + ((int64_t)v6 << 3) - 8);
        v9 = this->f0x28c_32;
        this->f0x288_32 = v7;
        v10 = sub_1402d7bd0(v7, v9, 8);
        if ((uint32_t)v10 != this->f0x28c_32) {
            this->f0x28c_32 = v10;
            v11 = this->f0x280_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                this->f0x280_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
            }
        }
        v12 = *(uint32_u *)&g_142500018;
        v13 = *(uint32_u *)&g_14250001c;
        v14 = v12 + 1;
        *(uint32_u *)&g_142500018 = v14;
        if (v14 <= v13) {
            v15 = *(ptr_u *)&g_142500010;
        } else {
            v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 8);
            v15 = *(ptr_u *)&g_142500010;
            *(uint32_u *)&g_14250001c = v16;
            if (v15 != NULL || (int32_t)v16 >= 1) {
                v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 3), 8) /* likely */;
                *(ptr_u *)&g_142500010 = v15;
            }
        }
        *(uint64_u *)(v15 + ((int64_t)v12 << 3)) = v8;
    } while ((int32_t)this->f0x288_32 > 0);
    return;
}
