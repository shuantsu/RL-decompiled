/* class_142011ea8::~class_142011ea8 @ 0x1413ec550
 * name: class_142011ea8::~class_142011ea8 (vtable); C name class_142011ea8__dtor
 * 265 bytes, 20 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ec575 sub_14135f700
 *   0x1413ec599 (indirect)
 *   0x1413ec5a5 sub_14135f700
 *   0x1413ec5c8 sub_14137b5a0
 *   0x1413ec5ea (indirect)
 *   0x1413ec62d (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011e88 g_142011e88 stored
 *   0x142011ea8 g_142011ea8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142011ea8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142011ea8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011ea8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x48_64, f0x50_64, f0x68_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ec550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec550_32) == 16, "");

// 0x1413ec550 class_142011ea8__dtor (265 bytes)
// likely: that there is no result (heuristic)
void class_142011ea8__dtor(struct class_142011ea8 *this)
{
    struct s_14135f700_0 *v1;
    void *v2, *v3, *v5, *v8, *v11, *v16;
    uint32_t v4;
    struct s_14135f700_0 *v6;
    uint64_t v7, v10, v13, v14, v15;
    struct s_14137b5a0_0 *v9;
    struct s_1413ec550_32 *v12;

    this->vt = (void *)&g_142011ea8;
    v1 = (struct s_14135f700_0 *)this->f0x68_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (void *)(this->f0x50_64 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    v6 = (struct s_14135f700_0 *)this->f0x48_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    v7 = this->f0x20_64;
    v8 = (void *)(this->f0x18_64 + ((v7 - 1) << 3));
    while (v7 != 0) {
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            sub_14137b5a0(v9);
        }
        v8 = v8 - 8;
        v7 = v7 - 1;
    }
    v10 = this->f0x18_64;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v10) /* likely */;
    }
    v12 = (struct s_1413ec550_32 *)this->f0x10_64;
    if (v12 == NULL) {
        this->vt = (void *)&g_142011e88;
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
    }
    v13 = 0;
    v14 = v12->f0x8_64 + 1;
    do {
        v15 = this->f0x10_64 + v13 + 16;
        if (*(uint64_u *)v15 != -2) {
            *(uint64_u *)v15 = 0xfffffffffffffffe;
        }
        v13 = v13 + 32;
        v14 = v14 - 1;
    } while (v14 != 0);
    v16 = *(ptr_u *)&g_14251f348;
    VCALL(v16, 12)(v16, this->f0x10_64) /* likely */;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_142011e88;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
