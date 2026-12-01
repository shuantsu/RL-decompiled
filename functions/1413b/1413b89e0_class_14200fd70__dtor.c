/* class_14200fd70::~class_14200fd70 @ 0x1413b89e0
 * name: class_14200fd70::~class_14200fd70 (vtable); C name class_14200fd70__dtor
 * 320 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b8a11 sub_14135e0c0
 *   0x1413b8a1a sub_1413f65e0
 *   0x1413b8a2f sub_14135e760
 *   0x1413b8a40 sub_14135f700
 *   0x1413b8a4c sub_1413b86b0
 *   0x1413b8a78 sub_14137b5a0
 *   0x1413b8a98 (indirect)
 *   0x1413b8aa2 DeleteCriticalSection (import)
 *   0x1413b8aca sub_14137b5a0
 *   0x1413b8aea (indirect)
 *   0x1413b8af1 sub_1413f65c0
 *   0x1413b8aff sub_14137b5a0
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200fd70 g_14200fd70 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200fd70 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200fd70__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd70; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x80_64, f0x88_64, f0xc0_64, f0xc8_64, f0xe8_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b89e0 class_14200fd70__dtor (320 bytes)
// likely: that there is no result (heuristic)
void class_14200fd70__dtor(struct class_14200fd70 *this)
{
    struct s_14135f700_0 *v1, *v3, *v4;
    void *v2, *v6, *v8, *v10, *v12;
    uint64_t v5, v9;
    struct s_14137b5a0_0 *v7;
    struct s_14137b5a0_0 *v11;
    struct s_14137b5a0_0 *v13;

    this->vt = (void *)&g_14200fd70;
    v1 = (struct s_14135f700_0 *)this->f0xe8_64;
    if (v1 != NULL) {
        sub_14135e0c0((void *)v1 + 16);
    }
    v2 = (void *)this + 48;
    sub_1413f65e0(v2);
    v3 = (struct s_14135f700_0 *)this->f0xe8_64;
    if (v3 != NULL) {
        sub_14135e760((void *)v3 + 16);
    }
    v4 = (struct s_14135f700_0 *)this->f0xe8_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    sub_1413b86b0((void *)this + 216);
    v5 = this->f0xc8_64;
    v6 = (void *)(this->f0xc0_64 + ((v5 - 1) << 3));
    while (v5 != 0) {
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            sub_14137b5a0(v7);
        }
        v6 = v6 - 8;
        v5 = v5 - 1;
    }
    v8 = *(ptr_u *)&g_14251f348;
    VCALL(v8, 12)(v8, this->f0xc0_64) /* likely */;
    DeleteCriticalSection((void *)this + 152) /* likely */;
    v9 = this->f0x88_64;
    v10 = (void *)(this->f0x80_64 + ((v9 - 1) << 3));
    while (v9 != 0) {
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            sub_14137b5a0(v11);
        }
        v10 = v10 - 8;
        v9 = v9 - 1;
    }
    v12 = *(ptr_u *)&g_14251f348;
    VCALL(v12, 12)(v12, this->f0x80_64) /* likely */;
    sub_1413f65c0(v2);
    v13 = (struct s_14137b5a0_0 *)this->f0x18_64;
    if (v13 != NULL) {
        sub_14137b5a0(v13);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
