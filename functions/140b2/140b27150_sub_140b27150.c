/* sub_140b27150 @ 0x140b27150
 * 140 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b27169 sub_140afa360
 *   0x140b27190 sub_14091e470
 *   0x140b2719c sub_140921d40
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ffb08 g_1424ffb08 read|write 8
 * interface:
 *   signature: i64@rax sub_140b27150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b27150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140afa360_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27150_0) == 24, "");

struct s_140afa360_0; /* likely: accessed elsewhere (types.h) */

struct s_140b27150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b27150_33 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27150_32) == 624, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b27150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b27150_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27150_33) == 136, "");

// 0x140b27150 sub_140b27150 (140 bytes)
// likely: the result (heuristic)
void *sub_140b27150(struct s_140b27150_0 *a1, uint64_t a2)
{
    struct s_140afa360_0 *v1;
    struct s_140b27150_32 *v2;
    void *v3;
    struct s_140b27150_33 *v4;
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
    v2 = (struct s_140b27150_32 *)shadow_0;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_1424ffb08;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424ffb08 = sub_14091e470(u"Engine");
        sub_140921d40();
        v3 = *(ptr_u *)&g_1424ffb08;
        if (v3 == NULL) {
            return (void *)v2->f0x268_64;
        }
    }
    v4 = (struct s_140b27150_33 *)v2->f0x50_64;
    while (v4 != NULL) {
        if (v4 == v3) {
            return (void *)v2->f0x268_64;
        }
        v4 = (struct s_140b27150_33 *)v4->f0x80_64;
    }
    return NULL;
}
