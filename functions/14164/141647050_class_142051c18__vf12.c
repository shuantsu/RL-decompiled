/* class_142051c18::vf12 @ 0x141647050
 * name: class_142051c18::vf12 (vtable); C name class_142051c18__vf12
 * 87 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164707f (indirect)
 *   0x14164708d class_142027670::class_142027670
 * tail calls:
 *   sub_14164b510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051c18 (slot 12, overrides class_142051d18::vf12; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 12 of 0x142051c18 vtable_142051c18 [code]
 *   slot 12 of 0x142051c98 vtable_142051c98 [code]
 * interface:
 *   signature: void class_142051c18__vf12(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141647050_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_141647050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647050_2) == 136, "");

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_141647050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647050_32) == 64, "");

struct class_142027670; /* likely: a class, its layout is in types.h */

// 0x141647050 class_142051c18__vf12 (87 bytes)
// likely: that there is no result (heuristic)
void class_142051c18__vf12(uint64_t a1, struct s_14164b510_0 *a2, struct s_141647050_2 *a3)
{
    struct s_141647050_32 *v1;
    uint64_t v2;
    void *v3;
    struct class_142027670 *v4;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_141647050_32 *)a3->f0x80_64;
    v2 = a3->f0x68_32;
    shadow_2 = 337;
    v3 = (void *)v1->f0x38_64;
    v4 = (struct class_142027670 *)VCALL(v3, 10)(v3, v2, &shadow_2) /* likely */;
    if (v4 != NULL) {
        v4 = (struct class_142027670 *)class_142027670__ctor(v4, a3);
    }
    sub_14164b510(a2, v4); return;
}
