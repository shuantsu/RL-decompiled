/* class_141cdf598::vf123 @ 0x14099dac0
 * name: class_141cdf598::vf123 (vtable); C name class_141cdf598__vf123
 * 289 bytes, 19 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099db18 sub_1402790b0
 *   0x14099db28 (indirect)
 *   0x14099db73 sub_14096d4e0
 *   0x14099dbab (indirect)
 *   0x14099dbc3 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 123, overrides class_141b842f8::vf123; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 123 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 123 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 123 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 123 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 123 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 123 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 123 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 123 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i32@rax class_141cdf598__vf123(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cdf598::vf84 at 0x1408e1f05, through class_141cdf598::vf123
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x2f8_64, f0x4d4_32 */

struct s_14099dac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099dac0_32) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14099dac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099dac0_33) == 248, "");

// 0x14099dac0 class_141cdf598__vf123 (289 bytes)
// likely: the result (heuristic)
int32_t class_141cdf598__vf123(struct class_141cdf598 *this, uint64_t a2)
{
    struct s_14099dac0_32 *v1;
    uint32_t v2, v8;
    int32_t v3, v5;
    void *v4, *v9;
    struct s_14096d4e0_0 *v6;
    struct s_14099dac0_33 *v7;

    if (this->f0x4d4_32 == 0) {
        if (a2 == 0) {
            v1 = (struct s_14099dac0_32 *)this->f0x2f8_64;
            if (v1 == NULL) {
                return a2;
            }
            if ((int32_t)v1->f0x78_32 <= (int32_t)a2) {
                return a2;
            }
            v2 = a2;
            v3 = a2;
            do {
                v4 = (void *)sub_1402790b0(*(uint64_u *)(v1->f0x70_64 + a2));
                if (v4 != NULL) {
                    v2 = (uint8_t)VCALL(v4, 80)(v4) /* likely */ == 0 ? 1 : v2;
                }
                v1 = (struct s_14099dac0_32 *)this->f0x2f8_64;
                v5 = v3 + 1;
                a2 = a2 + 8;
                v3 = v5;
            } while (v3 < (int32_t)v1->f0x78_32);
            a2 = v2;
            return a2;
        }
    }
    v6 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v6 != NULL) {
        v7 = (struct s_14099dac0_33 *)sub_14096d4e0(v6, 0xffffffff);
        if (v7 != NULL) {
            v8 = v7->f0xf4_32;
            if (v8 == 2 || v8 == 5) {
                return 0;
            }
            return 1;
        }
    }
    v9 = (void *)this->vt->vf141(this, a2) /* likely */;
    if (v9 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v9, 80)(v9) /* likely */ != 0) {
        return 0;
    }
    return 1;
}
