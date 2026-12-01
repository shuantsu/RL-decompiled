/* class_141d39090::vf15 @ 0x140b29d10
 * name: class_141d39090::vf15 (vtable); C name class_141d39090__vf15
 * 226 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b29d3e (indirect)
 *   0x140b29d6d (indirect)
 *   0x140b29d97 (indirect)
 *   0x140b29db8 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d39090 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x141d39090 vtable_141d39090 [code]
 * interface:
 *   signature: void class_141d39090__vf15(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39090; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x98_64, f0xa0_64, f0xa8_32, f0xb8_64 */

struct s_140b29d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29d10_32) == 192, "");

struct s_140b29d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29d10_33) == 212, "");

// 0x140b29d10 class_141d39090__vf15 (226 bytes)
// likely: that there is no result (heuristic)
void class_141d39090__vf15(struct class_141d39090 *this, uint32_t a2)
{
    struct s_140b29d10_32 *v1, *v5, *v8;
    void *v2, *v4, *v6, *v9;
    uint64_t v3, v7;
    struct s_140b29d10_33 *v10;
    uint32_t v11;

    v1 = (struct s_140b29d10_32 *)this->f0xb8_64;
    this->f0x8_32 = this->f0x8_32 ^ ((this->f0x8_32 ^ a2) & 1);
    v2 = (void *)v1->f0xb8_64;
    v3 = VCALL(v2, 97)(v2, 0, 0) /* likely */;
    this->f0x98_64 = v3;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v4 = *(ptr_u *)(this->f0xb8_64 + 184);
        v3 = VCALL(v4, 97)(v4, 1, 0) /* likely */;
    }
    this->f0xa0_64 = v3;
    v5 = (struct s_140b29d10_32 *)this->f0xb8_64;
    this->f0xa8_32 = this->f0xa8_32 & 0xfffffffe;
    v6 = (void *)v5->f0xb8_64;
    v7 = VCALL(v6, 104)(v6, 2) /* likely */;
    v8 = (struct s_140b29d10_32 *)this->f0xb8_64;
    if (v7 != 0) {
        v9 = (void *)v8->f0xb8_64;
        v10 = (struct s_140b29d10_33 *)VCALL(v9, 104)(v9, 2) /* likely */;
        v11 = this->f0xa8_32;
        v8 = (struct s_140b29d10_32 *)this->f0xb8_64;
        this->f0xa8_32 = (((v10->f0xd0_32 >> 2) ^ v11) & 1) ^ v11;
    }
    v8->f0xb8_64 = 0;
    return;
}
