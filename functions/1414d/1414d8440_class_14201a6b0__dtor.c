/* class_14201a6b0::~class_14201a6b0 @ 0x1414d8440
 * name: class_14201a6b0::~class_14201a6b0 (vtable); C name class_14201a6b0__dtor
 * 165 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d8471 sub_14138f2a0
 *   0x1414d8483 (indirect)
 *   0x1414d84a8 sub_14138f2a0
 *   0x1414d84ba (indirect)
 *   0x1414d84d5 sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6b0 g_14201a6b0 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14201a6b0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14201a6b0__dtor(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_1414d8440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414d8440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8440_32) == 16, "");

struct s_1414d8440_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8440_33) == 8, "");

struct s_1414d8440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8440_34) == 28, "");

// 0x1414d8440 class_14201a6b0__dtor (165 bytes)
// likely: that there is no result (heuristic)
void class_14201a6b0__dtor(struct class_14201a6b0 *this)
{
    struct s_1414d8440_32 *v1, *v4;
    struct s_1414d8440_33 *v2, *v3, *v5;
    void *v6;
    struct s_1414d8440_34 *v7;
    uint32_t v8;

    v1 = (struct s_1414d8440_32 *)this->f0x8_64;
    this->vt = (void *)&g_14201a6b0;
    if (v1 != NULL) {
        v2 = (struct s_1414d8440_33 *)v1->f0x8_64;
        if (v2 != NULL) {
            sub_14138f2a0(v2, 0, 0, 0);
            v3 = (struct s_1414d8440_33 *)v1->f0x8_64;
            VCALL(v3, 1)(v3, v1->f0x0_64, this, 0) /* likely */;
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_1414d8440_32 *)this->f0x8_64;
        if (v4 != NULL) {
            v5 = (struct s_1414d8440_33 *)v4->f0x8_64;
            if (v5 != NULL) {
                sub_14138f2a0(v5, 0, 0, 0);
            }
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */;
        }
    }
    v7 = (struct s_1414d8440_34 *)this->f0x10_64;
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        if ((v8 & 0x3ffffff) != 0) {
            v7->f0x18_32 = v8 - 1;
            sub_14151f780(v7);
        }
    }
    return;
}
