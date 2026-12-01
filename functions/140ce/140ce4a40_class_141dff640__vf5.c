/* class_141dff640::vf5 @ 0x140ce4a40
 * name: class_141dff640::vf5 (vtable); C name class_141dff640__vf5
 * 232 bytes, 5 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce4a67 (indirect)
 *   0x140ce4aa2 sub_14135f680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6c0 g_141dfd6c0 stored
 *   0x141dff5b8 g_141dff5b8 stored
 *   0x141dff608 g_141dff608 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dff640 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141dff640 vtable_141dff640 [code]
 * interface:
 *   signature: i64@rax class_141dff640__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce4a40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4a40_1) == 8, "");

struct class_141dff640; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct class_141dff608; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x40_64, f0x50_64, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_32, f0x7c_32, f0x80_32, f0x88_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce4a40 class_141dff640__vf5 (232 bytes)
// likely: the result (heuristic)
struct class_141dff608 *class_141dff640__vf5(struct class_141dff640 *this, struct s_140ce4a40_1 *a2)
{
    void *v1;
    struct class_141dff608 *v2;
    struct s_14135f680_0 *v3;
    uint32_t v4, v5, v6;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_141dff608 *)VCALL(v1, 10)(v1, 144, 0) /* likely */;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_14135f680_0 *)this->f0x48_64;
    v2->vt = (void *)&g_141dfa7f0;
    v2->f0x8_32 = 1;
    v2->vt = (void *)&g_141dfd6c0;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v2->f0x20_64 = (uint64_t)v3;
    v2->f0x28_32 = 0;
    v4 = a2->f0x4_32;
    v2->f0x2c_32 = a2->f0x0_32;
    v2->f0x30_32 = v4;
    v2->vt = (void *)&g_141dff608;
    v5 = a2->f0x4_32;
    v6 = a2->f0x0_32;
    v2->f0x50_64 = 0;
    v2->f0x58_64 = 0;
    v2->f0x60_32 = v2->f0x60_32 & 0xfffffffe;
    v2->f0x40_64 = (uint64_t)&g_141dff5b8;
    v2->f0x68_64 = 0;
    v2->f0x70_64 = 0;
    v2->f0x78_32 = v6;
    v2->f0x7c_32 = v5;
    v2->f0x80_32 = 0;
    v2->f0x88_64 = 0;
    return v2;
}
