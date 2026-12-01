/* class_1420821c8::class_1420821c8 @ 0x141816a50
 * name: class_1420821c8::class_1420821c8 (vtable); C name class_1420821c8__ctor
 * 423 bytes, 18 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141816a9a (indirect)
 *   0x141816aa4 (indirect)
 *   0x141816aaf sub_141819650
 *   0x141816ad5 sub_1418154e0
 *   0x141816aef (indirect)
 *   0x141816b32 (indirect)
 *   0x141816b4e (indirect)
 *   0x141816b86 (indirect)
 *   0x141816bb5 (indirect)
 *   0x141816bd2 class_142076bf0::~class_142076bf0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420821c8 g_1420821c8 addr|stored
 *   0x1420822e8 g_1420822e8 stored
 *   0x142082408 g_142082408 stored
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_1420821c8 [likely: installs]
 * interface:
 *   signature: void class_1420821c8__ctor(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420821c8; /* likely: a class, its layout is in types.h */

struct s_141816a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816a50_32) == 40, "");

struct s_141816a50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816a50_33) == 8, "");

struct s_141816a50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816a50_34) == 24, "");

// 0x141816a50 class_1420821c8__ctor (423 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_1420821c8__ctor(struct class_1420821c8 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v4, *v5, *v6, *v8, *v9, *v12, *v13, *v15, *v17;
    struct s_141816a50_32 *v2;
    struct s_141816a50_33 *v7;
    struct s_141816a50_34 *v10;
    uint64_t v11, v14, v16;

    this->vt = (void *)&g_1420822e8;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_142082408;
    v2 = *(ptr_u *)&g_1425578c8;
    if (v2 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    if ((uint8_t)VCALL(v3, 3)(v3) /* likely */ != 0) {
        sub_141819650(this);
    }
    v4 = (void *)this + 224;
    v5 = (void *)this + 232;
    *(uint64_u *)v5 = *(uint64_u *)v4;
    v6 = (void *)this + 216;
    sub_1418154e0(*(uint64_u *)((void *)this + 40) + 168, *(uint64_u *)v6);
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1) /* likely */;
    }
    v8 = (void *)this + 256;
    v9 = (void *)this + 248;
    while ((uint32_t)((*(uint64_u *)v8 - *(uint64_u *)v9) >> 3) != 0) {
        v10 = *(ptr_u *)(*(uint64_u *)v8 - 8);
        if (v10 == NULL) goto continue_b12;
        v11 = v10->f0x0_64;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1425578d0;
            VCALL(v12, 5)(v12, v11) /* likely */;
        }
        v10->f0x0_64 = 0;
        v10->f0x8_64 = 0;
        v10->f0x10_64 = 0;
        v13 = *(ptr_u *)&g_1425578d0;
        VCALL(v13, 5)(v13, v10) /* likely */;
    continue_b12:
        *(uint64_u *)v8 = *(uint64_u *)v8 - 8;
    }
    v14 = *(uint64_u *)v9;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1425578d0;
        VCALL(v15, 5)(v15, v14) /* likely */;
    }
    *(uint64_u *)v9 = 0;
    *(uint64_u *)v8 = 0;
    *(uint64_u *)((void *)this + 264) = 0;
    v16 = *(uint64_u *)v4;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1425578d0;
        VCALL(v17, 5)(v17, v16) /* likely */;
    }
    *(uint64_u *)v4 = 0;
    *(uint64_u *)v5 = 0;
    *(uint64_u *)((void *)this + 240) = 0;
    class_142076bf0__dtor((struct class_142076bf0 *)v1);
    this->vt = (void *)&g_1420821c8;
    return;
}
