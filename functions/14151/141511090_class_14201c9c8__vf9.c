/* class_14201c9c8::vf9 @ 0x141511090
 * name: class_14201c9c8::vf9 (vtable); C name class_14201c9c8__vf9
 * 279 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415110b1 sub_141375930
 *   0x1415110dd (indirect)
 *   0x14151110b sub_1414ff7c0
 *   0x14151111f sub_1414e77a0
 *   0x141511154 sub_14146f230
 *   0x141511161 (indirect)
 *   0x141511184 sub_14146f230
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * class: class_14201c9c8 (slot 9, overrides class_14201abf8::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: void class_14201c9c8__vf9(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c9c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x38_64 */

struct s_141511090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_141511090_33 * */
    uint8_t _pad_0xe0[28];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511090_32) == 256, "");

struct s_141511090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511090_33) == 120, "");

struct s_141511090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511090_34) == 36, "");

struct s_1414ff7c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141511090 class_14201c9c8__vf9 (279 bytes)
// likely: that there is no result (heuristic)
void class_14201c9c8__vf9(struct class_14201c9c8 *this)
{
    struct s_141511090_32 *v1;
    struct s_1414ff7c0_0 *v2;
    uint64_t v3;
    uint8_t local_28;

    v1 = (struct s_141511090_32 *)this->f0x20_64;
    if (sub_141375930(v1->f0xd8_64 + 112) == 0) {
        sub_14146f230(v1, &g_141f45ceb, (uint8_t)(v1->f0xfc_32 >> 1) & 1, 0);
    } else {
        if (*(uint32_u *)(this->f0x38_64 + 32) != 0) {
            v1->f0xfc_32 = v1->f0xfc_32 | 0x8000;
            v2 = (struct s_1414ff7c0_0 *)this->vt->vf30(this) /* likely */;
            if (v2 != NULL) {
                local_28 = 0;
                v3 = sub_1414ff7c0(v2, (void *)this + 56, &local_28, 0, 0, 0, 0);
                if (local_28 >= 5) {
                    sub_1414e77a0(&local_28);
                }
                if ((uint8_t)v3 != 0) {
                    VCALL(&this->f0x30_64, 31)((void *)this + 48) /* likely */; return;
                }
            }
        }
        sub_14146f230(v1, (*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 216) + 112) & 0xfffffffffffffffc) + 12, (uint8_t)(v1->f0xfc_32 >> 1) & 1, 1);
        VCALL(&this->f0x30_64, 32)((void *)this + 48) /* likely */;
    }
    VCALL(&this->f0x30_64, 31)((void *)this + 48) /* likely */; return;
}
