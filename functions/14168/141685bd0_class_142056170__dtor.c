/* class_142056170::~class_142056170 @ 0x141685bd0
 * name: class_142056170::~class_142056170 (vtable); C name class_142056170__dtor
 * 265 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141685c04 sub_1413cda30
 *   0x141685c2b sub_1413e8e30
 *   0x141685c43 sub_1413ca3e0
 *   0x141685c55 (indirect)
 *   0x141685c61 sub_14137b5a0
 *   0x141685c89 (indirect)
 *   0x141685cb2 sub_141543270
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142056138 g_142056138 stored
 *   0x142056170 g_142056170 stored
 *   0x142056178 g_142056178 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142056170 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142056170__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142056170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_141685bd0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685bd0_32) == 4, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_141685bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685bd0_33) == 108, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141685bd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685bd0_34) == 12, "");

struct s_141685bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685bd0_35) == 36, "");

// 0x141685bd0 class_142056170__dtor (265 bytes)
// likely: that there is no result (heuristic)
void class_142056170__dtor(struct class_142056170 *this)
{
    struct s_141685bd0_32 *v1, *v4;
    struct s_141685bd0_33 *v2, *v3;
    void *v5;
    struct s_14137b5a0_0 *v6;
    struct s_141685bd0_34 *v7;
    bool v8;
    uint32_t v9, v11;
    struct s_141685bd0_35 *v10;

    this->vt = (void *)&g_142056170;
    this->f0x10_64 = (uint64_t)&g_142056178;
    v1 = (struct s_141685bd0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_141685bd0_33 *)sub_1413cda30(v1, this->f0x40_64);
        if (v2 != NULL) {
            v3 = ((uint8_t)(v2->f0x6a_16 >> 10) & 1) != 0 ? v2 : NULL;
            if (v3 != NULL) {
                sub_1413e8e30(v3, (void *)this + 16);
            }
        }
    }
    v4 = (struct s_141685bd0_32 *)this->f0x38_64;
    if (v4 != NULL) {
        v4->f0x0_32 = v4->f0x0_32 - 1;
        if ((int32_t)v4->f0x0_32 <= 0) {
            sub_1413ca3e0(v4);
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v4) /* likely */;
        }
    }
    v6 = (struct s_14137b5a0_0 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_14137b5a0(v6);
    }
    v7 = (struct s_141685bd0_34 *)this->f0x28_64;
    v8 = v7 == NULL;
    if (!v8) {
        v9 = v7->f0x8_32;
        v7->f0x8_32 = v9 - 1;
        if (v9 == 1 && !v8) {
            VCALL(v7, 0)(v7, 1) /* likely */;
        }
    }
    v10 = (struct s_141685bd0_35 *)this->f0x20_64;
    if (v10 == NULL) {
        this->f0x10_64 = (uint64_t)&g_142056138;
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
    }
    if (((uint8_t)(uint64_t)v10 & 1) == 0) {
        v11 = v10->f0x20_32;
        if ((v11 & 0x3fffff) != 0) {
            v10->f0x20_32 = v11 - 1;
            sub_141543270(v10);
        }
    } else {
        this->f0x20_64 = (uint64_t)v10 - 1;
    }
    this->f0x10_64 = (uint64_t)&g_142056138;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
