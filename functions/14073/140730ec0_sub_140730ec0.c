/* sub_140730ec0 @ 0x140730ec0
 * 348 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140730f0f sub_1405b6640
 *   0x140730f1b sub_1405ba9d0
 *   0x140730f65 sub_14073dc20
 *   0x140730f85 sub_1405b7540
 *   0x140730f91 sub_1405bb2d0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d40 g_1424f7d40 read|write 8
 *   0x1424f7d50 g_1424f7d50 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140730ec0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140730ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* struct s_140730ec0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730ec0_0) == 424, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140730ec0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140730ec0_32 * */
    uint8_t _pad_0x58[160];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[452];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730ec0_16) == 708, "");

struct s_140730ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140730ec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730ec0_32) == 136, "");

// 0x140730ec0 sub_140730ec0 (348 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140730ec0(struct s_140730ec0_0 *a1)
{
    struct s_14073dc20_1 *v1;
    struct s_140730ec0_16 *v2;
    void *v3;
    struct s_140730ec0_32 *v4;
    uint64_t v5;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x1a0_64 != 0) {
        return (void *)a1->f0x1a0_64;
    }
    v1 = *(ptr_u *)&g_1424f7d50;
    local_28 = 0;
    local_20 = 0;
    local_1c = 0;
    local_14 = 0;
    shadow_0 = 0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7d50 = sub_1405b6640(u"Engine");
        sub_1405ba9d0();
        v1 = *(ptr_u *)&g_1424f7d50;
    }
    v2 = (struct s_140730ec0_16 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v1, shadow_0, &local_1c, &local_28, 0, 0, 0, 0, 0, 0, 0);
    if (v2 == NULL) {
        a1->f0x1a0_64 = 0;
        return NULL;
    }
    v3 = *(ptr_u *)&g_1424f7d40;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f7d40 = sub_1405b7540(u"Engine");
        sub_1405bb2d0();
        v3 = *(ptr_u *)&g_1424f7d40;
        if (v3 == NULL) goto L_b12;
    }
    v4 = (struct s_140730ec0_32 *)v2->f0x50_64;
    if (v4 == NULL) {
        a1->f0x1a0_64 = 0;
        return NULL;
    }
    while (v4 != v3) {
        v4 = (struct s_140730ec0_32 *)v4->f0x80_64;
        if (v4 == NULL) {
            a1->f0x1a0_64 = 0;
            return NULL;
        }
    }
L_b12:
    a1->f0x1a0_64 = (uint64_t)v2;
    v2->f0x2c0_32 = 0xfff0bdc0;
    v5 = a1->f0x1a0_64 + 248;
    *(uint32_u *)v5 = *(uint32_u *)v5 | 8;
    return (void *)a1->f0x1a0_64;
}
