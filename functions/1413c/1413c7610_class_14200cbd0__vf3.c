/* class_14200cbd0::vf3 @ 0x1413c7610
 * name: class_14200cbd0::vf3 (vtable); C name class_14200cbd0__vf3
 * 190 bytes, 16 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c76a4 sub_1413793c0
 * tail calls:
 *   class_14200cb80::vf3
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cbd0 (slot 3, overrides class_14200cb80::vf3; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 3 of 0x14200cbd0 vtable_14200cbd0 [code]
 *   slot 3 of 0x14200cc20 vtable_14200cc20 [code]
 * interface:
 *   signature: void class_14200cbd0__vf3(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cbd0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64 */

struct s_1413c7610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7610_32) == 40, "");

struct s_1413c7610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7610_33) == 16, "");

// 0x1413c7610 class_14200cbd0__vf3 (190 bytes)
// likely: that there is no result (heuristic)
void class_14200cbd0__vf3(struct class_14200cbd0 *this)
{
    uint64_t v1, v2, v3, v6;
    void *v4;
    struct s_1413c7610_33 *v5;

    v1 = this->f0x90_64;
    if (v1 == 0) {
        class_14200cb80__vf3((struct class_14200cb80 *)this); return;
    }
    if (((uint8_t)v1 & 1) == 0) {
        v2 = (uint64_t)(this->f0x98_64 != 0) + 1;
    } else {
        v2 = *(uint64_u *)((v1 & 0xfffffffffffffffe) + 8);
    }
    if (v2 == 0) {
        class_14200cb80__vf3((struct class_14200cb80 *)this); return;
    }
    v3 = this->f0x90_64;
    if (v3 != 0) {
        if (((uint8_t)v3 & 1) == 0) {
            v4 = (void *)this + 144;
        } else {
            v4 = (void *)((v3 & 0xfffffffffffffffe) + 16);
        }
    } else {
        v4 = NULL;
    }
    do {
        *(uint64_u *)(*(uint64_u *)v4 + 32) = 0;
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x8_64;
        v5->f0x8_64 = v6 - 1;
        if (v6 == 1) {
            sub_1413793c0(v5);
        }
        v4 = v4 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    class_14200cb80__vf3((struct class_14200cb80 *)this); return;
}
