/* class_1420159c0::~class_1420159c0 @ 0x141467d20
 * name: class_1420159c0::~class_1420159c0 (vtable); C name class_1420159c0__dtor
 * 344 bytes, 19 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141467d51 sub_141467c70
 *   0x141467d63 (indirect)
 *   0x141467d78 sub_14148d520
 *   0x141467d97 (indirect)
 *   0x141467da8 (indirect)
 *   0x141467db5 sub_1413c5580
 *   0x141467dc7 (indirect)
 *   0x141467dd1 class_141dfa7f0::~class_141dfa7f0
 *   0x141467dfa (indirect)
 *   0x141467e30 (indirect)
 *   0x141467e3f sub_14135f700
 *   0x141467e50 sub_14135f700
 *   0x141467e61 sub_14137b5a0
 * tail calls:
 *   class_142010d80::~class_142010d80
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420159c0 g_1420159c0 stored
 *   0x142015d90 g_142015d90 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_1420159c0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420159c0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xd8_64, f0xe0_64, f0xf0_64, f0x100_64, f0x108_64, f0x110_8, f0x118_64, f0x120_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141467d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141467d20_33 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467d20_32) == 48, "");

struct s_141467d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467d20_33) == 28, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141467d20 class_1420159c0__dtor (344 bytes)
// likely: that there is no result (heuristic)
void class_1420159c0__dtor(struct class_1420159c0 *this)
{
    void *v1, *v2, *v5, *v6, *v9, *v10, *v11, *v12, *v14;
    struct s_14135f700_0 *v3, *v16;
    struct s_141467d20_32 *v4;
    struct s_141467d20_33 *v7;
    uint32_t v8, v13;
    struct s_14135f700_0 *v15;
    struct s_14137b5a0_0 *v17;

    v1 = (void *)this->f0x120_64;
    this->vt = (void *)&g_1420159c0;
    this->f0x18_64 = (uint64_t)&g_142015d90;
    if (v1 != NULL) {
        sub_141467c70(v1);
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    v3 = (struct s_14135f700_0 *)this->f0xe0_64;
    this->f0x120_64 = 0;
    sub_14148d520(v3);
    v4 = (struct s_141467d20_32 *)this->f0x118_64;
    if (v4 != NULL) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v4->f0x28_64) /* likely */;
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v4->f0x10_64) /* likely */;
        v7 = (struct s_141467d20_33 *)v4->f0x8_64;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v4) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)((uint64_t)this + 304));
    v10 = (void *)this->f0x108_64;
    if (v10 != NULL) {
        if (this->f0x110_8 != 0) {
            this->f0x110_8 = 0;
            VCALL(v10, 0)(v10, 1) /* likely */;
        }
        this->f0x108_64 = 0;
    }
    this->f0x110_8 = 0;
    v11 = (void *)(this->f0x100_64 & 0xfffffffffffffffc);
    v12 = v11 + 8;
    v13 = *(uint32_u *)v12;
    *(uint32_u *)v12 = v13 - 1;
    if (v13 == 1) {
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, v11) /* likely */;
    }
    v15 = (struct s_14135f700_0 *)this->f0xf0_64;
    if (v15 != NULL) {
        sub_14135f700(v15);
    }
    v16 = (struct s_14135f700_0 *)this->f0xe0_64;
    if (v16 != NULL) {
        sub_14135f700(v16);
    }
    v17 = (struct s_14137b5a0_0 *)this->f0xd8_64;
    if (v17 != NULL) {
        sub_14137b5a0(v17);
    }
    class_142010d80__dtor((struct class_142010d80 *)this); return;
}
