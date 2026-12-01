/* class_14201a5c8::class_14201a5c8 (3) @ 0x1416189d0
 * name: class_14201a5c8::class_14201a5c8 (3) (vtable); C name class_14201a5c8__ctor_3
 * 259 bytes, 24 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416189f3 sub_14135f700
 *   0x141618a09 sub_14135f700
 *   0x141618a12 sub_141617430
 *   0x141618a3e sub_141543270
 *   0x141618a6a sub_141543270
 *   0x141618a96 sub_141543270
 * tail calls:
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a5c8 g_14201a5c8 stored
 *   0x142053390 g_142053390 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201a5c8 [likely: installs]
 * interface:
 *   signature: void class_14201a5c8__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a5c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x50_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416189d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416189d0_32) == 36, "");

struct s_1416189d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416189d0_33) == 36, "");

struct s_1416189d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416189d0_34) == 36, "");

// 0x1416189d0 class_14201a5c8__ctor_3 (259 bytes)
// likely: that there is no result (heuristic)
void class_14201a5c8__ctor_3(struct class_14201a5c8 *this)
{
    uint64_t v1;
    struct s_14135f700_0 *v2, *v3;
    struct s_1416189d0_32 *v4;
    uint32_t v5, v7, v9, v12;
    struct s_1416189d0_33 *v6;
    struct s_1416189d0_34 *v8;
    void *v10, *v11, *v13;

    v1 = this->f0x50_64;
    this->vt = (void *)&g_142053390;
    if (v1 != 0) {
        v2 = (struct s_14135f700_0 *)this->f0x50_64;
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        this->f0x50_64 = 0;
    }
    v3 = (struct s_14135f700_0 *)this->f0x50_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    sub_141617430((void *)this + 64);
    v4 = (struct s_1416189d0_32 *)this->f0x38_64;
    if (v4 != NULL) {
        if (((uint8_t)(uint64_t)v4 & 1) == 0) {
            v5 = v4->f0x20_32;
            if ((v5 & 0x3fffff) != 0) {
                v4->f0x20_32 = v5 - 1;
                sub_141543270(v4);
            }
        } else {
            this->f0x38_64 = (uint64_t)v4 - 1;
        }
    }
    v6 = (struct s_1416189d0_33 *)this->f0x30_64;
    if (v6 != NULL) {
        if (((uint8_t)(uint64_t)v6 & 1) == 0) {
            v7 = v6->f0x20_32;
            if ((v7 & 0x3fffff) != 0) {
                v6->f0x20_32 = v7 - 1;
                sub_141543270(v6);
            }
        } else {
            this->f0x30_64 = (uint64_t)v6 - 1;
        }
    }
    v8 = (struct s_1416189d0_34 *)this->f0x28_64;
    if (v8 != NULL) {
        if (((uint8_t)(uint64_t)v8 & 1) == 0) {
            v9 = v8->f0x20_32;
            if ((v9 & 0x3fffff) != 0) {
                v8->f0x20_32 = v9 - 1;
                sub_141543270(v8);
            }
        } else {
            this->f0x28_64 = (uint64_t)v8 - 1;
        }
    }
    v10 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    this->vt = (void *)&g_14201a5c8;
    v11 = v10 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 != 1) {
        return;
    }
    v13 = *(ptr_u *)&g_14251f348;
    VCALL(v13, 12)(v13, v10) /* likely */; return;
}
