/* class_141fffa50::class_141fffa50 @ 0x1400ba4a0
 * name: class_141fffa50::class_141fffa50 (vtable); C name class_141fffa50__ctor
 * 292 bytes, 7 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ba5d0, unwind sub_1400ba650, unwind sub_1400ba730, unwind sub_1400ba820
 * calls:
 *   0x1400ba4bd sub_1400beb20
 *   0x1400ba4dd class_141fff7e0::class_141fff7e0 (12)
 *   0x1400ba509 sub_1400c49b0
 *   0x1400ba51b sub_140092130
 *   0x1400ba554 sub_14009d3b0
 *   0x1400ba590 sub_14008fb20
 *   0x1400ba5a2 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400ba5bd _CxxThrowException (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fffb28 "MontgomeryRepresentation: Montgomery representation requires..."
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141fffa50 g_141fffa50 stored
 *   0x14229ca10 g_14229ca10 arg
 * constructor candidate of class_141fffa50 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141fffa50__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fffa50; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0xc8_64, f0xe0_64, f0xe8_64, f0xf0_64 */

struct s_1400beb20_1; /* likely: accessed elsewhere (types.h) */

struct s_14009d3b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400ba4a0 class_141fffa50__ctor (292 bytes)
// likely: the result (heuristic)
struct class_141fffa50 *class_141fffa50__ctor(struct class_141fffa50 *this, struct s_1400beb20_1 *a2)
{
    struct class_141fffa50 *v1;
    uint64_t v2, v3, v6;
    struct s_14009d3b0_1 *v4;
    struct class_141fffa50 *v5;
    void *v7;
    uint64_t local_88;
    uint8_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    sub_1400beb20(this, a2);
    this->vt = (void *)&g_141fffa50;
    local_28 = (uint64_t)this;
    class_141fff7e0__ctor_12((struct class_141fff7e0 *)((uint64_t)this + 168), 0, this->f0x30_64);
    v1 = (struct class_141fffa50 *)local_28;
    v2 = v1->f0x30_64;
    v3 = v2 * 5;
    v1->f0xe0_64 = 0x1fffffffffffffff;
    v1->f0xe8_64 = v3;
    sub_1400c49b0(v3);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_14009d3b0_1 *)sub_140092130((v2 << 3) + (v2 << 5)) /* likely */;
    }
    v5 = (struct class_141fffa50 *)local_28;
    v5->f0xf0_64 = (uint64_t)v4;
    v6 = v5->f0x30_64;
    if (v6 == 0) {
        v7 = (void *)__clobbered_r8;
    } else {
        v7 = *(ptr_u *)(local_28 + 56);
        if ((*(uint8_t *)v7 & 1) != 0) {
            sub_14009d3b0(*(uint64_u *)(local_28 + 200), v4, v7, v6);
            return (struct class_141fffa50 *)local_28;
        }
    }
    local_38 = u128(0xf, 0x0);
    local_48 = 0;
    sub_14008fb20(&local_48, 75, v7, "MontgomeryRepresentation: Montgomery representation requires an odd modulus") /* likely */;
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_88, 1, &local_48);
    local_88 = (uint64_t)&g_141c3bf80;
    _CxxThrowException(&local_88, &g_14229ca10) /* likely */;
    __trap("ud");
}
