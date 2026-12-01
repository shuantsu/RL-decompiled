/* class_142010360::class_142010360 (2) @ 0x1413c0db0
 * name: class_142010360::class_142010360 (2) (vtable); C name class_142010360__ctor_2
 * 363 bytes, 23 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c0de8 sub_14135f700
 *   0x1413c0e09 sub_14135f680
 *   0x1413c0e12 sub_1413b53f0
 *   0x1413c0e20 sub_14135f700
 *   0x1413c0e32 sub_14135f700
 *   0x1413c0e44 sub_14135e0c0
 *   0x1413c0e51 sub_14135e3e0
 *   0x1413c0e5a sub_14135e760
 *   0x1413c0e62 sub_14135f700
 *   0x1413c0e80 (indirect)
 *   0x1413c0eaa (indirect)
 *   0x1413c0ebe sub_14135f700
 *   0x1413c0eca sub_14137c6e0
 *   0x1413c0ed3 class_14200c650::class_14200c650
 *   0x1413c0ee1 sub_14135f700
 *   0x1413c0eef sub_14135f700
 * tail calls:
 *   class_14200c638::class_14200c638
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c650 g_14200c650 stored
 *   0x142010360 g_142010360 stored
 *   0x142010378 g_142010378 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142010360 [likely: installs]
 * interface:
 *   signature: void class_142010360__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x38_64, f0x360_64, f0x3f8_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c0db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_1413c0db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0db0_32) == 256, "");

struct s_1413c0db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0db0_33) == 65, "");

// 0x1413c0db0 class_142010360__ctor_2 (363 bytes)
// likely: that there is no result (heuristic)
void class_142010360__ctor_2(struct class_142010360 *this)
{
    struct s_14135f700_0 *v1, *v14;
    struct s_1413c0db0_33 *v2;
    bool v3;
    void *v4, *v7, *v9, *v10, *v13;
    struct s_1413c0db0_32 *v5, *v15;
    struct s_14135f700_0 *v6, *v16;
    uint64_t v8, v11, v12;

    this->vt = (void *)&g_142010360;
    this->f0x20_64 = (uint64_t)&g_142010378;
    v1 = (struct s_14135f700_0 *)this->f0x360_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x360_64 = 0;
    v2 = *(ptr_u *)(this->f0x38_64 + 248);
    v3 = v2 == NULL;
    if (!v3) {
        sub_14135f680(v2);
    }
    v4 = (void *)this + 80;
    sub_1413b53f0(v4);
    v5 = (struct s_1413c0db0_32 *)this->f0x38_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    this->f0x38_64 = 0;
    v6 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    this->f0x30_64 = 0;
    if (!v3) {
        v7 = (void *)v2 + 16;
        sub_14135e0c0(v7);
        v2->f0x40_8 = 1;
        sub_14135e3e0((void *)v2 + 56);
        sub_14135e760(v7);
        sub_14135f700(v2);
    }
    v8 = this->f0x3f8_64;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v8) /* likely */;
    }
    v10 = (void *)this + 1016;
    v11 = 2;
    do {
        v10 = v10 - 24;
        v12 = *(uint64_u *)v10;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v12) /* likely */;
        }
        v11 = v11 - 1;
    } while (v11 != 0);
    v14 = (struct s_14135f700_0 *)this->f0x360_64;
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    sub_14137c6e0((void *)this + 768);
    class_14200c650__ctor((struct class_14200c650 *)v4);
    v15 = (struct s_1413c0db0_32 *)this->f0x38_64;
    if (v15 != NULL) {
        sub_14135f700(v15);
    }
    v16 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v16 != NULL) {
        sub_14135f700(v16);
    }
    this->f0x20_64 = (uint64_t)&g_14200c650;
    class_14200c638__ctor((struct class_14200c638 *)this); return;
}
