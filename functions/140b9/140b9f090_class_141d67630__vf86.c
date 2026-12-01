/* class_141d67630::vf86 @ 0x140b9f090
 * name: class_141d67630::vf86 (vtable); C name class_141d67630__vf86
 * 330 bytes, 17 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9f0a0 (indirect)
 *   0x140b9f0bd sub_1403a97a0
 *   0x140b9f164 sub_1403a9c70
 *   0x140b9f175 (indirect)
 *   0x140b9f19a sub_14072ec30
 *   0x140b9f1c3 sub_14030d350
 * tail calls:
 *   class_141d67090::vf86
 *   class_141d67090::vf86
 *   class_141d67090::vf86
 *   class_141d67090::vf86
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fc500 g_1424fc500 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d67630 (slot 86, overrides class_141d67090::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141d67630 vtable_141d67630 [code]
 * interface:
 *   signature: void class_141d67630__vf86(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67090::vf9 at 0x140b9ec83, through class_141d67090::vf86
 */
struct class_141d67630; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_8, f0xa8_64, f0xb0_64, f0xd0_64, f0xd8_32 */

struct s_1403a97a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140b9f090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140b9f090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f090_32) == 200, "");

struct s_140b9f090_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[194];
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[44];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f090_33) == 252, "");

struct s_140b9f090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f090_34) == 216, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x140b9f090 class_141d67630__vf86 (330 bytes)
// likely: that there is no result (heuristic)
void class_141d67630__vf86(struct class_141d67630 *this)
{
    struct s_140b9f090_32 *v1;
    struct s_140b9f090_33 *v2;
    uint32_t v3;
    struct s_14072ec30_0 *v4;
    uint64_t v5;

    this->vt->vf79(this) /* likely */;
    if ((int32_t)this->f0xd8_32 >= 1) {
        sub_1403a97a0(this->f0xd0_64, this->f0xb0_64);
    }
    v1 = (struct s_140b9f090_32 *)this->f0x60_64;
    v2 = (struct s_140b9f090_33 *)this->f0xa8_64;
    if (*(uint64_u *)(v1->f0xc0_64 + 208) == 0) {
        if (v2 != NULL && (this->f0x68_8 & 1) == 0) {
            sub_14030d350((void *)v1 + 0xb0f8, (void *)this + 168);
        }
    } else {
        if (v2 == NULL) {
            class_141d67090__vf86((struct class_141d67090 *)this); return;
        }
        v3 = v2->f0xf8_32;
        if ((v3 >> 27) & 1) {
            v2->f0xcb_8 = 3;
            *(uint8_t *)(this->f0xa8_64 + 202) = 0;
            class_141d67090__vf86((struct class_141d67090 *)this); return;
        }
        if ((v3 >> 19) & 1) {
            class_141d67090__vf86((struct class_141d67090 *)this); return;
        }
        v4 = *(ptr_u *)&g_1424ffc98;
        if (v4 != NULL && *(uint32_u *)&g_1423b8e64 == 0) {
            if (((uint8_t)v3 & 8) == 0) {
                sub_14072ec30(v4, v2, 1, 1);
                class_141d67090__vf86((struct class_141d67090 *)this); return;
            }
            v5 = *(uint64_u *)(v2->f0x0_64 + 536);
            ((fn_t)v5)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_1424fc500, 0), 0, 0) /* likely */;
            class_141d67090__vf86((struct class_141d67090 *)this); return;
        }
    }
    class_141d67090__vf86((struct class_141d67090 *)this); return;
}
