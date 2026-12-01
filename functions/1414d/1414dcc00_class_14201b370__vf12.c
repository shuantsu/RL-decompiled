/* class_14201b370::vf12 @ 0x1414dcc00
 * name: class_14201b370::vf12 (vtable); C name class_14201b370__vf12
 * 177 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dcc11 (indirect)
 *   0x1414dcc6c (indirect)
 * tail calls:
 *   sub_1414dccd0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b370 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i8@rax class_14201b370__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201b370::vf13 at 0x1414f4f3c, through class_14201b370::vf12
 * virtual caller (likely): class_14201b370::vf20 at 0x14150bbeb, through class_14201b370::vf12
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x30_64, f0x1d8_64 */

struct s_1414dcc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcc00_32) == 188, "");

struct s_1414dcc00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414dcc00_34 * */
    uint8_t _pad_0x38[56];
    uint16_t f0x70_16;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcc00_33) == 115, "");

struct s_1414dcc00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1414dcc00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcc00_34) == 56, "");

// 0x1414dcc00 class_14201b370__vf12 (177 bytes)
// likely: the result (heuristic)
int8_t class_14201b370__vf12(struct class_14201b370 *this)
{
    struct s_1414dcc00_33 *v1;
    uint64_t v2;
    struct s_1414dcc00_34 *v3;
    void *v4;

    if ((uint8_t)VCALL(&this->f0x30_64, 30)((void *)this + 48) /* likely */ != 0) {
        return 0;
    }
    if (((uint8_t)(*(uint32_u *)(this->f0x20_64 + 184) >> 4) & 1) == 0) {
        return 0;
    }
    v1 = (struct s_1414dcc00_33 *)this->f0x1d8_64;
    if (v1 == NULL) {
        v1 = (struct s_1414dcc00_33 *)this->f0x18_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    if (v1->f0x70_16 != 0 || v1->f0x72_8 != 0) {
        return 1;
    }
    v2 = (uint64_t)&v1->f0x30_64;
    for (;;) {
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (void *)(v1->f0x30_64 + 32);
        if ((uint32_t)VCALL(v4, 2)(v4) /* likely */ == 11) {
            return sub_1414dccd0(v3);
        }
        v2 = (uint64_t)&v3->f0x30_64;
    }
}
