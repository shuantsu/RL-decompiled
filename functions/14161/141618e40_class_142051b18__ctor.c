/* class_142051b18::class_142051b18 @ 0x141618e40
 * name: class_142051b18::class_142051b18 (vtable); C name class_142051b18__ctor
 * 187 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141618e71 sub_14138f2a0
 *   0x141618e83 (indirect)
 *   0x141618ea1 (indirect)
 *   0x141618ea8 sub_141617820
 *   0x141618ee4 sub_141543270
 * tail calls:
 *   class_142027578::class_142027578
 *   class_142027578::class_142027578
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051b18 g_142051b18 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142051b18 [likely: installs]
 * interface:
 *   signature: void class_142051b18__ctor(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051b18; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64 */

struct s_141618e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141618e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618e40_32) == 16, "");

struct s_141618e40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618e40_33) == 8, "");

struct s_141618e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618e40_34) == 36, "");

// 0x141618e40 class_142051b18__ctor (187 bytes)
// likely: that there is no result (heuristic)
void class_142051b18__ctor(struct class_142051b18 *this)
{
    struct s_141618e40_32 *v1;
    struct s_141618e40_33 *v2, *v3;
    uint64_t v4;
    void *v5;
    struct s_141618e40_34 *v6;
    uint32_t v7;

    v1 = (struct s_141618e40_32 *)this->f0x38_64;
    this->vt = (void *)&g_142051b18;
    if (v1 != NULL) {
        v2 = (struct s_141618e40_33 *)v1->f0x8_64;
        if (v2 != NULL) {
            sub_14138f2a0(v2, 0, 0, 0);
            v3 = (struct s_141618e40_33 *)v1->f0x8_64;
            VCALL(v3, 1)(v3, v1->f0x0_64, this, 0) /* likely */;
            v1->f0x8_64 = 0;
        }
        v4 = this->f0x38_64;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v4) /* likely */;
        }
    }
    sub_141617820((void *)this + 48);
    v6 = (struct s_141618e40_34 *)this->f0x28_64;
    if (v6 == NULL) {
        class_142027578__ctor((struct class_142027578 *)this); return;
    }
    if (((uint8_t)(uint64_t)v6 & 1) != 0) {
        this->f0x28_64 = (uint64_t)v6 - 1;
        class_142027578__ctor((struct class_142027578 *)this); return;
    }
    v7 = v6->f0x20_32;
    if ((v7 & 0x3fffff) != 0) {
        v6->f0x20_32 = v7 - 1;
        sub_141543270(v6);
    }
    class_142027578__ctor((struct class_142027578 *)this); return;
}
