/* class_141bdf670::vf108 @ 0x14052f620
 * name: class_141bdf670::vf108 (vtable); C name class_141bdf670__vf108
 * 152 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052f641 sub_14094d1d0
 *   0x14052f654 sub_14094d1d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141bdf670 (slot 108, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 108 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 108 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 108 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 108 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 108 of 0x141e71878 vtable_141e71878 [code]
 * interface:
 *   signature: void class_141bdf670__vf108(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bdf670::vf80 at 0x140515ea3, through class_141bdf670::vf108
 */
struct class_141bdf670; /* likely: a class, its layout is in types.h; fields used here: f0x220_64, f0x228_32, f0x254_32, f0x258_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14052f620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1004];
    uint32_t f0x3ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f620_32) == 1008, "");

struct s_14052f620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[60];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f620_33) == 620, "");

// 0x14052f620 class_141bdf670__vf108 (152 bytes)
// likely: that there is no result (heuristic)
void class_141bdf670__vf108(struct class_141bdf670 *this)
{
    struct s_14094d1d0_0 *v1;
    struct s_14052f620_33 *v2;

    if (this->f0x258_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        if (sub_14094d1d0(v1, 0) != 0) {
            if ((*(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1004) & 0x100) != 0) {
                *(uint32_u *)(this->f0x258_64 + 616) = this->f0x254_32;
                v2 = (struct s_14052f620_33 *)this->f0x258_64;
                v2->f0x220_64 = this->f0x220_64;
                v2->f0x228_32 = this->f0x228_32;
                return;
            }
        }
    }
    *(uint32_u *)(this->f0x258_64 + 616) = 0;
    return;
}
