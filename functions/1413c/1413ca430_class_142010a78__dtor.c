/* class_142010a78::~class_142010a78 @ 0x1413ca430
 * name: class_142010a78::~class_142010a78 (vtable); C name class_142010a78__dtor
 * 267 bytes, 24 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ca467 sub_14135f720
 *   0x1413ca479 (indirect)
 *   0x1413ca489 (indirect)
 *   0x1413ca49f sub_1413ce6e0
 *   0x1413ca4b1 (indirect)
 *   0x1413ca4c6 sub_1413ce6e0
 *   0x1413ca4f6 sub_1413c5580
 *   0x1413ca505 sub_1413c5580
 *   0x1413ca514 sub_1413c5580
 *   0x1413ca526 (indirect)
 * tail calls:
 *   class_1420107d0::~class_1420107d0
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010a78 g_142010a78 stored
 *   0x142010d28 g_142010d28 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142010a78 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142010a78__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x70_64, f0x78_64, f0x80_64 */

struct s_1413ca430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca430_32) == 40, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ce6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ca430_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413ca430_36 * */
    uint64_t f0x18_64; /* struct s_1413ca430_35 * */
    uint64_t f0x20_64; /* struct s_1413ca430_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca430_33) == 40, "");

struct s_1413ca430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca430_34) == 28, "");

struct s_1413ca430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca430_35) == 28, "");

struct s_1413ca430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca430_36) == 28, "");

// 0x1413ca430 class_142010a78__dtor (267 bytes)
// likely: that there is no result (heuristic)
void class_142010a78__dtor(struct class_142010a78 *this)
{
    struct s_1413ca430_32 *v1;
    struct s_14135f720_0 *v2;
    void *v3, *v13;
    struct s_1413ce6e0_0 *v4;
    struct s_1413ca430_33 *v5, *v6;
    struct s_1413ca430_34 *v7;
    uint32_t v8, v10, v12;
    struct s_1413ca430_35 *v9;
    struct s_1413ca430_36 *v11;

    v1 = (struct s_1413ca430_32 *)this->f0x80_64;
    this->vt = (void *)&g_142010a78;
    this->f0x18_64 = (uint64_t)&g_142010d28;
    if (v1 != NULL) {
        v2 = (struct s_14135f720_0 *)v1->f0x20_64;
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v1) /* likely */;
    }
    if (this->f0x78_64 != 0) {
        if ((uint8_t)this->vt->vf79_Reserve(this) /* likely */ == 0) {
            if (this->f0x78_64 == 0) goto L_b12;
            sub_1413ce6e0(this, 0);
        }
        if (this->f0x78_64 != 0) {
            if ((uint8_t)this->vt->vf79_Reserve(this) /* likely */ != 0) {
                v4 = (struct s_1413ce6e0_0 *)this->f0x78_64;
                if (v4 != NULL) {
                    sub_1413ce6e0(v4, 0);
                }
            }
        }
    }
L_b12:
    v5 = (struct s_1413ca430_33 *)this->f0x70_64;
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
    }
    v6 = (struct s_1413ca430_33 *)this->f0x70_64;
    if (v6 == NULL) {
        class_1420107d0__dtor((struct class_1420107d0 *)this); return;
    }
    v6->f0x0_32 = v6->f0x0_32 - 1;
    if ((int32_t)v6->f0x0_32 > 0) {
        class_1420107d0__dtor((struct class_1420107d0 *)this); return;
    }
    v7 = (struct s_1413ca430_34 *)v6->f0x20_64;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    v9 = (struct s_1413ca430_35 *)v6->f0x18_64;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_1413ca430_36 *)v6->f0x10_64;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    v13 = *(ptr_u *)&g_14251f348;
    VCALL(v13, 12)(v13, v6) /* likely */;
    class_1420107d0__dtor((struct class_1420107d0 *)this); return;
}
