/* class_141ed9a88::vf146 @ 0x140f58b70
 * name: class_141ed9a88::vf146 (vtable); C name class_141ed9a88__vf146
 * 224 bytes, 15 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f58ba7 sub_1409934d0
 *   0x140f58c09 (indirect)
 *   0x140f58c17 (indirect)
 * tail calls:
 *   class_141c20438::vf146
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ed9a88 (slot 146, overrides class_141c20438::vf146; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 146 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 146 of 0x141eda310 vtable_141eda310 [code]
 *   slot 146 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 146 of 0x141edb440 vtable_141edb440 [code]
 *   slot 146 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 146 of 0x141edc570 vtable_141edc570 [code]
 *   slot 146 of 0x141edce08 vtable_141edce08 [code]
 * interface:
 *   signature: void class_141ed9a88__vf146(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf209 at 0x1405c0c3a, through class_141b7eaa0::vf146
 */
struct class_141ed9a88; /* likely: a class, its layout is in types.h; fields used here: f0x208_64, f0x780_64, f0x790_64 */

struct s_1409934d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f58b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58b70_32) == 528, "");

struct s_1409934d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f58b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58b70_33) == 40, "");

struct s_140f58b70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[8];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58b70_34) == 568, "");

// 0x140f58b70 class_141ed9a88__vf146 (224 bytes)
// likely: that there is no result (heuristic)
void class_141ed9a88__vf146(struct class_141ed9a88 *this)
{
    struct s_1409934d0_0 *v1;
    struct s_140f58b70_32 *v2;
    struct s_140f58b70_33 *v3;
    void *v4, *v8;
    struct s_140f58b70_34 *v5;
    int32_t v6;
    int64_t v7;

    this->f0x780_64 = 0;
    v1 = (struct s_1409934d0_0 *)this->f0x208_64;
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        this->f0x790_64 = 0;
        class_141c20438__vf146((struct class_141c20438 *)this); return;
    }
    v3 = (struct s_140f58b70_33 *)sub_1409934d0(v1, v2->f0x208_64);
    if (v3 == NULL) {
        this->f0x790_64 = 0;
        class_141c20438__vf146((struct class_141c20438 *)this); return;
    }
    v4 = (void *)v3->f0x20_64;
    if (v4 == NULL) {
        this->f0x790_64 = 0;
        class_141c20438__vf146((struct class_141c20438 *)this); return;
    }
    v5 = (struct s_140f58b70_34 *)this->f0x790_64;
    if (v5 == NULL) {
        this->f0x790_64 = 0;
        class_141c20438__vf146((struct class_141c20438 *)this); return;
    }
    v6 = v5->f0x224_32 - 1;
    if (v6 < 0) {
        this->f0x790_64 = 0;
        class_141c20438__vf146((struct class_141c20438 *)this); return;
    }
    v7 = v6;
    do {
        v8 = *(ptr_u *)(v5->f0x230_64 + (v7 << 3));
        if (v8 != NULL) {
            VCALL(v4, 14)(v4, v8) /* likely */;
            VCALL(v8, 0)(v8, 1) /* likely */;
        }
        v7 = v7 - 1;
    } while (v7 > -1);
    this->f0x790_64 = 0;
    class_141c20438__vf146((struct class_141c20438 *)this); return;
}
