/* sub_140f04f30 @ 0x140f04f30
 * 183 bytes, 17 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f04f98 sub_1405b7680
 *   0x140f04fa4 sub_1405bb390
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7cc0 g_1424f7cc0 read|write 8
 * interface:
 *   signature: i64@rax sub_140f04f30(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f04f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140f04f30_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04f30_32) == 28, "");

struct s_140f04f30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f04f30_34 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04f30_33) == 10, "");

struct s_140f04f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f04f30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04f30_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f04f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f04f30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04f30_35) == 136, "");

// 0x140f04f30 sub_140f04f30 (183 bytes)
// likely: the result (heuristic)
void *sub_140f04f30(void *a1, uint16_t a2)
{
    struct s_140f04f30_32 *v1;
    struct s_140f04f30_33 *v2;
    uint64_t v3;
    struct s_140f04f30_34 *v4;
    void *v5;
    struct s_140f04f30_35 *v6;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140f04f30_33 *)v1->f0x10_64;
    v3 = ((int64_t)(int32_t)v1->f0x18_32 << 4) + (uint64_t)v2;
    if ((uint64_t)v2 == v3) {
        return NULL;
    }
    while (v2->f0x8_16 != a2) {
        v2 = (void *)v2 + 16;
        if ((uint64_t)v2 == v3) {
            return NULL;
        }
    }
    v4 = (struct s_140f04f30_34 *)v2->f0x0_64;
    if (v4 == NULL) {
        return NULL;
    }
    v5 = *(ptr_u *)&g_1424f7cc0;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424f7cc0 = sub_1405b7680(u"Engine");
        sub_1405bb390();
        v5 = *(ptr_u *)&g_1424f7cc0;
        if (v5 == NULL) {
            return (void *)v4;
        }
    }
    v6 = (struct s_140f04f30_35 *)v4->f0x50_64;
    while (v6 != NULL) {
        if (v6 == v5) {
            return (void *)v4;
        }
        v6 = (struct s_140f04f30_35 *)v6->f0x80_64;
    }
    return NULL;
}
