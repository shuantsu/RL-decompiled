/* class_14200ef88::~class_14200ef88 @ 0x1413a1330
 * name: class_14200ef88::~class_14200ef88 (vtable); C name class_14200ef88__dtor
 * 101 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a1356 (indirect)
 *   0x1413a136d (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 addr|stored
 *   0x14200ef88 g_14200ef88 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200ef88 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200ef88__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ef88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x30_64 */

// 0x1413a1330 class_14200ef88__dtor (101 bytes)
// likely: that there is no result (heuristic)
void class_14200ef88__dtor(struct class_14200ef88 *this)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    v1 = this->f0x30_64;
    this->vt = (void *)&g_14200ef88;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    this->f0x30_64 = 0;
    v3 = (void *)this->f0x10_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    this->vt = (void *)&g_14200ea30;
    v4 = (void *)this->f0x8_64;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 2)(v4) /* likely */; return;
}
