/* class_1420133e0::vf1 @ 0x141408db0
 * name: class_1420133e0::vf1 (vtable); C name class_1420133e0__vf1
 * 116 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141408dd3 (indirect)
 *   0x141408de1 class_142016180::class_142016180 (3)
 *   0x141408dec sub_1413792e0
 *   0x141408e0c sub_1413793c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420133e0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420133e0 vtable_1420133e0 [code]
 * interface:
 *   signature: i64@rax class_1420133e0__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141408db0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408db0_2) == 8, "");

struct class_142016180; /* likely: a class, its layout is in types.h */

struct s_141408db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408db0_32) == 16, "");

// 0x141408db0 class_1420133e0__vf1 (116 bytes)
// likely: the result (heuristic)
void *class_1420133e0__vf1(uint64_t a1, void *a2, struct s_141408db0_2 *a3)
{
    void *v1;
    struct class_142016180 *v2;
    struct s_141408db0_32 *v3;
    bool v4;
    uint64_t v5;

    v1 = (void *)a3->f0x0_64;
    v2 = (struct class_142016180 *)VCALL(v1, 10)(v1, 176, 0) /* likely */;
    if (v2 != NULL) {
        class_142016180__ctor_3(v2);
    }
    v3 = (struct s_141408db0_32 *)sub_1413792e0(a3, v2);
    v4 = v3 == NULL;
    if (!v4) {
        v3->f0x8_64 = v3->f0x8_64 + 1;
    }
    *(ptr_u *)a2 = v3;
    if (!v4) {
        v5 = v3->f0x8_64;
        v3->f0x8_64 = v5 - 1;
        if (v5 == 1) {
            sub_1413793c0(v3);
        }
    }
    return a2;
}
