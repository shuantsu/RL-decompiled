/* class_141f1a5a8::vf0 @ 0x140fd7a60
 * name: class_141f1a5a8::vf0 (vtable); C name class_141f1a5a8__vf0
 * 94 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd7a74 sub_14103e340
 *   0x140fd7a93 sub_140fcff30
 *   0x140fd7aa3 sub_140fd8c90
 *   0x140fd7aab sub_140fa1e80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a5a8 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1a5a8 vtable_141f1a5a8 [code]
 * interface:
 *   signature: void class_141f1a5a8__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a5a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fa1e80_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd7a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* struct s_140fd7a60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7a60_32) == 120, "");

struct s_140fd7a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7a60_33) == 128, "");

struct s_140fd8c90_1; /* likely: accessed elsewhere (types.h) */

// 0x140fd7a60 class_141f1a5a8__vf0 (94 bytes)
// likely: that there is no result (heuristic)
void class_141f1a5a8__vf0(struct class_141f1a5a8 *this, struct s_140fa1e80_0 *a2)
{
    struct s_140fd7a60_32 *v1;
    struct s_140fd7a60_33 *v2;
    struct s_140fd8c90_1 *v3;

    v1 = (struct s_140fd7a60_32 *)this->f0x8_64;
    sub_14103e340(v1);
    if (v1->f0x38_64 != 0) {
        sub_140fa1e80(a2);
        return;
    }
    v2 = (struct s_140fd7a60_33 *)v1->f0x70_64;
    if (v2 == NULL || v2->f0x78_64 == 0) {
        v3 = (struct s_140fd8c90_1 *)sub_140fcff30((void *)v1 + 112);
        if (v3 != NULL) {
            sub_140fd8c90(v1, v3);
        }
    }
    sub_140fa1e80(a2);
    return;
}
