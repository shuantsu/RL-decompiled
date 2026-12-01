/* sub_140f660a0 @ 0x140f660a0
 * 300 bytes, 25 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f660b0 sub_140f65f00
 *   0x140f660c2 sub_140f25840
 *   0x140f660e3 sub_1408db2a0
 *   0x140f660ef sub_1408ddd90
 *   0x140f66169 sub_14053a3a0
 *   0x140f66175 sub_14053dba0
 *   0x140f661a9 sub_140f660a0
 * structure: 15 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: void sub_140f660a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e78800_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f660a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f660a0_32 * */
    uint8_t _pad_0x58[1008];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f660a0_1) == 1108, "");

struct s_140f25840_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f660a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f660a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f660a0_32) == 136, "");

struct s_140f660a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f660a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f660a0_33) == 88, "");

struct s_140f660a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f660a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f660a0_34) == 136, "");

// 0x140f660a0 sub_140f660a0 (300 bytes)
// likely: that there is no result (heuristic)
void sub_140f660a0(struct s_140f25840_0 *a1, struct s_140f660a0_1 *a2)
{
    void *v1, *v3, *v6;
    struct s_140f660a0_32 *v2;
    uint64_t v4;
    struct s_140f660a0_33 *v5;
    struct s_140f660a0_34 *v7;

    if ((uint32_t)sub_140f65f00(a1, a2) != 0) {
        sub_140f25840(a1, a2, 0);
    }
    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_1424ff820;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
        sub_1408ddd90();
        v1 = *(ptr_u *)&g_1424ff820;
        if (v1 == NULL) goto L_b10;
    }
    v2 = (struct s_140f660a0_32 *)a2->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    while (v2 != v1) {
        v2 = (struct s_140f660a0_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return;
        }
    }
L_b10:
    v3 = (void *)a2->f0x448_64;
    v4 = (int64_t)(int32_t)a2->f0x450_32 * 56 + (uint64_t)v3;
    if ((uint64_t)v3 == v4) {
        return;
    }
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b21;
        if (*(uint64_u *)&g_1424f66d8 == 0) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
        }
        v6 = *(ptr_u *)&g_1424f66d8;
        if (v6 != NULL) {
            v7 = (struct s_140f660a0_34 *)v5->f0x50_64;
            if (v7 == NULL) goto continue_b21;
            while (v7 != v6) {
                v7 = (struct s_140f660a0_34 *)v7->f0x80_64;
                if (v7 == NULL) goto continue_b21;
            }
        }
        sub_140f660a0(a1, v5) /* likely */;
    continue_b21:
        v3 = v3 + 56;
    } while ((uint64_t)v3 != v4);
    return;
}
