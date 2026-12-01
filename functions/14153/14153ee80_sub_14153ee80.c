/* sub_14153ee80 @ 0x14153ee80
 * 390 bytes, 10 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153eeb6 (indirect)
 *   0x14153eed2 class_14201a978::class_14201a978
 *   0x14153ef0b (indirect)
 *   0x14153ef1e sub_1414fd840
 *   0x14153ef31 class_142023f48::class_142023f48
 *   0x14153ef64 sub_14152c640
 *   0x14153ef78 sub_1414fee50
 *   0x14153ef8c sub_1414d6750
 *   0x14153efb1 (indirect)
 *   0x14153efb9 sub_1414d8660
 *   0x14153efc8 sub_14153ed90
 *   0x14153efe4 sub_14151f780
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420239f0 g_1420239f0 stored
 *   0x142024040 g_142024040 stored
 * interface:
 *   signature: i64@rax sub_14153ee80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14153ee80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_14153ee80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ee80_1) == 104, "");

struct s_14153ee80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4124 * */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ee80_0) == 17, "");

struct class_142024040; /* likely: a class, its layout is in types.h */

struct class_142023f48; /* likely: a class, its layout is in types.h */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_14153ee80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ee80_32) == 28, "");

struct s_14153ee80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ee80_33) == 40, "");

struct s_1414d6750_0; /* likely: accessed elsewhere (types.h) */

// 0x14153ee80 sub_14153ee80 (390 bytes)
// likely: the result (heuristic)
struct s_14153ee80_0 *sub_14153ee80(struct s_14153ee80_0 *a1, struct s_14153ee80_1 *a2)
{
    void *v1, *v3, *v8;
    struct class_142024040 *v2;
    struct class_142023f48 *v4;
    struct s_14153ee80_32 *v5;
    struct s_14153ee80_33 *v6;
    uint64_t v7;
    struct s_1414d6750_0 *v9;
    uint32_t v10;
    uint64_t local_48;
    uint8_t local_40;
    uint8_t local_38[32];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_48 = (uint64_t)a2;
    v1 = (void *)a2->f0x30_64;
    local_40 = 8;
    v2 = (struct class_142024040 *)VCALL(v1, 10)(v1, 112, 0) /* likely */;
    if (v2 != NULL) {
        class_14201a978__ctor((struct class_14201a978 *)v2, &local_48, sub_14153e8b0);
        v2->vt = (void *)&g_142024040;
        v2->class_14201a6b0_base.vt = (void *)&g_1420239f0;
    }
    a1->f0x10_8 = 0;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = 0;
    v3 = (void *)a2->f0x30_64;
    v4 = (struct class_142023f48 *)VCALL(v3, 10)(v3, 192, 0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_14153ee80_32 *)class_142023f48__ctor(v4, &local_48, sub_1414fd840(a2, 1), a1);
        if (v5 != NULL) {
            v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
        }
    }
    *(ptr_u *)shadow_0 = v5;
    sub_14152c640(a2, 24, shadow_0);
    v6 = (struct s_14153ee80_33 *)a2->f0x60_64;
    *(uint8_t *)shadow_0 = 0;
    v7 = sub_1414fee50(a2);
    v8 = (void *)v6->f0x20_64;
    v9 = (struct s_1414d6750_0 *)sub_1414d6750(local_38, a1);
    VTCALL(v8, 10)((void *)v6 + 32, &local_48, v7 + 192, v9, shadow_0) /* likely */;
    sub_1414d8660(local_38);
    sub_14153ed90(a2, (void *)v5 + 184);
    if (v5 != NULL) {
        v10 = v5->f0x18_32;
        if ((v10 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v10 - 1;
            sub_14151f780(v5);
        }
    }
    return a1;
}
