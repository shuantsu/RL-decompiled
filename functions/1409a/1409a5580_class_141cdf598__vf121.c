/* class_141cdf598::vf121 @ 0x1409a5580
 * name: class_141cdf598::vf121 (vtable); C name class_141cdf598__vf121
 * 241 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a55a1 sub_14096d4e0
 *   0x1409a55f8 sub_1402790b0
 *   0x1409a5612 (indirect)
 *   0x1409a5644 (indirect)
 *   0x1409a5664 (indirect)
 * tail calls:
 *   sub_1402718d0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141cdf598 (slot 121, overrides class_141b842f8::vf121; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 121 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 121 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 121 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 121 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 121 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 121 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 121 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 121 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf121(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x2f8_64 */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402718d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a5580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5580_32) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a5580 class_141cdf598__vf121 (241 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf121(struct class_141cdf598 *this, uint64_t a2)
{
    struct s_14096d4e0_0 *v1;
    struct s_1402718d0_0 *v2;
    struct s_1409a5580_32 *v3;
    int32_t v4, v7;
    void *v5, *v8;
    uint64_t v6, v9;

    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        v2 = (struct s_1402718d0_0 *)sub_14096d4e0(v1, 0xffffffff);
        if (v2 != NULL) {
            sub_1402718d0(v2, 0); return;
        }
    }
    if (a2 == 0) {
        v3 = (struct s_1409a5580_32 *)this->f0x2f8_64;
        if (v3 != NULL) {
            if ((int32_t)v3->f0x78_32 <= (int32_t)a2) {
                return;
            }
            v4 = a2;
            do {
                v5 = (void *)sub_1402790b0(*(uint64_u *)(v3->f0x70_64 + a2));
                if (v5 != NULL) {
                    v6 = *(uint64_u *)(*(uint64_u *)v5 + 696);
                    ((fn_t)v6)(v5, v6) /* likely */;
                }
                v3 = (struct s_1409a5580_32 *)this->f0x2f8_64;
                v7 = v4 + 1;
                a2 = a2 + 8;
                v4 = v7;
            } while (v4 < (int32_t)v3->f0x78_32);
            return;
        }
    }
    v8 = (void *)this->vt->vf141(this, a2) /* likely */;
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint64_u *)(*(uint64_u *)v8 + 696);
    ((fn_t)v9)(v8, v9) /* likely */;
    return;
}
