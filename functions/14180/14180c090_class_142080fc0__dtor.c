/* class_142080fc0::~class_142080fc0 @ 0x14180c090
 * name: class_142080fc0::~class_142080fc0 (vtable); C name class_142080fc0__dtor
 * 210 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180c0b1 GetCurrentThreadId (import)
 *   0x14180c0ff (indirect)
 *   0x14180c11a (indirect)
 *   0x14180c129 sub_1417c0040
 *   0x14180c133 sub_1417c0040
 *   0x14180c13d sub_1417c0040
 *   0x14180c147 sub_1417c0040
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080fa0 g_142080fa0 addr|stored
 *   0x142080fc0 g_142080fc0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * destructor of class_142080fc0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142080fc0__dtor(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080fc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x18_64, f0x30_64 */

// 0x14180c090 class_142080fc0__dtor (210 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142080fc0__dtor(struct class_142080fc0 *this, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v7;
    uint32_t v2, v4;
    bool v3;
    void *v6, *v8;

    this->vt = (void *)&g_142080fc0;
    v1 = GetCurrentThreadId(this, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    for (;;) {
        v2 = this->f0x8_32;
        v3 = v2 == -1;
        this->f0x8_32 = v3 ? 0 : v2;
        if (v3) {
            this->f0xc_32 = v1;
            this->f0x10_32 = 1;
            break;
        }
        if (this->f0xc_32 == (uint32_t)v1) {
            this->f0x10_32 = this->f0x10_32 + 1;
            break;
        }
    }
    v4 = this->f0x10_32;
    this->f0x10_32 = v4 - 1;
    if (v4 == 1) {
        this->f0xc_32 = 0;
        this->f0x8_32 = 0xffffffff;
    }
    v5 = this->f0x18_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
        this->f0x18_64 = 0;
    }
    v7 = this->f0x30_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1425578d0;
        VCALL(v8, 5)(v8, v7) /* likely */;
        this->f0x30_64 = 0;
    }
    sub_1417c0040((void *)this + 128);
    sub_1417c0040((void *)this + 112);
    sub_1417c0040((void *)this + 96);
    sub_1417c0040((void *)this + 80);
    this->vt = (void *)&g_142080fa0;
    return;
}
