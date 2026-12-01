/* class_141e6ebb8::vf107 @ 0x140e5dd70
 * name: class_141e6ebb8::vf107 (vtable); C name class_141e6ebb8__vf107
 * 176 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5ddac sub_140ab3bc0
 *   0x140e5ddb8 sub_140e3ab80
 *   0x140e5dddb sub_1408da7e0
 * tail calls:
 *   class_141d43cf8::vf107
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e6ebb8 (slot 107, overrides class_141d43cf8::vf107) [likely]
 * vtable slots:
 *   slot 107 of 0x141e6ebb8 vtable_141e6ebb8 [code]
 * interface:
 *   signature: void class_141e6ebb8__vf107(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6ebb8; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_64, f0xd8_64 */

struct s_140e5dd70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5dd70_2) == 40, "");

struct s_140ab3bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408da7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5dd70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5dd70_32) == 12, "");

// 0x140e5dd70 class_141e6ebb8__vf107 (176 bytes)
// likely: that there is no result (heuristic)
void class_141e6ebb8__vf107(struct class_141e6ebb8 *this, struct s_140ab3bc0_0 *a2, struct s_140e5dd70_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_1408da7e0_0 *v2;
    struct s_140e5dd70_32 *v3;
    uint8_t local_28[16];

    v1 = (void *)a5;
    if (this->f0x70_8 != 5) {
        class_141d43cf8__vf107((struct class_141d43cf8 *)this, a2, a3, a4, v1); return;
    }
    if (this->f0x74_64 != 0) {
        sub_140ab3bc0(a2);
        v2 = (struct s_1408da7e0_0 *)sub_140e3ab80(a2, (void *)this + 116);
        if (v2 != NULL) {
            *(uint32_u *)v1 = 1;
            v3 = (struct s_140e5dd70_32 *)sub_1408da7e0(v2, local_28, this->f0xd8_64, 0);
            a3->f0x1c_64 = v3->f0x0_64;
            a3->f0x24_32 = v3->f0x8_32;
        }
    }
    class_141d43cf8__vf107((struct class_141d43cf8 *)this, a2, a3, a4, v1); return;
}
