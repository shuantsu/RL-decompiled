/* sub_1406d1040 @ 0x1406d1040
 * 193 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d1062 sub_14058fd50
 *   0x1406d106e sub_140593bd0
 *   0x1406d10b6 sub_140300bd0
 *   0x1406d10ee sub_140300bd0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1424f1ef8 g_1424f1ef8 read 4
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f7a90 g_1424f7a90 read|write 8
 * interface:
 *   signature: i64@rax sub_1406d1040(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140300150_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1406d1040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1040_0) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406d1040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1040_32) == 20, "");

// 0x1406d1040 sub_1406d1040 (193 bytes)
// likely: the result (heuristic)
struct s_1406d1040_0 *sub_1406d1040(struct s_1406d1040_0 *a1, uint32_t a2)
{
    uint64_t v1;
    int32_t v2;

    v1 = *(uint64_u *)&g_1424f7a90;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7a90 = sub_14058fd50(u"Engine");
        sub_140593bd0();
        v1 = *(uint64_u *)&g_1424f7a90;
    }
    a1->f0x0_64 = v1;
    a1->f0x8_32 = a2 != 0 ? *(uint32_u *)&g_1424f1ef8 : 0xffffffff;
    a1->f0x10_64 = 0x200000000;
    if (*(uint32_u *)&g_1423c1718 == 0) {
        a1->f0x10_64 = 0x40200000000;
    }
    sub_140300bd0(a1);
    v2 = a1->f0x8_32;
    a1->f0x10_64 = a1->f0x10_64 | 0x200;
    if (v2 >= 0 && v2 < *(int32_u *)&g_1424f1f68 && (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v2 << 3)) + 16) >> 9) & 1) {
        sub_140300bd0(a1);
    }
    return a1;
}
