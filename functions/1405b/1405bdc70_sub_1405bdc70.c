/* sub_1405bdc70 @ 0x1405bdc70
 * 239 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405bdcd8 sub_14094c8a0
 *   0x1405bdce4 sub_14094e8a0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ffc90 g_1424ffc90 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1405bdc70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405bdc70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405bdc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[232];
    uint64_t f0x130_64; /* struct s_1405bdc70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdc70_0) == 312, "");

struct s_1405bdc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdc70_32) == 144, "");

struct s_1405bdc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdc70_33) == 1164, "");

struct s_1405bdc70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405bdc70_16 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdc70_34) == 112, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405bdc70_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405bdc70_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdc70_16) == 136, "");

// 0x1405bdc70 sub_1405bdc70 (239 bytes)
// likely: the result (heuristic)
struct s_1405bdc70_16 *sub_1405bdc70(struct s_1405bdc70_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1405bdc70_33 *v2;
    struct s_1405bdc70_34 *v3;
    void *v4;
    struct s_1405bdc70_16 *v5;

    v1 = a1->f0x40_64;
    if (v1 == *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136)) {
        return (struct s_1405bdc70_16 *)1;
    }
    if (a2 == 0) {
        return NULL;
    }
    v2 = (struct s_1405bdc70_33 *)a1->f0x130_64;
    if ((int32_t)v2->f0x488_32 < 1) {
        return NULL;
    }
    v3 = *(ptr_u *)v2->f0x480_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(ptr_u *)&g_1424ffc90;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424ffc90 = sub_14094c8a0(u"Engine");
        sub_14094e8a0();
        v4 = *(ptr_u *)&g_1424ffc90;
        if (v4 == NULL) {
            if (*(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x130_64 + 1152) + 104) == v1) {
                return (struct s_1405bdc70_16 *)1;
            }
            return NULL;
        }
    }
    v5 = (struct s_1405bdc70_16 *)v3->f0x50_64;
    if (v5 == NULL) {
        return NULL;
    }
    do {
        if (v5 == v4) {
            if (*(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x130_64 + 1152) + 104) == v1) {
                return (struct s_1405bdc70_16 *)1;
            }
            return NULL;
        }
        v5 = (struct s_1405bdc70_16 *)v5->f0x80_64;
    } while (v5 != NULL);
    return v5;
}
