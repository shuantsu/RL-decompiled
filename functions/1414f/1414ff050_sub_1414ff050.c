/* sub_1414ff050 @ 0x1414ff050
 * 159 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ff089 (indirect)
 *   0x1414ff09a (indirect)
 *   0x1414ff0aa class_14201ccb8::class_14201ccb8 (2)
 *   0x1414ff0ce sub_14151f780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414ff050(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ff050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct class_3945 * */
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64; /* struct class_4044 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff050_0) == 104, "");

struct class_14201ccb8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_1414d4510_1; /* likely: accessed elsewhere (types.h) */

struct class_1420159c0; /* likely: a class, its layout is in types.h */

// 0x1414ff050 sub_1414ff050 (159 bytes)
// likely: the result (heuristic)
struct class_14201ccb8 *sub_1414ff050(struct s_1414ff050_0 *a1)
{
    void *v1;
    struct class_14201ccb8 *v2;
    struct class_14201ccb8 *v3, *v5;
    struct s_1414d4510_1 *v4;
    uint32_t v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x60_64 != 0) {
        return (struct class_14201ccb8 *)a1->f0x60_64;
    }
    v1 = *(ptr_u *)&g_14251f348;
    shadow_0 = 323;
    v2 = (struct class_14201ccb8 *)VCALL(v1, 14)(v1, a1, 120, &shadow_0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_1414d4510_1 *)VCALL(a1, 23)(a1) /* likely */;
        v3 = (struct class_14201ccb8 *)class_14201ccb8__ctor_2(v2, v4, a1->f0x20_64);
    }
    v5 = (struct class_14201ccb8 *)a1->f0x60_64;
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    a1->f0x60_64 = (uint64_t)v3;
    return (struct class_14201ccb8 *)v3;
}
