/* class_14200d4a8::class_14200d4a8 (2) @ 0x1413fdc30
 * name: class_14200d4a8::class_14200d4a8 (2) (vtable); C name class_14200d4a8__ctor_2
 * 390 bytes, 22 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fdc5d sub_141404260
 *   0x1413fdc77 (indirect)
 *   0x1413fdcd3 (indirect)
 *   0x1413fdceb (indirect)
 *   0x1413fdd2e (indirect)
 *   0x1413fdd58 sub_14135f700
 *   0x1413fdd75 (indirect)
 *   0x1413fdd81 sub_14135f720
 *   0x1413fdd94 sub_1413fb2f0
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200d4a8 g_14200d4a8 stored
 *   0x142012cc8 g_142012cc8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200d4a8 [likely: installs]
 * interface:
 *   signature: void class_14200d4a8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d4a8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x60_64, f0x68_64, f0x80_64 */

struct s_1413fdc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fdc30_32) == 16, "");

struct s_1413fdc30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fdc30_33) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413fdc30 class_14200d4a8__ctor_2 (390 bytes)
// likely: that there is no result (heuristic)
void class_14200d4a8__ctor_2(struct class_14200d4a8 *this)
{
    uint64_t v1, v4, v5, v6, v10, v11, v12, v14;
    void *v2, *v7, *v8, *v13, *v15, *v17;
    struct s_1413fdc30_32 *v3;
    struct s_1413fdc30_33 *v9;
    struct s_14135f700_0 *v16;
    struct s_14135f720_0 *v18;

    this->vt = (void *)&g_142012cc8;
    sub_141404260((void *)this + 72, (void *)this + 72, 0);
    v1 = this->f0x38_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
        this->f0x38_64 = 0;
    }
    v3 = (struct s_1413fdc30_32 *)this->f0x80_64;
    if (v3 != NULL) {
        v4 = 0;
        v5 = v3->f0x8_64 + 1;
        do {
            v6 = this->f0x80_64 + v4 + 16;
            if (*(uint64_u *)v6 != -2) {
                *(uint64_u *)v6 = 0xfffffffffffffffe;
            }
            v4 = v4 + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, this->f0x80_64) /* likely */;
        this->f0x80_64 = 0;
    }
    v8 = *(ptr_u *)&g_14251f348;
    VCALL(v8, 12)(v8, this->f0x68_64) /* likely */;
    v9 = (struct s_1413fdc30_33 *)this->f0x60_64;
    if (v9 != NULL) {
        v10 = 0;
        v11 = v9->f0x8_64 + 1;
        do {
            v12 = this->f0x60_64 + v10 + 16;
            if (*(uint64_u *)v12 != -2) {
                *(uint64_u *)v12 = 0xfffffffffffffffe;
            }
            v10 = v10 + 16;
            v11 = v11 - 1;
        } while (v11 != 0);
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, this->f0x60_64) /* likely */;
        this->f0x60_64 = 0;
    }
    v14 = this->f0x50_64;
    v15 = (void *)(this->f0x48_64 + ((v14 - 1) << 3));
    while (v14 != 0) {
        v16 = *(ptr_u *)v15;
        if (v16 != NULL) {
            sub_14135f700(v16);
        }
        v15 = v15 - 8;
        v14 = v14 - 1;
    }
    v17 = *(ptr_u *)&g_14251f348;
    VCALL(v17, 12)(v17, this->f0x48_64) /* likely */;
    v18 = (struct s_14135f720_0 *)this->f0x40_64;
    if (v18 != NULL) {
        sub_14135f720(v18);
    }
    this->vt = (void *)&g_14200d4a8;
    sub_1413fb2f0((void *)this + 40);
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
