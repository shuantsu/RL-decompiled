/* class_141ba3a68::~class_141ba3a68 @ 0x140dac630
 * name: class_141ba3a68::~class_141ba3a68 (vtable); C name class_141ba3a68__dtor
 * 221 bytes, 19 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dac653 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140dac665 (indirect)
 *   0x140dac68b (indirect)
 *   0x140dac6a5 (indirect)
 *   0x140dac6b4 (indirect)
 *   0x140dac6c4 (indirect)
 *   0x140dac6d4 (indirect)
 *   0x140dac6e4 (indirect)
 *   0x140dac6f4 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 addr|stored
 * destructor of class_141ba3a68 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141ba3a68__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3a68; /* likely: a class, its layout is in types.h */

struct s_140dac630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dac630_32) == 12, "");

struct s_140dac630_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dac630_33) == 12, "");

// 0x140dac630 class_141ba3a68__dtor (221 bytes)
// likely: that there is no result (heuristic)
void class_141ba3a68__dtor(struct class_141ba3a68 *this)
{
    void *v1, *v6, *v7, *v8, *v9, *v10;
    struct s_140dac630_32 *v2;
    uint32_t v3, v5;
    struct s_140dac630_33 *v4;

    eh_vector_destructor_iterator((void *)this + 88, 16, 6, sub_1402d3310);
    v1 = *(ptr_u *)((void *)this + 80);
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = *(ptr_u *)((void *)this + 72);
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1) /* likely */;
        }
    }
    v4 = *(ptr_u *)((void *)this + 64);
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 0)(v4, v5) /* likely */;
        }
    }
    v6 = *(ptr_u *)((void *)this + 56);
    if (v6 != NULL) {
        VCALL(v6, 2)(v6) /* likely */;
    }
    v7 = *(ptr_u *)((void *)this + 48);
    if (v7 != NULL) {
        VCALL(v7, 2)(v7) /* likely */;
    }
    v8 = *(ptr_u *)((void *)this + 40);
    if (v8 != NULL) {
        VCALL(v8, 2)(v8) /* likely */;
    }
    v9 = *(ptr_u *)((void *)this + 32);
    if (v9 != NULL) {
        VCALL(v9, 2)(v9) /* likely */;
    }
    v10 = *(ptr_u *)((void *)this + 24);
    if (v10 != NULL) {
        VCALL(v10, 2)(v10) /* likely */;
    }
    this->vt = (void *)&g_141ba3a68;
    return;
}
