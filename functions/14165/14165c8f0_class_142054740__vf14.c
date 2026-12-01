/* class_142054740::vf14 @ 0x14165c8f0
 * name: class_142054740::vf14 (vtable); C name class_142054740__vf14
 * 214 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165c959 sub_141560fd0
 *   0x14165c969 sub_14161bd80
 *   0x14165c97b (indirect)
 *   0x14165c9b1 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054740 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i64@rax class_142054740__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14165c8f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c8f0_1) == 68, "");

struct s_14165c8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14161bd80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c8f0_32) == 32, "");

struct s_14161bd80_0; /* likely: accessed elsewhere (types.h) */

struct s_14161bd80_1; /* likely: accessed elsewhere (types.h) */

// 0x14165c8f0 class_142054740__vf14 (214 bytes)
// likely: the result (heuristic)
uint64_t class_142054740__vf14(struct class_142054740 *this, struct s_14165c8f0_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    struct s_14165c8f0_32 *v1;
    uint32_t v2, v7, v8, v9, v11, v12;
    uint64_t v3, v6;
    struct s_14161bd80_0 *v4;
    int32_t v5;
    void *v10;
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (struct s_14165c8f0_32 *)this->f0x8_64;
    v2 = a2->f0x40_32;
    v3 = a4;
    v4 = (struct s_14161bd80_0 *)v1->f0x18_64;
    if (a4 >= v2) {
        return (uint64_t)v1;
    }
    v5 = a5;
    if (v5 > -1) {
        v6 = (uint32_t)v5;
    } else {
        v6 = v2 - a4;
    }
    v7 = v3 + v6;
    local_38 = 0;
    v8 = v2 < v7 ? v2 : v7;
    local_30 = 0;
    if (a4 >= v8) {
        v9 = 0;
        v10 = NULL;
    } else {
        v11 = v3;
        do {
            sub_14161bd80(v4, sub_141560fd0((void *)a2 + 64, v3), local_48);
            VCALL(a3, 1)(a3, v11, local_48) /* likely */;
            v12 = v11 + 1;
            v3 = v3 + 1;
            v11 = v12;
        } while (v11 < v8);
        v9 = local_30;
        v10 = (void *)local_38;
    }
    if (((uint8_t)(v9 >> 6) & 1) == 0) {
        v1 = (struct s_14165c8f0_32 *)(uint64_t)(v9 >> 6);
    } else {
        v1 = (struct s_14165c8f0_32 *)VCALL(v10, 2)(v10, local_48, local_28) /* likely */;
    }
    return (uint64_t)v1;
}
