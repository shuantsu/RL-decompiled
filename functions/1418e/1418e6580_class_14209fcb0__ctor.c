/* class_14209fcb0::class_14209fcb0 @ 0x1418e6580
 * name: class_14209fcb0::class_14209fcb0 (vtable); C name class_14209fcb0__ctor
 * 206 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00d30, unwind sub_141a00d3c
 * calls:
 *   0x1418e65bb class_142089fa8::class_142089fa8
 *   0x1418e65e9 (indirect)
 *   0x1418e65f2 (indirect)
 *   0x1418e6618 (indirect)
 *   0x1418e6636 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a0140 "NxTriangleMeshShape"
 * globals:
 *   0x14209fb30 g_14209fb30 stored
 *   0x14209fcb0 g_14209fcb0 stored
 *   0x14209fe38 g_14209fe38 stored
 *   0x1425578c8 g_1425578c8 read 8
 * constructor candidate of class_14209fcb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209fcb0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_1418e6580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e6580_32) == 40, "");

struct s_1418e6580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e6580_33) == 40, "");

// 0x1418e6580 class_14209fcb0__ctor (206 bytes)
// likely: the result (heuristic)
struct class_14209fcb0 *class_14209fcb0__ctor(struct class_14209fcb0 *this)
{
    struct s_1418e6580_32 *v1;
    void *v2, *v4;
    struct s_1418e6580_33 *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_14209fb30;
    class_142089fa8__ctor((struct class_142089fa8 *)&this->f0x18_64);
    this->vt = (void *)&g_14209fcb0;
    this->f0x18_64 = (uint64_t)&g_14209fe38;
    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, this == NULL ? 0 : (uint64_t)&this->f0x18_64, 0, "NxTriangleMeshShape", 1) /* likely */;
    }
    return this;
}
