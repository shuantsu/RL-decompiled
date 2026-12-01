/* class_1420088c8::class_1420088c8 @ 0x1414d7b80
 * name: class_1420088c8::class_1420088c8 (vtable); C name class_1420088c8__ctor
 * 125 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7bd2 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420088c8 [likely: installs]
 * interface:
 *   signature: void class_1420088c8__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420088c8; /* likely: a class, its layout is in types.h */

struct s_1414d7b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7b80_32) == 16, "");

// 0x1414d7b80 class_1420088c8__ctor (125 bytes)
// likely: that there is no result (heuristic)
void class_1420088c8__ctor(struct class_1420088c8 *this)
{
    void *v1, *v7;
    struct s_1414d7b80_32 *v2;
    uint64_t v3, v4, v5, v6;

    v1 = (void *)this + 8;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        this->vt = (void *)&g_1420088c8;
        return;
    }
    v3 = 0;
    v4 = v2->f0x8_64 + 1;
    do {
        v5 = *(uint64_u *)v1 + v3 + 16;
        if (*(uint64_u *)v5 != -2) {
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        }
        v3 = v3 + 24;
        v4 = v4 - 1;
    } while (v4 != 0);
    v6 = *(uint64_u *)v1;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v6) /* likely */;
    }
    *(uint64_u *)v1 = 0;
    this->vt = (void *)&g_1420088c8;
    return;
}
