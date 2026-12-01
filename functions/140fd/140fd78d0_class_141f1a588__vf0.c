/* class_141f1a588::vf0 @ 0x140fd78d0
 * name: class_141f1a588::vf0 (vtable); C name class_141f1a588__vf0
 * 272 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd78f4 sub_14103acc0
 *   0x140fd793d sub_140fa2520
 *   0x140fd7980 sub_140fa1b60
 *   0x140fd7996 sub_14103e340
 *   0x140fd79b5 sub_140fcff30
 *   0x140fd79c5 sub_140fd8c90
 *   0x140fd79cd sub_140fa1e80
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a5a8 g_141f1a5a8 stored
 *   0x1425185a8 g_1425185a8 read 8
 * class: class_141f1a588 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1a588 vtable_141f1a588 [code]
 * interface:
 *   signature: void class_141f1a588__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r10, r11, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a588; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_140fa1b60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd78d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* struct s_140fd78d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd78d0_32) == 120, "");

struct class_141f1a5a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fd78d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd78d0_33) == 128, "");

struct s_140fd8c90_1; /* likely: accessed elsewhere (types.h) */

// 0x140fd78d0 class_141f1a588__vf0 (272 bytes)
// likely: that there is no result (heuristic)
void class_141f1a588__vf0(struct class_141f1a588 *this, struct s_140fa1b60_0 *a2)
{
    struct s_140fd78d0_32 *v1;
    struct class_141f1a5a8 *v2;
    uint64_t v3;
    struct s_140fd78d0_33 *v4;
    struct s_140fd8c90_1 *v5;
    uint8_t local_18[8];
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(*(uint64_u *)&g_1425185a8 + ((uint64_t)this->f0x8_32 << 3));
    sub_14103acc0(v1, local_18);
    if (local_10 != -1) {
        shadow_0 = 0xffffffffffffffff;
        sub_140fa2520(&shadow_1, &shadow_0, 16, 8, 0, 12, 1);
        v2 = (struct class_141f1a5a8 *)shadow_1;
        if (v2 != NULL) {
            v2->f0x8_64 = (uint64_t)v1;
            v2->vt = (void *)&g_141f1a5a8;
        }
        v3 = local_10;
        shadow_1 = shadow_0;
        shadow_0 = 0xffffffffffffffff;
        sub_140fa1b60(a2, &shadow_1, 1, v3);
        return;
    }
    sub_14103e340(v1);
    if (v1->f0x38_64 != 0) {
        sub_140fa1e80(a2);
        return;
    }
    v4 = (struct s_140fd78d0_33 *)v1->f0x70_64;
    if (v4 == NULL || v4->f0x78_64 == 0) {
        v5 = (struct s_140fd8c90_1 *)sub_140fcff30((void *)v1 + 112);
        if (v5 != NULL) {
            sub_140fd8c90(v1, v5);
        }
    }
    sub_140fa1e80(a2);
    return;
}
