/* sub_140ef76b0 @ 0x140ef76b0
 * 483 bytes, 33 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef76ee sub_14053a3a0
 *   0x140ef76fa sub_14053dba0
 *   0x140ef774c sub_14053c760
 *   0x140ef7789 sub_14058f990
 *   0x140ef7795 sub_140593970
 *   0x140ef77cc sub_140598ce0
 *   0x140ef77ed sub_1408db2a0
 *   0x140ef77f9 sub_1408ddd90
 *   0x140ef784b sub_140ef76b0
 *   0x140ef786d sub_140324820
 * structure: 22 ifs, 0 switches, 5 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x1424f7a50 g_1424f7a50 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: void sub_140ef76b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef76b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ef76b0_32 * */
    uint8_t _pad_0x58[1008];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef76b0_0) == 1108, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ef76b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ef76b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef76b0_32) == 136, "");

struct s_140ef76b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ef76b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef76b0_33) == 88, "");

struct s_140ef76b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ef76b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef76b0_34) == 136, "");

// 0x140ef76b0 sub_140ef76b0 (483 bytes)
// likely: that there is no result (heuristic)
void sub_140ef76b0(struct s_140ef76b0_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v8;
    struct s_140ef76b0_32 *v2, *v9;
    struct s_140ef76b0_33 *v5;
    struct s_140ef76b0_34 *v7;
    uint64_t v10, v13;
    int32_t v11, v12;
    uint64_t local_28;
    uint8_t local_20[8];

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_1424f66d8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
        sub_14053dba0();
        v1 = *(ptr_u *)&g_1424f66d8;
        if (v1 == NULL) goto L_b7;
    }
    v2 = (struct s_140ef76b0_32 *)a1->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    while (v2 != v1) {
        v2 = (struct s_140ef76b0_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return;
        }
    }
L_b7:
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_14053c760(a1, &local_28, 2, 0);
    v3 = (void *)local_28;
    v4 = v3 + ((int64_t)*(int32_u *)local_20 << 3);
    while (v3 != v4) {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b19;
        if (*(uint64_u *)&g_1424f7a50 == 0) {
            *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
            sub_140593970();
        }
        v6 = *(ptr_u *)&g_1424f7a50;
        if (v6 != NULL) {
            v7 = (struct s_140ef76b0_34 *)v5->f0x50_64;
            if (v7 == NULL) goto continue_b19;
            while (v7 != v6) {
                v7 = (struct s_140ef76b0_34 *)v7->f0x80_64;
                if (v7 == NULL) goto continue_b19;
            }
        }
        sub_140598ce0(v5, 5.0f, 0);
    continue_b19:
        v3 = v3 + 8;
    }
    v8 = *(ptr_u *)&g_1424ff820;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
        sub_1408ddd90();
        v8 = *(ptr_u *)&g_1424ff820;
        if (v8 == NULL) goto L_b26;
    }
    v9 = (struct s_140ef76b0_32 *)a1->f0x50_64;
    if (v9 != NULL) {
        while (v9 != v8) {
            v9 = (struct s_140ef76b0_32 *)v9->f0x80_64;
            if (v9 == NULL) goto L_b29;
        }
    L_b26:
        if ((int32_t)a1->f0x450_32 >= 1) {
            v10 = 0;
            v11 = 0;
            do {
                sub_140ef76b0(*(uint64_u *)(v10 + a1->f0x448_64)) /* likely */;
                v12 = v11 + 1;
                v10 = v10 + 56;
                v11 = v12;
            } while (v11 < (int32_t)a1->f0x450_32);
        }
    }
L_b29:
    *(uint64_u *)local_20 = 0;
    v13 = local_28;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
