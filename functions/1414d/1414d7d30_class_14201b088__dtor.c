/* class_14201b088::~class_14201b088 @ 0x1414d7d30
 * name: class_14201b088::~class_14201b088 (vtable); C name class_14201b088__dtor
 * 225 bytes, 19 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7d53 sub_1414d6b40
 *   0x1414d7d65 (indirect)
 *   0x1414d7d86 sub_14151f780
 *   0x1414d7daf sub_14151f780
 *   0x1414d7dd6 sub_14151f780
 *   0x1414d7dfd sub_14151f780
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201b088 g_14201b088 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14201b088 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14201b088__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b088; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_8, f0x20_64, f0x28_64, f0x30_8, f0x38_64 */

struct s_1414d6b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d7d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7d30_32) == 28, "");

struct s_1414d7d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7d30_33) == 28, "");

struct s_1414d7d30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7d30_34) == 28, "");

struct s_1414d7d30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7d30_35) == 28, "");

// 0x1414d7d30 class_14201b088__dtor (225 bytes)
// likely: that there is no result (heuristic)
void class_14201b088__dtor(struct class_14201b088 *this)
{
    struct s_1414d6b40_0 *v1;
    void *v2;
    struct s_1414d7d30_32 *v3;
    uint32_t v4, v7, v9, v12;
    uint8_t v5, v10;
    struct s_1414d7d30_33 *v6;
    struct s_1414d7d30_34 *v8;
    struct s_1414d7d30_35 *v11;

    v1 = (struct s_1414d6b40_0 *)this->f0x38_64;
    this->vt = (void *)&g_14201b088;
    if (v1 != NULL) {
        sub_1414d6b40(v1);
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    if ((this->f0x30_8 & 2) == 0) {
        v3 = (struct s_1414d7d30_32 *)this->f0x20_64;
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if ((v4 & 0x3ffffff) != 0) {
                v3->f0x18_32 = v4 - 1;
                sub_14151f780(v3);
            }
        }
    }
    v5 = this->f0x30_8 & 1;
    this->f0x20_64 = 0;
    if (v5 == 0) {
        v6 = (struct s_1414d7d30_33 *)this->f0x28_64;
        if (v6 != NULL) {
            v7 = v6->f0x18_32;
            if ((v7 & 0x3ffffff) != 0) {
                v6->f0x18_32 = v7 - 1;
                sub_14151f780(v6);
            }
        }
    }
    this->f0x28_64 = 0;
    if ((this->f0x18_8 & 2) == 0) {
        v8 = (struct s_1414d7d30_34 *)this->f0x8_64;
        if (v8 != NULL) {
            v9 = v8->f0x18_32;
            if ((v9 & 0x3ffffff) != 0) {
                v8->f0x18_32 = v9 - 1;
                sub_14151f780(v8);
            }
        }
    }
    v10 = this->f0x18_8 & 1;
    this->f0x8_64 = 0;
    if (v10 == 0) {
        v11 = (struct s_1414d7d30_35 *)this->f0x10_64;
        if (v11 != NULL) {
            v12 = v11->f0x18_32;
            if ((v12 & 0x3ffffff) != 0) {
                v11->f0x18_32 = v12 - 1;
                sub_14151f780(v11);
            }
        }
    }
    this->f0x10_64 = 0;
    return;
}
