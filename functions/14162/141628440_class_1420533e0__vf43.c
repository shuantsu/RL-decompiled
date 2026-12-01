/* class_1420533e0::vf43 @ 0x141628440
 * name: class_1420533e0::vf43 (vtable); C name class_1420533e0__vf43
 * 279 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141628478 (indirect)
 *   0x141628498 class_142027860::class_142027860
 *   0x1416284b7 sub_14135f680
 *   0x1416284c5 sub_14135f700
 *   0x1416284ef sub_141576500
 *   0x1416284ff sub_14161bd80
 *   0x14162852d (indirect)
 *   0x141628537 sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142054688 g_142054688 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 43, introduced)
 * vtable slots:
 *   slot 43 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf43(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14161bd80_2; /* likely: accessed elsewhere (types.h) */

struct s_141628440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[432];
    uint64_t f0x1f0_64; /* struct s_141628440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628440_32) == 504, "");

struct class_142054688; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

struct s_141628440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628440_33) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

// 0x141628440 class_1420533e0__vf43 (279 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf43(struct class_1420533e0 *this, struct s_14161bd80_2 *a2, struct s_14135f680_0 *a3, uint64_t a4)
{
    void *v1, *v5, *v7;
    struct class_142054688 *v2;
    struct s_14135f680_0 *v3;
    uint32_t v4, v6;
    uint32_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)(this->f0x48_64 + 56);
    v2 = (struct class_142054688 *)VCALL(v1, 10)(v1, 88, 0) /* likely */;
    if (v2 != NULL) {
        class_142027860__ctor((struct class_142027860 *)v2, *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 496) + 200));
        v2->vt = (void *)&g_142054688;
        v2->f0x48_64 = 0;
        if (a3 != NULL) {
            sub_14135f680(a3);
        }
        v3 = (struct s_14135f680_0 *)v2->f0x48_64;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        v2->f0x48_64 = (uint64_t)a3;
        v2->f0x50_64 = a4;
    }
    local_28 = 0;
    local_20 = 0;
    sub_141576500(&local_28, v2);
    sub_14161bd80(this, &local_28, a2);
    v4 = local_28;
    if ((uint8_t)(v4 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v4 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v5 = (void *)local_20;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */;
        }
    }
    return;
}
