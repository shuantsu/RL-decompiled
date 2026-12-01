/* class_14209d768::class_14209d768 @ 0x1418dd640
 * name: class_14209d768::class_14209d768 (vtable); C name class_14209d768__ctor
 * 306 bytes, 9 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00900, unwind sub_141a0090c
 * calls:
 *   0x1418dd67f class_142089fa8::class_142089fa8
 *   0x1418dd6ad (indirect)
 *   0x1418dd6b6 (indirect)
 *   0x1418dd6e3 (indirect)
 *   0x1418dd704 (indirect)
 *   0x1418dd72c (indirect)
 *   0x1418dd754 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14209d018 "Radius"
 *   0x14209db08 "NxSphereShape"
 * globals:
 *   0x14209d610 g_14209d610 stored
 *   0x14209d768 g_14209d768 stored
 *   0x14209d8c8 g_14209d8c8 stored
 *   0x1425578c8 g_1425578c8 read 8
 * constructor candidate of class_14209d768 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209d768__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209d768; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_1418dd640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dd640_32) == 40, "");

struct s_1418dd640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dd640_33) == 40, "");

struct s_1418dd640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dd640_34) == 40, "");

// 0x1418dd640 class_14209d768__ctor (306 bytes)
// likely: the result (heuristic)
struct class_14209d768 *class_14209d768__ctor(struct class_14209d768 *this)
{
    struct s_1418dd640_32 *v1;
    void *v2, *v3, *v5, *v7;
    struct s_1418dd640_33 *v4;
    struct s_1418dd640_34 *v6;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    local_28 = 0xfffffffffffffffe;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_14209d610;
    class_142089fa8__ctor((struct class_142089fa8 *)&this->f0x18_64);
    this->vt = (void *)&g_14209d768;
    this->f0x18_64 = (uint64_t)&g_14209d8c8;
    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return this;
    }
    v3 = this == NULL ? NULL : (void *)this + 24;
    v4 = *(ptr_u *)&g_1425578c8;
    if (v4 == NULL) {
        __trap("bp");
    }
    v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
    VCALL(v5, 5)(v5, v3, 4, "NxSphereShape", 1) /* likely */;
    shadow_1 = 0;
    v6 = *(ptr_u *)&g_1425578c8;
    if (v6 == NULL) {
        __trap("bp");
    }
    v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
    VCALL(v7, 18)(v7, &shadow_1, v3, 1, "Radius", 1) /* likely */;
    return this;
}
