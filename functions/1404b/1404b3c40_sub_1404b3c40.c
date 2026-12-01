/* sub_1404b3c40 @ 0x1404b3c40
 * 237 bytes, 22 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b3c5c sub_1405757a0
 *   0x1404b3c68 sub_140577a20
 * structure: 9 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7260 g_1424f7260 read|write 8
 * interface:
 *   signature: i32@rax sub_1404b3c40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404abf20_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1404b3c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404b3c40_32 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64; /* struct s_1404b3c40_33 * */
    uint8_t _pad_0x98[192];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3c40_0) == 368, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404b3c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404b3c40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3c40_32) == 136, "");

struct s_1404b3c40_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[248];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3c40_33) == 256, "");

// 0x1404b3c40 sub_1404b3c40 (237 bytes)
// likely: the result (heuristic)
int32_t sub_1404b3c40(struct s_1404b3c40_0 *a1)
{
    void *v1;
    struct s_1404b3c40_32 *v2;
    uint32_t v3;
    struct s_1404b3c40_33 *v4, *v5;
    uint8_t v6;

    v1 = *(ptr_u *)&g_1424f7260;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7260 = sub_1405757a0(u"Engine");
        sub_140577a20();
        v1 = *(ptr_u *)&g_1424f7260;
        if (v1 == NULL) goto L_b6;
    }
    v2 = (struct s_1404b3c40_32 *)a1->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) goto L_b6;
        v2 = (struct s_1404b3c40_32 *)v2->f0x80_64;
    }
    v3 = 1;
    goto L_b13;
L_b6:
    v4 = (struct s_1404b3c40_33 *)a1->f0x90_64;
    if ((v4 == NULL || (v4->f0xf8_8 & 1) != 0) && a1->f0x158_64 == 0 && (a1->f0x160_32 & 0x200) == 0 && a1->f0x168_64 == 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
L_b13:
    v5 = (struct s_1404b3c40_33 *)a1->f0x90_64;
    if (v5 != NULL) {
        v6 = v5->f0xf8_32;
        if ((v6 & 1) == 0 && ((v6 & 8) == 0 || (v5->f0xfc_32 & 0x40000) != 0)) {
            return 0;
        }
    }
    if ((a1->f0x160_32 & 0x200) != 0 || a1->f0x168_64 != 0 || v3 == 0) {
        return 0;
    }
    return 1;
}
