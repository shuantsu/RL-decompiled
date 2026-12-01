/* class_14201c340::class_14201c340 @ 0x1414ce6d0
 * name: class_14201c340::class_14201c340 (vtable); C name class_14201c340__ctor
 * 254 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ce70d sub_1413ca850
 *   0x1414ce766 (indirect)
 *   0x1414ce784 sub_1414f42f0
 *   0x1414ce7b7 sub_14151f780
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201abf8 g_14201abf8 stored
 *   0x14201ad38 g_14201ad38 stored
 *   0x14201c340 g_14201c340 stored
 *   0x14201c480 g_14201c480 stored
 *   0x14201c528 g_14201c528 stored
 * constructor candidate of class_14201c340 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c340__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c340; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64 */

struct s_1414ce6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414ce6d0_32 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce6d0_32) == 110, "");

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ce6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414f42f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce6d0_33) == 88, "");

struct s_1414f42f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ce6d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce6d0_34) == 28, "");

// 0x1414ce6d0 class_14201c340__ctor (254 bytes)
// likely: the result (heuristic)
struct class_14201c340 *class_14201c340__ctor(struct class_14201c340 *this, struct class_142070868 *a2)
{
    void *v1, *v4;
    struct s_1414ce6d0_32 *v2;
    struct s_141533150_1 *v3;
    struct s_1414ce6d0_34 *v5, *v6;
    uint32_t v7;

    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->vt = (void *)&g_14201abf8;
    v1 = (void *)this + 8;
    *(ptr_u *)v1 = (void *)&g_14201ad38;
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = 0;
    sub_1413ca850(a2, this);
    this->vt = (void *)&g_14201c340;
    *(ptr_u *)v1 = (void *)&g_14201c480;
    this->f0x30_64 = (uint64_t)&g_14201c528;
    this->f0x38_64 = 0;
    v2 = *(ptr_u *)(this->f0x20_64 + 56);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        while (((uint8_t)(v2->f0x6a_16 >> 10) & 1) == 0) {
            v2 = (struct s_1414ce6d0_32 *)v2->f0x38_64;
            if (v2 == NULL) {
                v3 = NULL;
                goto L_b5;
            }
        }
        v4 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
        v3 = (struct s_141533150_1 *)VCALL(v4, 30)(v4) /* likely */;
    }
L_b5:
    v5 = (struct s_1414ce6d0_34 *)sub_1414f42f0(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 32) + 80), v3, 9);
    if (v5 != NULL) {
        v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
    }
    v6 = (struct s_1414ce6d0_34 *)this->f0x18_64;
    if (v6 != NULL) {
        v7 = v6->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v7 - 1;
            sub_14151f780(v6);
        }
    }
    this->f0x18_64 = (uint64_t)v5;
    return this;
}
