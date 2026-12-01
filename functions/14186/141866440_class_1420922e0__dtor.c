/* class_1420922e0::~class_1420922e0 @ 0x141866440
 * name: class_1420922e0::~class_1420922e0 (vtable); C name class_1420922e0__dtor
 * 283 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186648a (indirect)
 *   0x1418664c0 sub_14174ee30
 *   0x1418664e7 (indirect)
 *   0x141866518 (indirect)
 * tail calls:
 *   class_1420a11f0::class_1420a11f0 (2)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142091f08 g_142091f08 stored
 *   0x1420922e0 g_1420922e0 stored
 *   0x142092350 g_142092350 stored
 *   0x1425578d0 g_1425578d0 read 8
 * destructor of class_1420922e0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420922e0__dtor(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420922e0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x90_32, f0xa8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5b0_64, f0x5b8_64, f0x5c0_64 */

// 0x141866440 class_1420922e0__dtor (283 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_1420922e0__dtor(struct class_1420922e0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_14207d4d0 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v7;
    void *v6, *v8;

    this->vt = (void *)&g_1420922e0;
    this->f0x80_64 = (uint64_t)&g_142092350;
    v1 = (struct class_14207d4d0 *)this->f0xa8_64;
    v1->vt->vf56(v1, (void *)this + 128, a3, a4, 0xfffffffffffffffe) /* likely */;
    v2 = this->f0x90_32;
    v3 = (struct class_14207d4d0 *)this->f0xa8_64;
    v4 = v3->f0x5b8_64;
    if (v3->f0x5c0_64 <= v4) {
        sub_14174ee30((void *)v3 + 1456, (uint32_t)(((int64_t)(v4 - v3->f0x5b0_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)v3->f0x5b8_64 = v2;
    v3->f0x5b8_64 = v3->f0x5b8_64 + 4;
    v5 = this->f0xd8_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
    }
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    v7 = this->f0xc0_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1425578d0;
        VCALL(v8, 5)(v8, v7) /* likely */;
    }
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0x80_64 = (uint64_t)&g_142091f08;
    class_1420a11f0__ctor_2((struct class_1420a11f0 *)this); return;
}
