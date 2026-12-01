/* class_14201a848::class_14201a848 @ 0x1414d78e0
 * name: class_14201a848::class_14201a848 (vtable); C name class_14201a848__ctor
 * 156 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d78fa sub_1413c5580
 *   0x1414d7906 sub_1414d6ad0
 *   0x1414d791c (indirect)
 *   0x1414d7928 sub_14135f720
 *   0x1414d7940 sub_1413ca3e0
 *   0x1414d7952 (indirect)
 * tail calls:
 *   class_14201a638::class_14201a638 (2)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a848 g_14201a848 stored
 *   0x14201a8d0 g_14201a8d0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201a848 [likely: installs]
 * interface:
 *   signature: void class_14201a848__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a848; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0xc0_64 */

struct s_1414d78e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d78e0_32) == 28, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d78e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d78e0_33) == 4, "");

// 0x1414d78e0 class_14201a848__ctor (156 bytes)
// likely: that there is no result (heuristic)
void class_14201a848__ctor(struct class_14201a848 *this)
{
    struct s_1414d78e0_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    struct s_14135f720_0 *v4;
    struct s_1414d78e0_33 *v5;

    v1 = (struct s_1414d78e0_32 *)this->f0xc0_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    sub_1414d6ad0((void *)this + 160);
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, this->f0x80_64) /* likely */;
    v4 = (struct s_14135f720_0 *)this->f0x78_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v5 = (struct s_1414d78e0_33 *)this->f0x70_64;
    if (v5 != NULL) {
        v5->f0x0_32 = v5->f0x0_32 - 1;
        if ((int32_t)v5->f0x0_32 <= 0) {
            sub_1413ca3e0(v5);
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v5) /* likely */;
        }
    }
    this->vt = (void *)&g_14201a848;
    this->class_14201a6b0_base.vt = (void *)&g_14201a8d0;
    class_14201a638__ctor_2((struct class_14201a638 *)this); return;
}
