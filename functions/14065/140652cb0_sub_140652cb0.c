/* sub_140652cb0 @ 0x140652cb0
 * 462 bytes, 23 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140652d26 sub_140ba54e0
 *   0x140652d32 sub_140ba6e70
 *   0x140652d72 (indirect)
 * tail calls:
 *   sub_1403963c0
 *   sub_1403963c0
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c4f970 u"PlayerController::ForceSingleNetUpdateFor(): No Target speci..."
 *   0x141c4fa00 u"PlayerController::ForceSingleNetUpdateFor(): Only valid on s..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * interface:
 *   signature: i64@rax sub_140652cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140652cb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140652cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652cb0_1) == 256, "");

struct s_140652cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140652cb0_32 * */
    uint8_t _pad_0x138[832];
    uint64_t f0x478_64; /* struct s_140652cb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652cb0_0) == 1152, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140652cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652cb0_32) == 1497, "");

struct s_140652cb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140652cb0_16 * */
    uint8_t _pad_0x58[45232];
    uint64_t f0xb108_64; /* pointer */
    uint8_t _pad_0xb110[56];
    uint64_t f0xb148_64;
    uint32_t f0xb150_32;
    uint8_t _pad_0xb154[164];
    uint64_t f0xb1f8_64; /* struct s_140652cb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652cb0_33) == 45568, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140652cb0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140652cb0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652cb0_16) == 136, "");

struct s_140652cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652cb0_34) == 204, "");

// 0x140652cb0 sub_140652cb0 (462 bytes)
// likely: the result (heuristic)
uint64_t sub_140652cb0(struct s_140652cb0_0 *a1, struct s_140652cb0_1 *a2)
{
    struct s_140652cb0_32 *v1;
    struct s_140652cb0_33 *v2;
    void *v3, *v14, *v17;
    int32_t v4, v15;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v13, v18;
    uint64_t v12, v16;

    if (a2 == NULL) {
        return sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PlayerController::ForceSingleNetUpdateFor(): No Target specified") /* likely */;
    }
    v1 = (struct s_140652cb0_32 *)a1->f0x130_64;
    if (v1->f0x5d8_8 == 3) {
        return sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PlayerController::ForceSingleNetUpdateFor(): Only valid on server") /* likely */;
    }
    v2 = (struct s_140652cb0_33 *)a1->f0x478_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)&g_14250a6c8;
    if (v3 == NULL) {
        *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
        sub_140ba6e70();
        v3 = *(ptr_u *)&g_14250a6c8;
        if (v3 == NULL) goto L_b11;
    }
    v1 = (struct s_140652cb0_32 *)v2->f0x50_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    while (v1 != v3) {
        v1 = *(ptr_u *)((void *)v1 + 128);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
L_b11:
    v1 = (struct s_140652cb0_32 *)VCALL(v2, 78)(v2) /* likely */;
    if (v1 != NULL) {
        v2 = (struct s_140652cb0_33 *)v2->f0xb1f8_64;
    }
    v4 = v2->f0xb150_32;
    if (v4 == 0) {
        return (uint64_t)v1;
    }
    v5 = (0x9e3779b9 - (uint32_t)(uint64_t)a2) ^ ((uint32_t)(uint64_t)a2 << 8);
    v6 = -(uint32_t)(v5 + (uint64_t)a2) ^ (v5 >> 13);
    v7 = ((uint32_t)(uint64_t)a2 - v6 - v5) ^ (v6 >> 12);
    v8 = (v5 - v7 - v6) ^ (v7 << 16);
    v9 = (v6 - v7 - v8) ^ (v8 >> 5);
    v10 = (v7 - v9 - v8) ^ (v9 >> 3);
    v11 = (v10 << 10) ^ (v8 - v10 - v9);
    v12 = v2->f0xb148_64;
    v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)v2 + 0xb140 : 0) | v12) + ((((int32_t)(v9 - v11 - v10) ^ ((uint64_t)v11 >> 15)) & ((int64_t)v4 - 1)) << 2));
    if (v13 == -1) {
        return v13;
    }
    v14 = (void *)v2->f0xb108_64;
    v15 = v13;
    for (;;) {
        v16 = v15;
        v17 = v14 + v16 * 24;
        if (*(uint64_u *)v17 == (uint64_t)a2) break;
        v18 = *(uint32_u *)(v17 + 16);
        if (v18 == -1) {
            return v18;
        }
        v15 = v18;
    }
    if (v17 == NULL) {
        v1 = (struct s_140652cb0_32 *)(v16 * 3);
    } else {
        v1 = *(ptr_u *)(v17 + 8);
        if (v1 != NULL) {
            a2->f0xfc_32 = a2->f0xfc_32 | 0x400;
            *(uint32_u *)((void *)v1 + 200) = *(uint32_u *)((void *)v1 + 200) | 2;
        }
    }
    return (uint64_t)v1;
}
