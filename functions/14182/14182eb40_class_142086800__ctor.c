/* class_142086800::class_142086800 @ 0x14182eb40
 * name: class_142086800::class_142086800 (vtable); C name class_142086800__ctor
 * 344 bytes, 13 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182eb85 (indirect)
 *   0x14182eb98 (indirect)
 *   0x14182eba2 sub_1417a77e0
 *   0x14182ebbe (indirect)
 *   0x14182ebef (indirect)
 *   0x14182ec1b (indirect)
 *   0x14182ec41 (indirect)
 *   0x14182ec64 (indirect)
 *   0x14182ec78 class_142076bf0::~class_142076bf0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142086800 g_142086800 addr|stored
 *   0x142086a88 g_142086a88 stored
 *   0x142086d10 g_142086d10 stored
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142086800 [likely: installs]
 * interface:
 *   signature: void class_142086800__ctor(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086800; /* likely: a class, its layout is in types.h */

struct s_14182eb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182eb40_32) == 40, "");

// 0x14182eb40 class_142086800__ctor (344 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142086800__ctor(struct class_142086800 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18;
    struct s_14182eb40_32 *v2;
    uint64_t v5, v8, v11, v14, v17;

    this->vt = (void *)&g_142086a88;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_142086d10;
    v2 = *(ptr_u *)&g_1425578c8;
    if (v2 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    VCALL(v3, 6)(v3, this, 0x8000) /* likely */;
    sub_1417a77e0(this, 0, __noarg, __noarg) /* likely */;
    v4 = (void *)this + 168;
    v5 = *(uint64_u *)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
    }
    *(uint64_u *)v4 = 0;
    *(uint64_u *)((void *)this + 176) = 0;
    *(uint64_u *)((void *)this + 184) = 0;
    v7 = (void *)this + 144;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1425578d0;
        VCALL(v9, 5)(v9, v8) /* likely */;
    }
    *(uint64_u *)v7 = 0;
    *(uint64_u *)((void *)this + 152) = 0;
    *(uint64_u *)((void *)this + 160) = 0;
    v10 = (void *)this + 112;
    v11 = *(uint64_u *)v10;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1425578d0;
        VCALL(v12, 5)(v12, v11) /* likely */;
    }
    *(uint64_u *)v10 = 0;
    *(uint64_u *)((void *)this + 120) = 0;
    *(uint64_u *)((void *)this + 128) = 0;
    v13 = (void *)this + 88;
    v14 = *(uint64_u *)v13;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1425578d0;
        VCALL(v15, 5)(v15, v14) /* likely */;
    }
    *(uint64_u *)v13 = 0;
    *(uint64_u *)((void *)this + 96) = 0;
    *(uint64_u *)((void *)this + 104) = 0;
    v16 = (void *)this + 64;
    v17 = *(uint64_u *)v16;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1425578d0;
        VCALL(v18, 5)(v18, v17) /* likely */;
    }
    *(uint64_u *)v16 = 0;
    *(uint64_u *)((void *)this + 72) = 0;
    *(uint64_u *)((void *)this + 80) = 0;
    class_142076bf0__dtor((struct class_142076bf0 *)v1);
    this->vt = (void *)&g_142086800;
    return;
}
