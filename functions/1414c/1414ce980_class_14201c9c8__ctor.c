/* class_14201c9c8::class_14201c9c8 @ 0x1414ce980
 * name: class_14201c9c8::class_14201c9c8 (vtable); C name class_14201c9c8__ctor
 * 447 bytes, 14 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ce9cd sub_1413ca850
 *   0x1414ce9fc sub_1413d2170
 *   0x1414cea20 sub_1413c4fb0
 *   0x1414cea83 (indirect)
 *   0x1414ceaa1 sub_1414f42f0
 *   0x1414cead4 sub_14151f780
 *   0x1414ceae9 (indirect)
 *   0x1414ceafa sub_141508b10
 *   0x1414ceb0b (indirect)
 *   0x1414ceb1c sub_1414ddd30
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201abf8 g_14201abf8 stored
 *   0x14201ad38 g_14201ad38 stored
 *   0x14201c9c8 g_14201c9c8 stored
 *   0x14201cb08 g_14201cb08 stored
 *   0x14201cbb0 g_14201cbb0 stored
 * constructor candidate of class_14201c9c8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c9c8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c9c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_8, f0x60_64 */

struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x6d_8, f0xd8_64, f0xfc_32 */

struct s_1414ce980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce980_32) == 128, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ce980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce980_33) == 36, "");

struct s_1414ce980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414ce980_34 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce980_34) == 110, "");

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ce980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414f42f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce980_35) == 88, "");

struct s_1414f42f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ce980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce980_36) == 28, "");

struct s_1414ddd30_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ce980 class_14201c9c8__ctor (447 bytes)
// likely: the result (heuristic)
struct class_14201c9c8 *class_14201c9c8__ctor(struct class_14201c9c8 *this, struct class_1420159c0 *a2)
{
    void *v1, *v8, *v12, *v13;
    struct s_1414ce980_32 *v2;
    struct s_1413c4fb0_0 *v3;
    uint64_t v4;
    struct s_1414ce980_33 *v5;
    struct s_1414ce980_34 *v6;
    struct s_141533150_1 *v7;
    struct s_1414ce980_36 *v9, *v10;
    uint32_t v11;

    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->vt = (void *)&g_14201abf8;
    this->f0x20_64 = (uint64_t)a2;
    v1 = (void *)this + 8;
    *(ptr_u *)v1 = (void *)&g_14201ad38;
    this->f0x28_64 = 0;
    sub_1413ca850(a2, this);
    this->vt = (void *)&g_14201c9c8;
    *(ptr_u *)v1 = (void *)&g_14201cb08;
    this->f0x30_64 = (uint64_t)&g_14201cbb0;
    v2 = (struct s_1414ce980_32 *)a2->f0xd8_64;
    v3 = (struct s_1413c4fb0_0 *)sub_1413d2170(a2);
    v4 = v2->f0x78_64 & 0xfffffffffffffffc;
    v5 = (struct s_1414ce980_33 *)sub_1413c4fb0(v3, v4 + 12, *(uint64_u *)v4 & 0x7fffffffffffffff);
    this->f0x38_64 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    this->f0x40_8 = 0;
    this->f0x60_64 = 0;
    if (*(uint32_u *)(this->f0x38_64 + 32) != 0) {
        a2->f0xfc_32 = a2->f0xfc_32 | 0x8000;
    }
    v6 = *(ptr_u *)(this->f0x20_64 + 56);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        while (((uint8_t)(v6->f0x6a_16 >> 10) & 1) == 0) {
            v6 = (struct s_1414ce980_34 *)v6->f0x38_64;
            if (v6 == NULL) {
                v7 = NULL;
                goto L_b8;
            }
        }
        v8 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
        v7 = (struct s_141533150_1 *)VCALL(v8, 30)(v8) /* likely */;
    }
L_b8:
    v9 = (struct s_1414ce980_36 *)sub_1414f42f0(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 32) + 80), v7, 10);
    if (v9 != NULL) {
        v9->f0x18_32 = (v9->f0x18_32 + 1) & 0x8fffffff;
    }
    v10 = (struct s_1414ce980_36 *)this->f0x18_64;
    if (v10 != NULL) {
        v11 = v10->f0x18_32;
        if ((v11 & 0x3ffffff) != 0) {
            v10->f0x18_32 = v11 - 1;
            sub_14151f780(v10);
        }
    }
    this->f0x18_64 = (uint64_t)v9;
    v12 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
    sub_141508b10(VCALL(v12, 30)(v12) /* likely */ + 232, v1);
    v13 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
    sub_1414ddd30(VCALL(v13, 30)(v13) /* likely */, v1, v1);
    return this;
}
