/* sub_140608290 @ 0x140608290
 * 274 bytes, 25 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406082b5 sub_140601c80
 *   0x140608314 sub_1402d7bd0
 *   0x140608336 sub_140324c10
 *   0x14060834b (indirect)
 *   0x14060837a sub_140608290
 * structure: 13 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140608290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140608290_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140608290_32 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608290_1) == 116, "");

struct s_140608290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608290_2) == 16, "");

struct s_140608290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140608290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608290_32) == 136, "");

// 0x140608290 sub_140608290 (274 bytes)
// likely: that there is no result (heuristic)
void sub_140608290(void *a1, struct s_140608290_1 *a2, struct s_140608290_2 *a3)
{
    uint64_t v1, v9, v10, v11;
    struct s_140608290_32 *v2;
    int32_t v3, v5, v6, v7, v8, v14;
    void *v4;
    int64_t v12;
    uint32_t v13;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_140601c80();
    if (v1 != 0) {
        v2 = (struct s_140608290_32 *)a2->f0x50_64;
        if (v2 == NULL) goto L_b16;
        while ((uint64_t)v2 != v1) {
            v2 = (struct s_140608290_32 *)v2->f0x80_64;
            if (v2 == NULL) goto L_b16;
        }
    }
    v3 = a3->f0x8_32;
    if (v3 >= 1) {
        v4 = (void *)a3->f0x0_64;
        v5 = 0;
        do {
            if (*(uint64_u *)v4 == (uint64_t)a2) goto L_b16;
            v6 = v5 + 1;
            v4 = v4 + 8;
            v5 = v6;
        } while (v5 < v3);
    }
    v7 = a3->f0xc_32;
    v8 = v3 + 1;
    a3->f0x8_32 = v8;
    if (v8 > v7) {
        v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
        a3->f0xc_32 = v9;
        v10 = a3->f0x0_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a3->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v3 << 3)) = a2;
L_b16:
    v11 = VCALL(a2, 86)(a2) /* likely */;
    if ((int32_t)a2->f0x70_32 < 1) {
        return;
    }
    v12 = 0;
    v13 = 0;
    while (v12 < (int32_t)v11 || (uint32_t)v11 == -1) {
        sub_140608290(a1, *(uint64_u *)(a2->f0x68_64 + (v12 << 3)), a3) /* likely */;
        v14 = v13 + 1;
        if (v14 >= (int32_t)a2->f0x70_32) break;
        v12 = v12 + 1;
        v13 = v14;
    }
    return;
}
