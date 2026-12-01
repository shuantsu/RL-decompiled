/* class_14201c0e0::class_14201c0e0 (2) @ 0x1414d0db0
 * name: class_14201c0e0::class_14201c0e0 (2) (vtable); C name class_14201c0e0__ctor_2
 * 174 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d0de0 class_14201a5c8::class_14201a5c8
 *   0x1414d0e2b sub_1413ca3e0
 *   0x1414d0e3d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201c0e0 g_14201c0e0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201c0e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c0e0__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d2300_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d0db0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0db0_1) == 4, "");

struct class_14201c0e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x30_64, f0x38_8, f0x58_8, f0x78_8, f0x98_64, f0xa0_8, f0xc0_64 */

// 0x1414d0db0 class_14201c0e0__ctor_2 (174 bytes)
// likely: the result (heuristic)
struct class_14201c0e0 *class_14201c0e0__ctor_2(struct class_14201c0e0 *this, struct s_1414d0db0_1 *a2, struct s_1414d2300_1 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    struct s_1414d0db0_1 *v1;
    void *v2;

    class_14201a5c8__ctor((struct class_14201a5c8 *)this, a3, a4, a5, a6);
    this->vt = (void *)&g_14201c0e0;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    this->f0x58_8 = 0;
    this->f0x78_8 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_8 = 0;
    this->f0xc0_64 = 0;
    if (a2 != NULL) {
        a2->f0x0_32 = a2->f0x0_32 + 1;
    }
    v1 = (struct s_1414d0db0_1 *)this->f0x30_64;
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 - 1;
        if ((int32_t)v1->f0x0_32 <= 0) {
            sub_1413ca3e0(v1);
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1) /* likely */;
        }
    }
    this->f0x30_64 = (uint64_t)a2;
    this->f0x28_32 = 0xffffffff;
    return this;
}
