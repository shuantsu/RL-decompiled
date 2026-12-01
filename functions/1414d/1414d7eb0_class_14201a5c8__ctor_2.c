/* class_14201a5c8::class_14201a5c8 (2) @ 0x1414d7eb0
 * name: class_14201a5c8::class_14201a5c8 (2) (vtable); C name class_14201a5c8__ctor_2
 * 208 bytes, 18 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7ec9 sub_14135f700
 *   0x1414d7ede sub_1414e77a0
 *   0x1414d7eef sub_14135f700
 *   0x1414d7efe sub_1414e77a0
 *   0x1414d7f0d sub_1414e77a0
 *   0x1414d7f1c sub_1414e77a0
 *   0x1414d7f34 sub_1413ca3e0
 *   0x1414d7f46 (indirect)
 *   0x1414d7f72 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a5c8 g_14201a5c8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201a5c8 [likely: installs]
 * interface:
 *   signature: void class_14201a5c8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a5c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_64, f0x38_8, f0x58_8, f0x78_8, f0x98_64, f0xa0_8, f0xc0_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d7eb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7eb0_32) == 4, "");

// 0x1414d7eb0 class_14201a5c8__ctor_2 (208 bytes)
// likely: that there is no result (heuristic)
void class_14201a5c8__ctor_2(struct class_14201a5c8 *this)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_1414d7eb0_32 *v3;
    void *v4, *v5, *v6, *v8;
    uint32_t v7;

    v1 = (struct s_14135f700_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    if (this->f0xa0_8 >= 5) {
        sub_1414e77a0((void *)this + 160);
    }
    v2 = (struct s_14135f700_0 *)this->f0x98_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    if (this->f0x78_8 >= 5) {
        sub_1414e77a0((void *)this + 120);
    }
    if (this->f0x58_8 >= 5) {
        sub_1414e77a0((void *)this + 88);
    }
    if (this->f0x38_8 >= 5) {
        sub_1414e77a0((void *)this + 56);
    }
    v3 = (struct s_1414d7eb0_32 *)this->f0x30_64;
    if (v3 != NULL) {
        v3->f0x0_32 = v3->f0x0_32 - 1;
        if ((int32_t)v3->f0x0_32 <= 0) {
            sub_1413ca3e0(v3);
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v3) /* likely */;
        }
    }
    v5 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    this->vt = (void *)&g_14201a5c8;
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    return;
}
