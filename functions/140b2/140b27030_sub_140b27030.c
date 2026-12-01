/* sub_140b27030 @ 0x140b27030
 * 275 bytes, 18 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b27055 sub_140afa360
 *   0x140b27087 sub_140901ae0
 *   0x140b27093 sub_140904e50
 *   0x140b270db sub_14080aef0
 *   0x140b270e7 sub_14080ccd0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ff9a8 g_1424ff9a8 read|write 8
 * interface:
 *   signature: i64@rax sub_140b27030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b27030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140afa360_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27030_0) == 24, "");

struct s_140afa360_0; /* likely: accessed elsewhere (types.h) */

struct s_140b27030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b27030_33 * */
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64; /* pointer */
    uint8_t _pad_0x278[448];
    uint64_t f0x438_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27030_32) == 1088, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b27030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b27030_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27030_33) == 136, "");

// 0x140b27030 sub_140b27030 (275 bytes)
// likely: the result (heuristic)
void *sub_140b27030(struct s_140b27030_0 *a1, uint64_t a2)
{
    struct s_140afa360_0 *v1;
    struct s_140b27030_32 *v2, *v4;
    void *v3, *v6;
    struct s_140b27030_33 *v5, *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_140afa360_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint32_t)sub_140afa360(v1, a2, &shadow_0) != 1) {
        return NULL;
    }
    v2 = (struct s_140b27030_32 *)shadow_0;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_1424ff9a8;
    if (v3 != NULL) {
        v4 = v2;
    } else {
        *(uint64_u *)&g_1424ff9a8 = sub_140901ae0(u"Engine");
        sub_140904e50();
        v3 = *(ptr_u *)&g_1424ff9a8;
        if (v3 == NULL) {
            return (void *)v2->f0x270_64;
        }
        v4 = (struct s_140b27030_32 *)shadow_0;
    }
    v5 = (struct s_140b27030_33 *)v2->f0x50_64;
    while (v5 != NULL) {
        if (v5 == v3) {
            return (void *)v2->f0x270_64;
        }
        v5 = (struct s_140b27030_33 *)v5->f0x80_64;
    }
    if (v4 == NULL) {
        return NULL;
    }
    v6 = *(ptr_u *)&g_1424fe9f8;
    if (v6 == NULL) {
        *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
        sub_14080ccd0();
        v6 = *(ptr_u *)&g_1424fe9f8;
        if (v6 == NULL) {
            return (void *)v4->f0x438_64;
        }
    }
    v7 = (struct s_140b27030_33 *)v4->f0x50_64;
    while (v7 != NULL) {
        if (v7 == v6) {
            return (void *)v4->f0x438_64;
        }
        v7 = (struct s_140b27030_33 *)v7->f0x80_64;
    }
    return NULL;
}
