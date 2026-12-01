/* class_14200d4a8::class_14200d4a8 @ 0x141394620
 * name: class_14200d4a8::class_14200d4a8 (vtable); C name class_14200d4a8__ctor
 * 186 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141394646 (indirect)
 *   0x14139465f (indirect)
 *   0x1413946a1 (indirect)
 *   0x1413946b5 sub_14135f720
 *   0x1413946c8 sub_1413fb2f0
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200d4a8 g_14200d4a8 stored
 *   0x14200d570 g_14200d570 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200d4a8 [likely: installs]
 * interface:
 *   signature: void class_14200d4a8__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d4a8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

struct s_141394620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394620_32) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141394620 class_14200d4a8__ctor (186 bytes)
// likely: that there is no result (heuristic)
void class_14200d4a8__ctor(struct class_14200d4a8 *this)
{
    uint64_t v1, v5, v6, v7;
    void *v2, *v3, *v8;
    struct s_141394620_32 *v4;
    struct s_14135f720_0 *v9;

    v1 = this->f0x38_64;
    this->vt = (void *)&g_14200d570;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
        this->f0x38_64 = 0;
    }
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, this->f0x50_64) /* likely */;
    v4 = (struct s_141394620_32 *)this->f0x48_64;
    if (v4 != NULL) {
        v5 = 0;
        v6 = v4->f0x8_64 + 1;
        do {
            v7 = this->f0x48_64 + v5 + 16;
            if (*(uint64_u *)v7 != -2) {
                *(uint64_u *)v7 = 0xfffffffffffffffe;
            }
            v5 = v5 + 16;
            v6 = v6 - 1;
        } while (v6 != 0);
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, this->f0x48_64) /* likely */;
        this->f0x48_64 = 0;
    }
    v9 = (struct s_14135f720_0 *)this->f0x40_64;
    if (v9 != NULL) {
        sub_14135f720(v9);
    }
    this->vt = (void *)&g_14200d4a8;
    sub_1413fb2f0((void *)this + 40);
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
