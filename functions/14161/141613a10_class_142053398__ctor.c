/* class_142053398::class_142053398 @ 0x141613a10
 * name: class_142053398::class_142053398 (vtable); C name class_142053398__ctor
 * 249 bytes, 7 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141613a2a class_1420122c8::class_1420122c8
 *   0x141613a64 (indirect)
 *   0x141613a70 (indirect)
 *   0x141613a8c (indirect)
 *   0x141613aac class_1420122e0::class_1420122e0
 *   0x141613abd sub_14135f700
 *   0x141613ad6 (indirect)
 *   0x141613ae6 (indirect)
 *   0x141613aec sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142053398 g_142053398 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142053398 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142053398__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142053390; /* likely: a class, its layout is in types.h; fields used here: f0x24_8 */

struct class_142053398; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_8, f0x34_32, f0x38_8 */

struct s_141613a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141613a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613a10_32) == 32, "");

struct s_141613a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141613a10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613a10_33) == 24, "");

struct s_141613a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613a10_34) == 88, "");

struct class_1420122e0; /* likely: a class, its layout is in types.h */

struct s_141613a10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613a10_35) == 8, "");

// 0x141613a10 class_142053398__ctor (249 bytes)
// likely: the result (heuristic)
struct class_142053398 *class_142053398__ctor(struct class_142053398 *this, struct class_142053390 *a2, uint64_t a3)
{
    struct s_141613a10_32 *v1;
    void *v2, *v4, *v6, *v10;
    uint8_t v3;
    uint64_t v5;
    struct class_1420122e0 *v7;
    struct class_1420122e0 *v8, *v9;
    struct s_141613a10_35 *v11;

    class_1420122c8__ctor((struct class_1420122c8 *)this, a2, a3);
    this->vt = (void *)&g_142053398;
    this->f0x28_64 = 0;
    v1 = (struct s_141613a10_32 *)this->f0x18_64;
    this->f0x30_8 = 0;
    this->f0x38_8 = 0;
    this->f0x34_32 = 0;
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x18_64 + 16) + 80);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (void *)VCALL(v2, 67)(v2) /* likely */;
        v5 = VCALL(v4, 11)(v4) /* likely */;
        v3 = (uint8_t)(v5 >> 4) & 1;
    }
    v6 = *(ptr_u *)&g_14251f348;
    v7 = (struct class_1420122e0 *)VCALL(v6, 10)(v6, 80, 0) /* likely */;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct class_1420122e0 *)class_1420122e0__ctor(v7, this->f0x18_64, (void *)a2 + 24, v3, a2->f0x24_8);
    }
    v9 = (struct class_1420122e0 *)this->f0x28_64;
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    this->f0x28_64 = (uint64_t)v8;
    v10 = (void *)(this->f0x18_64 + 16);
    v11 = (struct s_141613a10_35 *)VCALL(v10, 3)(v10, 21) /* likely */;
    VCALL(v11, 1)(v11, this->f0x28_64) /* likely */;
    sub_14135f700(v11);
    return this;
}
