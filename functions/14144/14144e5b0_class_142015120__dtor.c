/* class_142015120::~class_142015120 @ 0x14144e5b0
 * name: class_142015120::~class_142015120 (vtable); C name class_142015120__dtor
 * 166 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144e5c7 sub_14144f7f0
 *   0x14144e5dd sub_1413b1650
 *   0x14144e5ef (indirect)
 *   0x14144e603 sub_1413f0ff0
 *   0x14144e615 (indirect)
 *   0x14144e620 sub_1414500d0
 *   0x14144e633 (indirect)
 *   0x14144e63f sub_14135f720
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142015120 g_142015120 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142015120 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142015120__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015120; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64 */

struct s_14144e5b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e5b0_32) == 4, "");

struct s_14144e5b0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e5b0_33) == 4, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14144e5b0 class_142015120__dtor (166 bytes)
// likely: that there is no result (heuristic)
void class_142015120__dtor(struct class_142015120 *this)
{
    struct s_14144e5b0_32 *v1;
    uint32_t v2, v5;
    void *v3, *v6, *v7;
    struct s_14144e5b0_33 *v4;
    struct s_14135f720_0 *v8;

    this->vt = (void *)&g_142015120;
    sub_14144f7f0(this);
    v1 = (struct s_14144e5b0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        v1->f0x0_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413b1650(v1);
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
        }
    }
    v4 = (struct s_14144e5b0_33 *)this->f0x30_64;
    if (v4 != NULL) {
        v5 = v4->f0x0_32;
        v4->f0x0_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413f0ff0(v4);
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */;
        }
    }
    sub_1414500d0(this->f0x18_64, this->f0x20_64);
    v7 = *(ptr_u *)&g_14251f348;
    VCALL(v7, 12)(v7, this->f0x18_64) /* likely */;
    v8 = (struct s_14135f720_0 *)this->f0x10_64;
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
