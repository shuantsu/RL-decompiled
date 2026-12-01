/* class_142023e50::vf1 @ 0x14153e0a0
 * name: class_142023e50::vf1 (vtable); C name class_142023e50__vf1
 * 118 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153e0c2 (indirect)
 *   0x14153e0d6 (indirect)
 *   0x14153e0fc sub_14135f720
 * tail calls:
 *   class_14201a758::vf1
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142023e50 (slot 1, overrides class_14201a758::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142023e50 vtable_142023e50 [code]
 * interface:
 *   signature: void class_142023e50__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142023e50; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0xb0_64 */

struct s_14153e0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14153e0a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e0a0_32) == 64, "");

struct s_14153e0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e0a0_33) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14153e0a0 class_142023e50__vf1 (118 bytes)
// likely: that there is no result (heuristic)
void class_142023e50__vf1(struct class_142023e50 *this)
{
    void *v1, *v2, *v3;
    struct s_14153e0a0_32 *v4;
    struct s_14153e0a0_33 *v5;
    struct s_14135f720_0 *v6;

    v1 = (void *)this->f0xb0_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, *(uint64_u *)v1) /* likely */;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, this->f0xb0_64) /* likely */;
    }
    v4 = (struct s_14153e0a0_32 *)this->f0x70_64;
    if (v4 != NULL) {
        v5 = (struct s_14153e0a0_33 *)v4->f0x38_64;
        if (v5 != NULL) {
            v5->f0x8_64 = 0;
        }
    }
    v6 = (struct s_14135f720_0 *)this->f0x68_64;
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    this->f0x68_64 = 0;
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
