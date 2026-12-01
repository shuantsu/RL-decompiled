/* class_14209ee50::class_14209ee50 @ 0x1418e2ea0
 * name: class_14209ee50::class_14209ee50 (vtable); C name class_14209ee50__ctor
 * 296 bytes, 9 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00b90, unwind sub_141a00b9c
 * calls:
 *   0x1418e2ede class_142089fa8::class_142089fa8
 *   0x1418e2f0c (indirect)
 *   0x1418e2f15 (indirect)
 *   0x1418e2f42 (indirect)
 *   0x1418e2f63 (indirect)
 *   0x1418e2f82 (indirect)
 *   0x1418e2faa (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14208bf34 "Plane"
 *   0x14209f1d0 "NxPlaneShape"
 * globals:
 *   0x14209ed00 g_14209ed00 stored
 *   0x14209ee50 g_14209ee50 stored
 *   0x14209efa8 g_14209efa8 stored
 *   0x1425578c8 g_1425578c8 read 8
 * constructor candidate of class_14209ee50 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209ee50__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ee50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_1418e2ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e2ea0_32) == 40, "");

struct s_1418e2ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e2ea0_33) == 40, "");

struct s_1418e2ea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e2ea0_34) == 40, "");

// 0x1418e2ea0 class_14209ee50__ctor (296 bytes)
// likely: the result (heuristic)
struct class_14209ee50 *class_14209ee50__ctor(struct class_14209ee50 *this)
{
    struct s_1418e2ea0_32 *v1;
    void *v2, *v3, *v5, *v7;
    struct s_1418e2ea0_33 *v4;
    struct s_1418e2ea0_34 *v6;
    uint64_t local_38;
    uint8_t local_30[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    local_38 = 0xfffffffffffffffe;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_14209ed00;
    class_142089fa8__ctor((struct class_142089fa8 *)&this->f0x18_64);
    this->vt = (void *)&g_14209ee50;
    this->f0x18_64 = (uint64_t)&g_14209efa8;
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
    VCALL(v5, 5)(v5, v3, 2, "NxPlaneShape", 1) /* likely */;
    v6 = *(ptr_u *)&g_1425578c8;
    if (v6 == NULL) {
        __trap("bp");
    }
    v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
    VCALL(v7, 15)(v7, local_30, v3, 1, "Plane", 1) /* likely */;
    return this;
}
