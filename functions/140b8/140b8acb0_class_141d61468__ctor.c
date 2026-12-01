/* class_141d61468::class_141d61468 @ 0x140b8acb0
 * name: class_141d61468::class_141d61468 (vtable); C name class_141d61468__ctor
 * 238 bytes, 18 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8acc7 sub_1403a8120
 *   0x140b8aced (indirect)
 *   0x140b8ad0c (indirect)
 *   0x140b8ad2b (indirect)
 *   0x140b8ad4a (indirect)
 *   0x140b8ad67 (indirect)
 *   0x140b8ad80 sub_140324820
 * tail calls:
 *   class_141a8a730::class_141a8a730 (5)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d61468 g_141d61468 stored
 * constructor candidate of class_141d61468 [likely: installs]
 * interface:
 *   signature: void class_141d61468__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d61468; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_64, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64 */

struct s_140b8acb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8acb0_32) == 32, "");

struct s_140b8acb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8acb0_33) == 32, "");

struct s_140b8acb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8acb0_34) == 32, "");

struct s_140b8acb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8acb0_35) == 32, "");

struct s_140b8acb0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8acb0_36) == 32, "");

// 0x140b8acb0 class_141d61468__ctor (238 bytes)
// likely: that there is no result (heuristic)
void class_141d61468__ctor(struct class_141d61468 *this)
{
    struct s_140b8acb0_32 *v1;
    uint32_t v2, v4, v6, v8, v10;
    struct s_140b8acb0_33 *v3;
    struct s_140b8acb0_34 *v5;
    struct s_140b8acb0_35 *v7;
    struct s_140b8acb0_36 *v9;
    uint64_t v11;

    this->vt = (void *)&g_141d61468;
    sub_1403a8120(this);
    v1 = (struct s_140b8acb0_32 *)this->f0x2e0_64;
    if (v1 != NULL) {
        v2 = v1->f0x1c_32;
        v1->f0x1c_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 10)(v1) /* likely */;
        }
    }
    v3 = (struct s_140b8acb0_33 *)this->f0x2d8_64;
    if (v3 != NULL) {
        v4 = v3->f0x1c_32;
        v3->f0x1c_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 10)(v3) /* likely */;
        }
    }
    v5 = (struct s_140b8acb0_34 *)this->f0x2d0_64;
    if (v5 != NULL) {
        v6 = v5->f0x1c_32;
        v5->f0x1c_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 10)(v5) /* likely */;
        }
    }
    v7 = (struct s_140b8acb0_35 *)this->f0x2c8_64;
    if (v7 != NULL) {
        v8 = v7->f0x1c_32;
        v7->f0x1c_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 10)(v7) /* likely */;
        }
    }
    v9 = (struct s_140b8acb0_36 *)this->f0x2c0_64;
    if (v9 != NULL) {
        v10 = v9->f0x1c_32;
        v9->f0x1c_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 10)(v9) /* likely */;
        }
    }
    this->f0x2b8_64 = 0;
    v11 = this->f0x2b0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x2b0_64 = 0;
    }
    class_141a8a730__ctor_5((struct class_141a8a730 *)this); return;
}
