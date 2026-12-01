/* class_142011a40::vf76 @ 0x1413ea250
 * name: class_142011a40::vf76 (vtable); C name class_142011a40__vf76
 * 231 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ea275 sub_1413e8050
 *   0x1413ea287 (indirect)
 *   0x1413ea2a5 (indirect)
 *   0x1413ea2d1 sub_1413ca3e0
 *   0x1413ea2e3 (indirect)
 *   0x1413ea304 (indirect)
 *   0x1413ea30f (indirect)
 *   0x1413ea320 sub_14145e190
 * tail calls:
 *   class_142010d80::vf76
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142011a40 (slot 76, overrides class_142010d80::vf76) [likely]
 * vtable slots:
 *   slot 76 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf76(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6a_16, f0x6d_8, f0x120_64, f0x130_64 */

struct s_1413e8050_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ea250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea250_32) == 320, "");

struct s_1413ea250_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea250_33) == 4, "");

// 0x1413ea250 class_142011a40__vf76 (231 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf76(struct class_142011a40 *this)
{
    struct s_1413e8050_0 *v1;
    void *v2, *v6, *v8, *v9;
    uint64_t v3;
    struct s_1413ea250_32 *v4;
    struct s_1413ea250_33 *v5;
    uint8_t v7;

    v1 = (struct s_1413e8050_0 *)this->f0x120_64;
    this->f0x6a_16 = this->f0x6a_16 | 0x1000;
    if (v1 != NULL) {
        sub_1413e8050(v1);
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    v3 = this->f0x130_64;
    this->f0x120_64 = 0;
    if (v3 == 0) {
        sub_14145e190((void *)this + 216, this);
        class_142010d80__vf76((struct class_142010d80 *)this); return;
    }
    v4 = (struct s_1413ea250_32 *)this->vt->vf124_Bytes(this) /* likely */;
    if (v4 != NULL) {
        v4->f0x138_64 = 0;
    }
    v5 = (struct s_1413ea250_33 *)this->f0x130_64;
    if (v5 != NULL) {
        v5->f0x0_32 = v5->f0x0_32 - 1;
        if ((int32_t)v5->f0x0_32 <= 0) {
            sub_1413ca3e0(v5);
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v5) /* likely */;
        }
    }
    this->f0x130_64 = 0;
    v7 = this->f0x6d_8;
    if (v7 != 0) {
        v8 = (void *)this + ((uint64_t)v7 << 2);
        v9 = (void *)VCALL(v8, 2)(v8) /* likely */;
        VCALL(v9, 32)(v9, 0) /* likely */;
    }
    sub_14145e190((void *)this + 216, this);
    class_142010d80__vf76((struct class_142010d80 *)this); return;
}
