/* class_14201c0e0::class_14201c0e0 @ 0x1414d0cd0
 * name: class_14201c0e0::class_14201c0e0 (vtable); C name class_14201c0e0__ctor
 * 219 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d0d0b class_14201a5c8::class_14201a5c8
 *   0x1414d0d4f sub_1413ca3e0
 *   0x1414d0d61 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201c0e0 g_14201c0e0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201c0e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c0e0__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d0cd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0cd0_2) == 8, "");

struct class_14201c0e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x28_32, f0x30_64, f0x38_8, f0x58_8, f0x78_8, f0x98_64, f0xa0_8, f0xc0_64 */

struct s_1414d0cd0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0cd0_32) == 4, "");

// 0x1414d0cd0 class_14201c0e0__ctor (219 bytes)
// likely: the result (heuristic)
struct class_14201c0e0 *class_14201c0e0__ctor(struct class_14201c0e0 *this, uint32_t a2, struct s_1414d0cd0_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1414d0cd0_32 *v2;
    void *v3;
    uint32_t v4;

    v1 = a5;
    class_14201a5c8__ctor((struct class_14201a5c8 *)this, a3, a4, v1, a6);
    this->vt = (void *)&g_14201c0e0;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    this->f0x58_8 = 0;
    this->f0x78_8 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_8 = 0;
    this->f0xc0_64 = 0;
    v2 = (struct s_1414d0cd0_32 *)this->f0x30_64;
    if (v2 != NULL) {
        v2->f0x0_32 = v2->f0x0_32 - 1;
        if ((int32_t)v2->f0x0_32 <= 0) {
            sub_1413ca3e0(v2);
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v2) /* likely */;
        }
    }
    this->f0x30_64 = 0;
    this->f0x28_32 = a2;
    if (v1 == 0) {
        v4 = (a3->f0x0_64 & 0xfffffffffffffffc) == -12;
    } else {
        v4 = 4;
    }
    this->f0x10_32 = v4 | 2;
    return this;
}
