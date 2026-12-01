/* sub_1414691f0 @ 0x1414691f0
 * 440 bytes, 31 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141469214 sub_14135f680
 *   0x14146924f (indirect)
 *   0x141469261 class_142016660::class_142016660
 *   0x141469275 sub_14135f700
 *   0x1414692cc (indirect)
 *   0x1414692d9 (indirect)
 *   0x1414692eb sub_14135f680
 *   0x1414692f9 sub_14135f700
 *   0x141469312 (indirect)
 *   0x14146931f (indirect)
 *   0x141469331 sub_14135f680
 *   0x14146933f sub_14135f700
 *   0x14146937b sub_14135f700
 *   0x141469388 sub_14135f700
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414691f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141468bd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1414691f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414691f0_35 * */
    uint8_t _pad_0x28[176];
    uint64_t f0xd8_64; /* struct s_1414691f0_34 * */
    uint64_t f0xe0_64; /* struct s_1414691f0_32 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414691f0_0) == 256, "");

struct s_1414691f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1414691f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414691f0_32) == 224, "");

struct s_1414691f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
    uint8_t _pad_0x28[120];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414691f0_33) == 162, "");

struct class_142016660; /* likely: a class, its layout is in types.h */

struct s_1414691f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414691f0_34) == 129, "");

struct s_1414691f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414691f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414691f0_35) == 24, "");

struct s_1414691f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414691f0_36) == 24, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1414691f0 sub_1414691f0 (440 bytes)
// likely: the result (heuristic)
void *sub_1414691f0(struct s_1414691f0_0 *a1, void *a2)
{
    struct s_1414691f0_33 *v1, *v4, *v5, *v10, *v16, *v19;
    void *v2, *v7, *v8, *v13, *v14;
    struct class_142016660 *v3;
    uint64_t v6;
    struct s_14135f680_0 *v9, *v12;
    bool v11, v17;
    struct s_14135f680_0 *v15, *v18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    *(ptr_u *)a2 = v1;
    if (v1 != NULL) {
        return a2;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_0 = 74;
    v3 = (struct class_142016660 *)VCALL(v2, 14)(v2, a1, 176, &shadow_0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1414691f0_33 *)class_142016660__ctor(v3, a1->f0xe0_64);
    }
    v5 = *(ptr_u *)a2;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    *(ptr_u *)a2 = v4;
    if (((*(uint8_t *)(a1->f0xd8_64 + 128) >> 3) & 1) != 0) {
        v4->f0xa0_16 = v4->f0xa0_16 | 1;
    }
    if (((*(uint8_t *)(a1->f0xd8_64 + 128) >> 5) & 1) != 0) {
        v6 = *(uint64_u *)a2 + 160;
        *(uint16_u *)v6 = *(uint16_u *)v6 | 2;
    }
    v7 = (void *)(*(uint64_u *)(a1->f0x20_64 + 16) + 16);
    v8 = (void *)VCALL(v7, 0)(v7) /* likely */;
    v9 = (struct s_14135f680_0 *)VCALL(v8, 3)(v8, 22) /* likely */;
    v10 = *(ptr_u *)a2;
    v11 = v9 == NULL;
    if (!v11) {
        sub_14135f680(v9);
    }
    v12 = (struct s_14135f680_0 *)v10->f0x18_64;
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    v10->f0x18_64 = (uint64_t)v9;
    v13 = (void *)(*(uint64_u *)(a1->f0x20_64 + 16) + 16);
    v14 = (void *)VCALL(v13, 0)(v13) /* likely */;
    v15 = (struct s_14135f680_0 *)VCALL(v14, 3)(v14, 23) /* likely */;
    v16 = *(ptr_u *)a2;
    v17 = v15 == NULL;
    if (!v17) {
        sub_14135f680(v15);
    }
    v18 = (struct s_14135f680_0 *)v16->f0x20_64;
    if (v18 != NULL) {
        sub_14135f700(v18);
    }
    v16->f0x20_64 = (uint64_t)v15;
    v19 = *(ptr_u *)a2;
    if (((uint8_t)(a1->f0xfc_32 >> 8) & 1) == 0) {
        v19->f0xa0_16 = v19->f0xa0_16 & 0xfffb;
    } else {
        v19->f0xa0_16 = v19->f0xa0_16 | 4;
    }
    if (!v17) {
        sub_14135f700(v15);
    }
    if (!v11) {
        sub_14135f700(v9);
    }
    return a2;
}
