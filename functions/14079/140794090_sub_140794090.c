/* sub_140794090 @ 0x140794090
 * 234 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407940de sub_1405b61e0
 *   0x1407940ea sub_1405ba710
 *   0x14079412f sub_1405c7d10
 *   0x140794153 sub_1405cdf70
 * structure: 6 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: i32@rax sub_140794090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_140794090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140794090_32 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[56];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794090_0) == 209, "");

struct s_140794090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794090_1) == 12, "");

struct s_140794090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140794090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794090_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140794090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140794090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794090_33) == 136, "");

// 0x140794090 sub_140794090 (234 bytes)
// likely: the result (heuristic)
int32_t sub_140794090(struct s_140794090_0 *a1, struct s_140794090_1 *a2)
{
    uint64_t v1, v6;
    uint32_t v2, v5;
    struct s_140794090_32 *v3;
    void *v4;
    struct s_140794090_33 *v7;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    if ((a1->f0xd0_8 & 1) != 0) {
        return 0;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_32;
    v3 = (struct s_140794090_32 *)a1->f0x40_64;
    v4 = *(ptr_u *)&g_1424f7ea8;
    local_28 = v1;
    local_20 = v2;
    if (v4 != NULL) {
        v5 = v2;
        v6 = v1;
    } else {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v4 = *(ptr_u *)&g_1424f7ea8;
        v5 = local_20;
        v6 = local_28;
        if (v4 == NULL) goto L_b9;
    }
    v7 = (struct s_140794090_33 *)v3->f0x50_64;
    while (v7 != NULL) {
        if (v7 == v4) goto L_b9;
        v7 = (struct s_140794090_33 *)v7->f0x80_64;
    }
    sub_1405c7d10((void *)a1 + 152, 0, &local_28);
    goto L_b10;
L_b9:
    local_10 = v5;
    local_18 = v6;
    sub_1405cdf70(v3, (void *)a1 + 152, &local_18, 0);
L_b10:
    a1->f0x68_64 = 0;
    a1->f0x90_64 = 0;
    return 1;
}
