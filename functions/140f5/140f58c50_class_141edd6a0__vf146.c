/* class_141edd6a0::vf146 @ 0x140f58c50
 * name: class_141edd6a0::vf146 (vtable); C name class_141edd6a0__vf146
 * 256 bytes, 18 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f58c76 (indirect)
 *   0x140f58ca5 sub_1409934d0
 *   0x140f58d09 (indirect)
 *   0x140f58d17 (indirect)
 * tail calls:
 *   class_141c20438::vf146
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141edd6a0 (slot 146, overrides class_141ed9a88::vf146) [likely]
 * vtable slots:
 *   slot 146 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141edd6a0__vf146(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf209 at 0x1405c0c3a, through class_141b7eaa0::vf146
 */
struct class_141edd6a0; /* likely: a class, its layout is in types.h; fields used here: f0x208_64, f0x780_64, f0x790_64, f0x800_64 */

struct s_140f58c50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58c50_32) == 153, "");

struct s_1409934d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f58c50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58c50_33) == 528, "");

struct s_1409934d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f58c50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58c50_34) == 40, "");

struct s_140f58c50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[8];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58c50_35) == 568, "");

// 0x140f58c50 class_141edd6a0__vf146 (256 bytes)
// likely: that there is no result (heuristic)
void class_141edd6a0__vf146(struct class_141edd6a0 *this)
{
    struct s_140f58c50_32 *v1;
    struct s_1409934d0_0 *v2;
    struct s_140f58c50_33 *v3;
    struct s_140f58c50_34 *v4;
    void *v5, *v9;
    struct s_140f58c50_35 *v6;
    int32_t v7;
    int64_t v8;

    v1 = (struct s_140f58c50_32 *)this->f0x800_64;
    if (v1 != NULL && (v1->f0x98_8 & 1) != 0) {
        VCALL(v1, 93)(v1) /* likely */;
    }
    v2 = (struct s_1409934d0_0 *)this->f0x208_64;
    this->f0x780_64 = 0;
    v3 = *(ptr_u *)&g_1424ffc98;
    if (v2 == NULL) {
        this->f0x790_64 = 0;
        class_141c20438__vf146((struct class_141c20438 *)this); return;
    }
    v4 = (struct s_140f58c50_34 *)sub_1409934d0(v2, v3->f0x208_64);
    if (v4 == NULL) {
        this->f0x790_64 = 0;
        class_141c20438__vf146((struct class_141c20438 *)this); return;
    }
    v5 = (void *)v4->f0x20_64;
    if (v5 == NULL) {
        this->f0x790_64 = 0;
        class_141c20438__vf146((struct class_141c20438 *)this); return;
    }
    v6 = (struct s_140f58c50_35 *)this->f0x790_64;
    if (v6 == NULL) {
        this->f0x790_64 = 0;
        class_141c20438__vf146((struct class_141c20438 *)this); return;
    }
    v7 = v6->f0x224_32 - 1;
    if (v7 < 0) {
        this->f0x790_64 = 0;
        class_141c20438__vf146((struct class_141c20438 *)this); return;
    }
    v8 = v7;
    do {
        v9 = *(ptr_u *)(v6->f0x230_64 + (v8 << 3));
        if (v9 != NULL) {
            VCALL(v5, 14)(v5, v9) /* likely */;
            VCALL(v9, 0)(v9, 1) /* likely */;
        }
        v8 = v8 - 1;
    } while (v8 > -1);
    this->f0x790_64 = 0;
    class_141c20438__vf146((struct class_141c20438 *)this); return;
}
