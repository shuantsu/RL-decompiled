/* class_14201a5d8::~class_14201a5d8 @ 0x1414d7f80
 * name: class_14201a5d8::~class_14201a5d8 (vtable); C name class_14201a5d8__dtor
 * 241 bytes, 20 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7fa0 sub_1413ca3e0
 *   0x1414d7fb2 (indirect)
 *   0x1414d7fb9 sub_1414d6c30
 *   0x1414d7fc8 sub_1413c5580
 *   0x1414d7fe5 (indirect)
 *   0x1414d8000 sub_14151f780
 *   0x1414d8023 sub_14151f780
 *   0x1414d804c sub_14151f780
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a5d8 g_14201a5d8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14201a5d8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14201a5d8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a5d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_8, f0x28_64, f0x30_64, f0x38_64, f0x70_64 */

struct s_1414d7f80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7f80_32) == 4, "");

struct s_1414d7f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7f80_33) == 28, "");

struct s_1414d7f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7f80_34) == 28, "");

struct s_1414d7f80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7f80_35) == 28, "");

struct s_1414d7f80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7f80_36) == 28, "");

// 0x1414d7f80 class_14201a5d8__dtor (241 bytes)
// likely: that there is no result (heuristic)
void class_14201a5d8__dtor(struct class_14201a5d8 *this)
{
    struct s_1414d7f80_32 *v1;
    void *v2, *v5, *v7;
    struct s_1414d7f80_33 *v3;
    uint32_t v4, v6, v9, v11, v14;
    struct s_1414d7f80_34 *v8;
    struct s_1414d7f80_35 *v10;
    uint8_t v12;
    struct s_1414d7f80_36 *v13;

    v1 = (struct s_1414d7f80_32 *)this->f0x70_64;
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 - 1;
        if ((int32_t)v1->f0x0_32 <= 0) {
            sub_1413ca3e0(v1);
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1) /* likely */;
        }
    }
    sub_1414d6c30((void *)this + 64);
    v3 = (struct s_1414d7f80_33 *)this->f0x38_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (void *)this->f0x30_64;
    if (v5 != NULL) {
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */;
        }
    }
    v8 = (struct s_1414d7f80_34 *)this->f0x28_64;
    if (v8 != NULL) {
        v9 = v8->f0x18_32;
        if ((v9 & 0x3ffffff) != 0) {
            v8->f0x18_32 = v9 - 1;
            sub_14151f780(v8);
        }
    }
    if ((this->f0x20_8 & 2) == 0) {
        v10 = (struct s_1414d7f80_35 *)this->f0x10_64;
        if (v10 != NULL) {
            v11 = v10->f0x18_32;
            if ((v11 & 0x3ffffff) != 0) {
                v10->f0x18_32 = v11 - 1;
                sub_14151f780(v10);
            }
        }
    }
    v12 = this->f0x20_8 & 1;
    this->f0x10_64 = 0;
    if (v12 == 0) {
        v13 = (struct s_1414d7f80_36 *)this->f0x18_64;
        if (v13 != NULL) {
            v14 = v13->f0x18_32;
            if ((v14 & 0x3ffffff) != 0) {
                v13->f0x18_32 = v14 - 1;
                sub_14151f780(v13);
            }
        }
    }
    this->f0x18_64 = 0;
    this->vt = (void *)&g_14201a5d8;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
