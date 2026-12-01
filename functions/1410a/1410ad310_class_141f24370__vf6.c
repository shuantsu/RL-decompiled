/* class_141f24370::vf6 @ 0x1410ad310
 * name: class_141f24370::vf6 (vtable); C name class_141f24370__vf6
 * 213 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ad368 (indirect)
 *   0x1410ad3ca sub_1410af1e0
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24370 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f24370 vtable_141f24370 [code]
 * interface:
 *   signature: i32@rax class_141f24370__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24370; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_8, f0x20_64, f0x24_8, f0x25_8, f0x28_32, f0x2c_8, f0x30_32 */

struct s_1410ad310_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad310_3) == 37, "");

struct s_1410ad310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad310_32) == 12, "");

// 0x1410ad310 class_141f24370__vf6 (213 bytes)
// likely: the result (heuristic)
int32_t class_141f24370__vf6(struct class_141f24370 *this, uint64_t a2, void *a3, struct s_1410ad310_3 *a4, uint64_t a5)
{
    struct s_1410ad310_32 *v1;
    uint8_t v2;
    bool v3;
    uint8_t local_18[16];

    this->f0x10_64 = a2;
    this->f0x18_64 = (uint64_t)a3;
    this->f0x8_64 = (uint64_t)a4;
    if (a4 == NULL) {
        return 2;
    }
    this->f0x2c_8 = a4->f0x24_8;
    this->f0x30_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)a5;
    v1 = (struct s_1410ad310_32 *)VCALL(a3, 16)(a3, local_18) /* likely */;
    if ((void *)&this->f0x20_8 != v1) {
        this->f0x20_64 = v1->f0x0_64;
        this->f0x28_32 = v1->f0x8_32;
    }
    v2 = this->f0x20_8;
    if (v2 != 0) {
        v3 = v2 != 144;
        if ((!v3 && this->f0x25_8 != 0) || v2 == 128 || (!v3 && this->f0x25_8 == 0)) goto L_1410ad3b5;
    }
    this->f0x20_8 = 128;
    this->f0x25_8 = 0;
    this->f0x24_8 = 48;
L_1410ad3b5:
    sub_1410af1e0((void *)this + 64, this->f0x8_64, a3, this->f0x30_32, (void *)this + 32);
    return 1;
}
