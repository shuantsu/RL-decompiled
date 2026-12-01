/* sub_140300bd0 @ 0x140300bd0
 * 177 bytes, 13 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140300c24 sub_1403ad9a0
 *   0x140300c30 sub_1403ae6f0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: i64@rax sub_140300bd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140300150_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140300bd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300bd0_0) == 24, "");

struct s_140300bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300bd0_32) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140300bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140300bd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300bd0_33) == 88, "");

struct s_140300bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140300bd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300bd0_34) == 136, "");

// 0x140300bd0 sub_140300bd0 (177 bytes)
// likely: the result (heuristic)
uint64_t sub_140300bd0(struct s_140300bd0_0 *a1)
{
    int32_t v1, v2;
    void *v3, *v5, *v6;
    struct s_140300bd0_32 *v4;

    for (;;) {
        v1 = a1->f0x8_32;
        v2 = v1 + 1;
        a1->f0x8_32 = v2;
        if (v2 >= *(int32_u *)&g_1424f1f68) {
            return (uint32_t)v2;
        }
        v3 = *(ptr_u *)&g_1424f1f60;
        v4 = *(ptr_u *)(v3 + ((int64_t)v1 << 3) + 8);
        if (v4 == NULL || (a1->f0x10_64 & v4->f0x10_64) != 0) continue;
        v5 = *(ptr_u *)&g_142471e78;
        if (v5 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(ptr_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_1424f1f60;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 == v5 || v6 == NULL) {
            return (uint64_t)v5;
        }
        v5 = *(ptr_u *)(*(uint64_u *)(v3 + ((int64_t)(int32_t)a1->f0x8_32 << 3)) + 80);
        if (v5 == NULL) continue;
        do {
            if (v5 == v6) {
                return (uint64_t)v5;
            }
            v5 = *(ptr_u *)(v5 + 128);
        } while (v5 != NULL);
    }
}
