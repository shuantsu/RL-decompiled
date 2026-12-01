/* class_141a609d0::vf2 @ 0x1402785e0
 * name: class_141a609d0::vf2 (vtable); C name class_141a609d0__vf2
 * 212 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140278614 sub_14027d220
 *   0x14027861d sub_1402c4290
 *   0x14027862f sub_14027d220
 *   0x140278638 sub_1402c4290
 *   0x140278691 (indirect)
 *   0x140278697 sub_1402c4290
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a609d0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141a609d0 vtable_141a609d0 [code]
 * interface:
 *   signature: void class_141a609d0__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402785e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14027d220_1 * */
    uint64_t f0x48_64; /* struct s_1402785e0_32 * */
    uint64_t f0x50_64; /* struct s_1402785e0_33 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402785e0_1) == 92, "");

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x1c_32, f0x70_64, f0x7c_32, f0xe0_64, f0x11e_8 */

struct s_14027d220_1; /* likely: accessed elsewhere (types.h) */

struct s_1402785e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402785e0_32) == 88, "");

struct s_1402785e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402785e0_33) == 80, "");

struct class_141a60940; /* likely: a class, its layout is in types.h */

// 0x1402785e0 class_141a609d0__vf2 (212 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141a609d0__vf2(struct class_141a609d0 *this, struct s_1402785e0_1 *a2, struct class_141a60bd8 *a3)
{
    struct s_14027d220_1 *v1;
    struct s_1402785e0_32 *v2;
    void *v3;
    uint64_t v4;
    struct s_1402785e0_33 *v5;
    struct class_141a60940 *v6;

    v1 = (struct s_14027d220_1 *)a2->f0x40_64;
    if (a2->f0x58_32 != 2) {
        sub_14027d220((void *)this + 8, v1);
        sub_1402c4290(this->f0x10_64);
        this->f0x1c_32 = this->f0x1c_32 - 1;
        this->f0x10_64 = (uint64_t)v1;
    } else {
        sub_14027d220((void *)this + 104, v1);
        sub_1402c4290(this->f0x70_64);
        this->f0x7c_32 = this->f0x7c_32 - 1;
        this->f0x70_64 = (uint64_t)v1;
    }
    v2 = (struct s_1402785e0_32 *)a2->f0x48_64;
    v3 = (void *)this + ((int64_t)(int32_t)a2->f0x58_32 << 3);
    v4 = a2->f0x50_64;
    if (v2 == NULL) {
        *(uint64_u *)(v3 + 200) = v4;
    } else {
        v2->f0x50_64 = v4;
    }
    v5 = (struct s_1402785e0_33 *)a2->f0x50_64;
    if (v5 != NULL) {
        v5->f0x48_64 = a2->f0x48_64;
    }
    v6 = (struct class_141a60940 *)this->f0xe0_64;
    v6->vt->vf3__purecall(v6, a2, a3) /* likely */;
    sub_1402c4290(a2);
    this->f0x11e_8 = 1;
    return;
}
