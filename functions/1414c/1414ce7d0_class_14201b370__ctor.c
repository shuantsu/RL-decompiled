/* class_14201b370::class_14201b370 @ 0x1414ce7d0
 * name: class_14201b370::class_14201b370 (vtable); C name class_14201b370__ctor
 * 423 bytes, 8 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ce81d sub_1413ca850
 *   0x1414ce846 class_14201abe0::class_14201abe0
 *   0x1414ce888 sub_1413cc670
 *   0x1414ce8a4 (indirect)
 *   0x1414ce8b0 (indirect)
 *   0x1414ce8e3 (indirect)
 *   0x1414ce8f1 sub_141441920
 *   0x1414ce902 memset (import)
 *   0x1414ce91d sub_1414f42f0
 *   0x1414ce950 sub_14151f780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201abf8 g_14201abf8 stored
 *   0x14201ad38 g_14201ad38 stored
 *   0x14201b370 g_14201b370 stored
 *   0x14201b4b0 g_14201b4b0 stored
 *   0x14201b558 g_14201b558 stored
 * constructor candidate of class_14201b370 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201b370__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x118_64, f0x120_64, f0x128_8, f0x1b6_8, f0x1d0_32, f0x1d8_64, f0x1e0_64, f0x1e8_64, f0x1f0_64, f0x1f8_8 */

struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6a_16, f0x6d_8, f0x110_64, f0x140_8 */

struct s_1414ce7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414f42f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce7d0_32) == 88, "");

struct s_1414f42f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ce7d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce7d0_33) == 28, "");

// 0x1414ce7d0 class_14201b370__ctor (423 bytes)
// likely: the result (heuristic)
struct class_14201b370 *class_14201b370__ctor(struct class_14201b370 *this, struct class_142011a40 *a2)
{
    void *v1, *v2, *v3, *v6;
    uint64_t v4, v5, v7;
    struct s_1414ce7d0_33 *v8, *v9;
    uint32_t v10;

    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->vt = (void *)&g_14201abf8;
    this->f0x20_64 = (uint64_t)a2;
    this->f0x8_64 = (uint64_t)&g_14201ad38;
    this->f0x28_64 = 0;
    sub_1413ca850(a2, this);
    this->vt = (void *)&g_14201b370;
    v1 = (void *)this + 56;
    this->f0x8_64 = (uint64_t)&g_14201b4b0;
    this->f0x30_64 = (uint64_t)&g_14201b558;
    class_14201abe0__ctor((struct class_14201abe0 *)v1);
    this->f0x1d0_32 = 0xffffffff;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_8 = 0;
    this->f0x1b6_8 = this->f0x1b6_8 & 0xfd;
    this->f0x118_64 = (uint64_t)a2;
    this->f0x128_8 = (uint8_t)sub_1413cc670(a2);
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v3 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
        v2 = (void *)VCALL(v3, 1)(v3) /* likely */;
    }
    this->f0x120_64 = VCALL(v2, 23)(v2) /* likely */;
    v4 = this->f0x20_64 + 320;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xdf;
    v5 = this->f0x20_64 + 106;
    *(uint16_u *)v5 = *(uint16_u *)v5 | 0x800;
    v6 = *(ptr_u *)(this->f0x20_64 + 272);
    v7 = (uint32_t)VCALL(v6, 10)(v6) /* likely */;
    sub_141441920((void *)this + 480, v7);
    memset(this->f0x1e0_64, 0, v7) /* likely */;
    v8 = (struct s_1414ce7d0_33 *)sub_1414f42f0(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 32) + 80), v1, 6);
    if (v8 != NULL) {
        v8->f0x18_32 = (v8->f0x18_32 + 1) & 0x8fffffff;
    }
    v9 = (struct s_1414ce7d0_33 *)this->f0x18_64;
    if (v9 != NULL) {
        v10 = v9->f0x18_32;
        if ((v10 & 0x3ffffff) != 0) {
            v9->f0x18_32 = v10 - 1;
            sub_14151f780(v9);
        }
    }
    this->f0x18_64 = (uint64_t)v8;
    return this;
}
