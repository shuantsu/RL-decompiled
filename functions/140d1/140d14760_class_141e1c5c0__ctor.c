/* class_141e1c5c0::class_141e1c5c0 @ 0x140d14760
 * name: class_141e1c5c0::class_141e1c5c0 (vtable); C name class_141e1c5c0__ctor
 * 283 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1477d class_141e194c0::class_141e194c0
 *   0x140d147cd sub_140324c10
 *   0x140d147e9 memcpy (import)
 *   0x140d14823 sub_140324c10
 *   0x140d1483f memcpy (import)
 *   0x140d14851 sub_140324820
 *   0x140d14865 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e1c5c0 g_141e1c5c0 stored
 * constructor candidate of class_141e1c5c0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e1c5c0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d14760_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d14760_3) == 16, "");

struct class_141e1c5c0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x38_32, f0x40_64, f0x48_64, f0x50_32, f0x54_32, f0x58_64, f0x60_32, f0x64_32 */

struct s_140d14760_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d14760_32) == 16, "");

// 0x140d14760 class_141e1c5c0__ctor (283 bytes)
// likely: the result (heuristic)
struct class_141e1c5c0 *class_141e1c5c0__ctor(struct class_141e1c5c0 *this, void *a2, uint64_t a3, struct s_140d14760_3 *a4, uint64_t a5)
{
    struct s_140d14760_32 *v1;
    int32_t v2, v5, v6, v9;
    uint64_t v3, v4, v7, v8, v10, v11;

    v1 = (struct s_140d14760_32 *)a5;
    class_141e194c0__ctor((struct class_141e194c0 *)this, a2);
    this->f0x28_64 = a3;
    this->f0x30_32 = 0;
    this->vt = (void *)&g_141e1c5c0;
    this->f0x38_32 = 1;
    this->f0x40_64 = 0;
    v2 = a4->f0x8_32;
    this->f0x48_64 = 0;
    this->f0x50_32 = v2;
    this->f0x54_32 = v2;
    v3 = this->f0x48_64;
    if (v3 != 0 || v2 >= 1) {
        v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        this->f0x48_64 = v4;
    } else {
        v4 = 0;
    }
    v5 = this->f0x50_32;
    if (v5 != 0) {
        memcpy(v4, a4->f0x0_64, (int64_t)v5 << 1) /* likely */;
    }
    v6 = v1->f0x8_32;
    this->f0x58_64 = 0;
    this->f0x60_32 = v6;
    this->f0x64_32 = v6;
    v7 = this->f0x58_64;
    if (v7 != 0 || v6 >= 1) {
        v8 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        this->f0x58_64 = v8;
    } else {
        v8 = 0;
    }
    v9 = this->f0x60_32;
    if (v9 != 0) {
        memcpy(v8, v1->f0x0_64, (int64_t)v9 << 1) /* likely */;
    }
    a4->f0x8_64 = 0;
    v10 = a4->f0x0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a4->f0x0_64 = 0;
    }
    v1->f0x8_64 = 0;
    v11 = v1->f0x0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        v1->f0x0_64 = 0;
    }
    return this;
}
