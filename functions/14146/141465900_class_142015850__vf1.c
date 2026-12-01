/* class_142015850::vf1 @ 0x141465900
 * name: class_142015850::vf1 (vtable); C name class_142015850__vf1
 * 169 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146591d class_1420157f0::vf1
 *   0x14146592c (indirect)
 *   0x141465958 sub_14135f680
 *   0x14146596e sub_141367f70
 *   0x14146597d sub_14135f700
 *   0x14146598f sub_1413709c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 * class: class_142015850 (slot 1, overrides class_1420157f0::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142015850 vtable_142015850 [code]
 * interface:
 *   signature: void class_142015850__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141465900_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141465900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465900_2) == 64, "");

struct class_142015850; /* likely: a class, its layout is in types.h */

struct s_141465900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465900_32) == 184, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141465900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465900_33) == 12, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141465900 class_142015850__vf1 (169 bytes)
// likely: that there is no result (heuristic)
void class_142015850__vf1(struct class_142015850 *this, uint64_t a2, struct s_141465900_2 *a3)
{
    struct s_141465900_32 *v1;
    struct s_14135f680_0 *v2;
    void *v3, *v6;
    uint64_t v4;
    struct s_14135f700_0 *v5;
    uint64_t local_18;
    uint64_t local_10;

    class_1420157f0__vf1((struct class_1420157f0 *)this, a2, a3);
    v1 = (struct s_141465900_32 *)a3->f0x38_64;
    v2 = (struct s_14135f680_0 *)VCALL(v1, 14)(v1) /* likely */;
    v3 = (void *)v1->f0xb0_64;
    local_18 = (uint64_t)v3;
    if ((void *)v3 != &g_1423a1290) {
        v4 = *(uint64_u *)v3 + 8;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    }
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    local_10 = (uint64_t)v2;
    sub_141367f70((void *)this + 64, a2, &local_18);
    v5 = (struct s_14135f700_0 *)local_10;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = (void *)local_18;
    if ((void *)v6 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v6);
    }
    return;
}
