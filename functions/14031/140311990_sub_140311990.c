/* sub_140311990 @ 0x140311990
 * 278 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403119b7 sub_1403ad9a0
 *   0x1403119c3 sub_1403ae6f0
 *   0x140311a02 sub_140300bd0
 *   0x140311a1a sub_1403ad9a0
 *   0x140311a26 sub_1403ae6f0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1ef8 g_1424f1ef8 read 4
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: i64@rax sub_140311990(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140300150_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140311990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311990_0) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140311990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311990_32) == 24, "");

// 0x140311990 sub_140311990 (278 bytes)
// likely: the result (heuristic)
struct s_140311990_0 *sub_140311990(struct s_140311990_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    int32_t v5;
    struct s_140311990_32 *v6;

    v1 = *(uint64_u *)&g_142471e78;
    if (v1 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(uint64_u *)&g_142471e78;
    }
    a1->f0x0_64 = v1;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x10_64 = 0x200000000;
    if (*(uint32_u *)&g_1423c1718 == 0) {
        a1->f0x10_64 = 0x40200000000;
    }
    sub_140300bd0(a1);
    v2 = *(uint64_u *)&g_142471e78;
    if (v2 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v2 = *(uint64_u *)&g_142471e78;
    }
    a1->f0x0_64 = v2;
    v3 = a2 != 0 ? *(uint32_u *)&g_1424f1ef8 : 0xffffffff;
    a1->f0x8_32 = v3;
    a1->f0x10_64 = 0x200000200;
    if (*(uint32_u *)&g_1423c1718 != 0) {
        v4 = v3;
    } else {
        a1->f0x10_64 = 0x40200000200;
        v4 = v3;
    }
    do {
        v5 = v4 + 1;
        a1->f0x8_32 = v5;
        if (v5 < 0 || v5 >= *(int32_u *)&g_1424f1f68) break;
        v6 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v5 << 3));
        v4 = v5;
    } while (v6 == NULL || (a1->f0x10_64 & v6->f0x10_64) != 0);
    return a1;
}
